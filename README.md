# Cricket Batting Scorecard Management System

## Project Description
This C program maintains the batting scorecard of a cricket team. It stores statistics for up to 11 batsmen and calculates each batsman's strike rate, the team's total runs, total balls faced, and the top run-scorer.

## Features
- Add up to 11 batsmen.
- Record runs scored by each batsman.
- Automatically update balls faced, fours, and sixes.
- Calculate strike rate for each batsman.
- Display the complete batting scorecard.
- Calculate total team runs and total balls faced.
- Identify the top run-scorer, including tied top scorers.
- Check the entered batsman number and delivery runs.

## Structure Used
The program uses a `struct Batsman` containing:
- `name` - batsman's name
- `runs` - total runs scored
- `balls` - total balls faced
- `fours` - number of fours
- `sixes` - number of sixes
- `strikeRate` - batting strike rate

## Formula
Strike Rate = (Runs / Balls) x 100

If the number of balls is zero, the strike rate is set to 0 to prevent division by zero.

## Concepts Used
- Structures
- Arrays
- Functions
- Pointers
- Loops
- Conditional statements

## How to Compile
Using GCC:

```bash
gcc cricket_scorecard.c -o cricket_scorecard
```

## How to Run
On Windows:

```bash
cricket_scorecard.exe
```

On Linux or macOS:

```bash
./cricket_scorecard
```

## How to Use
1. Choose **Add Batsman** to enter a batsman's name.
2. Choose **Record Delivery** to enter the batsman number and runs scored.
3. Choose **Display Scorecard** to view the statistics and team totals.
4. Choose **Exit** to close the program.

## Sample Test
Add two batsmen: Rahul and Virat.

Record these deliveries:
- Rahul scores 4 runs.
- Rahul scores 2 runs.
- Virat scores 6 runs.

Expected summary:
- Team total runs: 12
- Total balls faced: 3
- Top run-scorers: Rahul and Virat (6 runs each)

## Author
Student Name: K Karthik
Roll Number: 26011CSEAI0081
