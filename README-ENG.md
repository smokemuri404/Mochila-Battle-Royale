# 🎒 Survival Backpack Inventory (Free Fire Theme)

[![C Language](https://img.shields.io/badge/Language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Data Structure](https://img.shields.io/badge/Data_Structure-Static_List-orange)](https://en.wikipedia.org/wiki/Static_array)

This is a lightweight CLI application that simulates an in-game survival inventory system inspired by **Free Fire**, written entirely in **C**.

The main objective is to demonstrate fundamental **Data Structure** concepts, specifically using a **Sequential Static List** to manage looted items in a player's inventory.

---

## 🧠 Data Structures & Algorithms Concepts

This project implements classical linear array operations:

* **Static List Storage (`Struct`):** Uses fixed-size arrays (`MAX_SIZE = 10`) wrapped inside a structured type to ensure predictable memory footprint.
* **Sequential Search:** Employs linear scanning to find target items by name during lookup and deletion operations.
* **Memory Shifting (Deletion):** To prevent fragmentation when an item is removed, all elements after the deleted element are shifted left to maintain physical order and list integrity.

---

## 🚀 Features

* **🎒 Initialize Inventory:** Clears the backpack at startup.
* **⚔️ Add Item (Loot):** Insert items by specifying a name, category (e.g., *weapon*, *healing*, *ammo*), and quantity. It blocks input when the maximum capacity of 10 slots is reached.
* **🗑️ Remove Item (Discard):** Deletes items by name and automatically shifts remaining memory blocks.
* **🔍 Search Item:** Instantly displays specific details (name, type, and quantity) of a searched item.
* **📋 List All Items:** Prints the current backpack usage status (`X/10 slots used`) and displays a neat table of all stored items.

---

## 🛠️ Compilation & Execution

### Prerequisites
* `gcc` compiler installed.
* `make` utility (optional but recommended).

### Compiling with Makefile (Linux/macOS)
In your terminal, run:
```bash
make
