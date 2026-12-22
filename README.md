# MyStringLib – C++

### A Modular and Reusable C++ String Utility Library

## Overview

MyStringLib is a custom C++ utility library that provides a collection of reusable functions for string and character manipulation.

The library centralizes common string-processing operations within a dedicated namespace, making functionality easier to organize, reuse, and maintain across different applications.

The implementation follows a modular approach, emphasizing small functions, clear responsibilities, and code reuse rather than duplicating string-processing logic.

## Approach & Structure

The library is organized around focused utility functions, each responsible for a specific string-processing task.

### 1. Input Operations
- `ReadString()` – Reads a complete string from standard input.
- `ReadCharacter()` – Reads a character from standard input.

### 2. Case Manipulation
- `UperAllString()` – Converts all characters to uppercase.
- `LoweAllString()` – Converts all characters to lowercase.
- `InvertLetterCase()` – Inverts the case of a character.
- `InvertAllString()` – Inverts the case of every character.

### 3. Character Analysis
- `CountCapitalLetters()` – Counts uppercase letters.
- `CountSmalLetters()` – Counts lowercase letters.
- `CharacterFreq()` – Counts occurrences of a character.
- `CharacterFreqMatchCase()` – Provides character frequency counting with a case-sensitivity option.
- `isVowel()` – Checks whether a character is a vowel.
- `CountVowels()` – Counts vowels in a string.
- `PrintVowels()` – Displays all vowels found in a string.

### 4. Word Processing
- `PrintEachWordInSTringV2()` – Extracts and displays individual words.
- `SplitString()` – Splits a string into tokens using a specified delimiter.
- `ReverseWordsString()` – Reverses the order of words.
- `ReverseWordsString2()` – Reverses word order using the splitting utility.

### 5. String Formatting
- `TrimLeft()` – Removes leading spaces.
- `TrimRight()` – Removes trailing spaces.
- `Trim2()` – Removes leading and trailing spaces.

### 6. String Construction
- `JoinString()` – Combines a vector of strings using a specified separator.
- `JoinString()` – Combines elements of a string array using a specified separator.

## Engineering Approach

The implementation emphasizes several software engineering principles:

- **Modularity:** Each function handles one clearly defined operation.
- **Code Reusability:** Existing utilities are reused to build more complex operations.
- **Divide and Conquer:** Larger string-processing tasks are broken down into smaller, manageable operations.
- **Readability:** Functions are organized by responsibility to make the code easier to navigate.
- **Maintainability:** Centralizing common string operations simplifies future modifications and extensions.
- **Complexity Awareness:** String traversal and processing operations provide opportunities to understand and evaluate algorithmic complexity.

## Key Outcomes

- Built a reusable collection of string-processing utilities.
- Practiced modular programming and functional decomposition.
- Applied vectors and iterators to manage collections of strings.
- Worked with standard string operations such as `find()`, `rfind()`, `substr()`, and `erase()`.
- Implemented character classification and case conversion using `<cctype>`.
- Developed reusable functions by combining smaller utility operations.
- Explored different approaches to solving similar string manipulation problems.

## What This Is Not

- Not a replacement for the C++ Standard Library.
- Not a complete text-processing framework.
- Not a regular expression or advanced parsing engine.
- Not a performance-optimized alternative to standard string algorithms.

The primary objective is to demonstrate structured problem-solving, reusable function design, and maintainable C++ implementations through practical string manipulation utilities.
