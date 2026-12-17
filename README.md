# Low-Level Design (LLD) in C++

A collection of C++ examples covering **Object-Oriented Programming (OOP)** fundamentals, **SOLID Design Principles** (including detailed Liskov Substitution Principle rules), and a practical **Document Editor** case study contrasting tightly coupled design with clean, extensible architecture.

---

## Repository Structure

```text
LLD/
├── oops-concepts/
│   ├── Encapsulation.cpp
│   ├── Inheritance.cpp
│   ├── abstractClassAndInterfaces.cpp
│   ├── StaticPolymorphism.cpp
│   ├── DynamicPolymorphism.cpp
│   └── StaticAndDynamicPolymorphism.cpp
├── SOLID-design-principles/
│   ├── SRP_violated.cpp
│   ├── SRP_followed.cpp
│   ├── OCP_violated.cpp
│   ├── OCP_followed.cpp
│   ├── LSP_Violated.cpp
│   ├── LSP_followed_wrongly.cpp
│   ├── LSP_followed.cpp
│   ├── ISP_violated.cpp
│   ├── ISP_followed.cpp
│   ├── DIP_violated.cpp
│   ├── DIP_followed.cpp
│   └── LSP-rules/
│       ├── MethodRules/
│       │   ├── PreConditions.cpp
│       │   └── PostConditions.cpp
│       ├── PropertyRules/
│       │   ├── ClassInvariants.cpp
│       │   └── HistoryConstraint.cpp
│       └── SignatureRules/
│           ├── MethodArgumentRule.cpp
│           ├── ReturnTypeRule.cpp
│           └── ExceptionRule.cpp
└── document-editor/
    ├── BadDesign.cpp
    └── GoodDesign.cpp
```

---

## Topics Covered

### 1. OOP Concepts (`oops-concepts/`)

Examples built around a `Car` domain model demonstrating core object-oriented principles:

| File | Concept | Summary |
| :--- | :--- | :--- |
| [`Encapsulation.cpp`](oops-concepts/Encapsulation.cpp) | **Encapsulation** | Bundles `SportsCar` state and behavior while restricting direct field access via `private` members and public getters/setters. |
| [`Inheritance.cpp`](oops-concepts/Inheritance.cpp) | **Inheritance** | Defines shared car behavior in a `Car` base class and extends it in `ManualCar` (gears) and `ElectricCar` (battery). |
| [`abstractClassAndInterfaces.cpp`](oops-concepts/abstractClassAndInterfaces.cpp) | **Abstraction & Interfaces** | Models `Car` as an abstract interface with pure virtual methods implemented by `SportsCar`. |
| [`StaticPolymorphism.cpp`](oops-concepts/StaticPolymorphism.cpp) | **Static Polymorphism** | Demonstrates compile-time method overloading via `ManualCar::accelerate()` and `ManualCar::accelerate(int speed)`. |
| [`DynamicPolymorphism.cpp`](oops-concepts/DynamicPolymorphism.cpp) | **Dynamic Polymorphism** | Uses virtual `accelerate()` and `brake()` methods overridden at runtime by `ManualCar` and `ElectricCar`. |
| [`StaticAndDynamicPolymorphism.cpp`](oops-concepts/StaticAndDynamicPolymorphism.cpp) | **Combined Polymorphism** | Combines runtime method overriding with overloaded `accelerate()` signatures in the `Car` hierarchy. |

---

### 2. SOLID Design Principles (`SOLID-design-principles/`)

Side-by-side examples illustrating principle violations and clean refactors:

| Principle | Violated | Followed | Key Takeaway |
| :--- | :--- | :--- | :--- |
| **Single Responsibility (SRP)** | [`SRP_violated.cpp`](SOLID-design-principles/SRP_violated.cpp) | [`SRP_followed.cpp`](SOLID-design-principles/SRP_followed.cpp) | Separates `ShoppingCart` cart logic from `ShoppingCartPrinter` (invoicing) and `ShoppingCartStorage` (persistence). |
| **Open/Closed (OCP)** | [`OCP_violated.cpp`](SOLID-design-principles/OCP_violated.cpp) | [`OCP_followed.cpp`](SOLID-design-principles/OCP_followed.cpp) | Replaces storage-specific methods with a `Persistence` abstraction extended by `SQLPersistence`, `MongoPersistence`, and `FilePersistence`. |
| **Liskov Substitution (LSP)** | [`LSP_Violated.cpp`](SOLID-design-principles/LSP_Violated.cpp) | [`LSP_followed.cpp`](SOLID-design-principles/LSP_followed.cpp) | Splits `Account` into `DepositOnlyAccount` and `WithdrawableAccount` so `FixedTermAccount` does not throw on unsupported withdrawals (also see [`LSP_followed_wrongly.cpp`](SOLID-design-principles/LSP_followed_wrongly.cpp) for why `typeid` checks break polymorphism). |
| **Interface Segregation (ISP)** | [`ISP_violated.cpp`](SOLID-design-principles/ISP_violated.cpp) | [`ISP_followed.cpp`](SOLID-design-principles/ISP_followed.cpp) | Splits `Shape` into `TwoDimensionalShape` (`Square`, `Rectangle`) and `ThreeDimensionalShape` (`Cube`) so 2D shapes are not forced to implement `volume()`. |
| **Dependency Inversion (DIP)** | [`DIP_violated.cpp`](SOLID-design-principles/DIP_violated.cpp) | [`DIP_followed.cpp`](SOLID-design-principles/DIP_followed.cpp) | Decouples `UserService` from concrete `MySQLDatabase` and `MongoDBDatabase` classes using an injected `Database` interface. |

#### LSP Subtyping Rules (`SOLID-design-principles/LSP-rules/`)

- **Method Rules**
  - [`PreConditions.cpp`](SOLID-design-principles/LSP-rules/MethodRules/PreConditions.cpp): Subclasses may weaken preconditions (e.g., `AdminUser` accepting shorter passwords than `User`), not strengthen them.
  - [`PostConditions.cpp`](SOLID-design-principles/LSP-rules/MethodRules/PostConditions.cpp): Subclasses may strengthen postconditions (e.g., `HybridCar::brake()` reduces speed and also charges the battery), not weaken them.
- **Property Rules**
  - [`ClassInvariants.cpp`](SOLID-design-principles/LSP-rules/PropertyRules/ClassInvariants.cpp): Subclasses must preserve parent invariants (e.g., `BankAccount` non-negative balance violated by `CheatAccount`).
  - [`HistoryConstraint.cpp`](SOLID-design-principles/LSP-rules/PropertyRules/HistoryConstraint.cpp): Subclasses must not disallow state transitions permitted by the base class (e.g., `FixedDepositAccount` blocking `withdraw()`).
- **Signature Rules**
  - [`MethodArgumentRule.cpp`](SOLID-design-principles/LSP-rules/SignatureRules/MethodArgumentRule.cpp): Overridden method parameters must be identical or wider than the parent's.
  - [`ReturnTypeRule.cpp`](SOLID-design-principles/LSP-rules/SignatureRules/ReturnTypeRule.cpp): Overridden method return types must be identical or narrower (covariant `Animal*` / `Dog*`).
  - [`ExceptionRule.cpp`](SOLID-design-principles/LSP-rules/SignatureRules/ExceptionRule.cpp): Subclasses should throw fewer or narrower exceptions than the parent (`out_of_range` vs. `logic_error`).

---

### 3. Case Study: Document Editor (`document-editor/`)

- [`BadDesign.cpp`](document-editor/BadDesign.cpp): A monolithic `DocumentEditor` class that mixes element storage (`vector<string>`), extension-based rendering checks (`.jpg`, `.png`), and file persistence (`document.txt`), violating SRP and OCP.
- [`GoodDesign.cpp`](document-editor/GoodDesign.cpp): A modular design composed of:
  - `DocumentElement` abstraction with `TextElement`, `ImageElement`, `NewLineElement`, and `TabSpaceElement`.
  - `Document` container to hold and render elements.
  - `Persistence` abstraction with `FileStorage` and `DBStorage` implementations.
  - `DocumentEditor` coordinating document manipulation and persistence.

---

## Getting Started

Each `.cpp` file is standalone and contains its own `main()` function. Compile and run any example using `g++`:

```bash
# Linux / macOS / Git Bash
g++ SOLID-design-principles/DIP_followed.cpp -o app && ./app
```

```powershell
# Windows (PowerShell with MinGW g++)
g++ .\document-editor\GoodDesign.cpp -o app.exe; .\app.exe
```

If you are using **VS Code**, `.vscode/` includes configuration for MinGW/GCC and the C/C++ Runner extension.
