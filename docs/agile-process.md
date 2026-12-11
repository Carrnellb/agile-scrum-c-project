# Agile Process Record

The Scrum record for the menu-driven application: what the team planned, how it prioritized the work, how the sprint went and what is left. Jira is the working tool; this page is the summary kept with the code. Fill in each section as the matching course assignment is completed.

## 1. Team and roles

Roles as recorded by Roger Nanjoh (pull request #1).

| Member | Scrum role | Modules owned |
|---|---|---|
| Carrnell Baskerville | Scrum Master / Developer | Menu, Option Selector |
| Jacob Cummings | Product Owner / Developer | Calculation 1, Calculation 2 |
| Roger Nanjoh | Developer | Main Integration Function |
| Rodrigue Ouambo | Developer / Quality Lead | Write to File, Read File |

## 2. Product backlog (user story grooming)

The user stories as provided, after the team's grooming discussion. Story points come from the team's Planning Poker estimates. Each development story has a matching 1-point code-inspection story in Jira (section 4).

| ID | User story | Acceptance criteria (summary) | Module | Points |
|---|---|---|---|---|
| SDC255-9 | Menu | Five options; screen cleared first; choice returned as an integer; function named `menu` | Menu.h | 5 |
| SDC255-11 | Option Selector | Handles 4 options; includes the 4 module headers; `void mainLoop(int option)` | Mainloop.h | 5 |
| SDC255-13 | Main Integration Function | `int main` with no inputs; gets the option from `menu`; loops `mainLoop` until Exit; returns 0; uses the two headers | Application.c | 8 |
| SDC255-15 | Calculation 1 Function | `void firstCalculation` with two integer inputs; performs a calculation; prints the result | calculateOne.h | 3 |
| SDC255-17 | Calculation 2 Function | `void secondCalculation` with two integer inputs; a different calculation; prints the result | calculateTwo.h | 3 |
| SDC255-19 | Write to File Function | `void writeFile` with no inputs; error message if the file cannot open; writes data; closes the file | writeFile.h | 5 |
| SDC255-21 | Read File Function | `void readFile` with no inputs; `fopen`, `fgetc` loop to EOF, `fclose`; prints the contents | readFile.h | 8 |
| | **Total** | | | **37** |

## 3. Priority voting

The class vote was taken in Canvas (5.3). For the sprint, the group kept its own grooming order from the 5.2 sprint plan.

| Story ID | Votes | Final priority (1 = highest) | Reason |
|---|---|---|---|
| SDC255-9 Menu | Group 5.2 order | 1 | Every other option is reached through the menu |
| SDC255-11 Option Selector | Group 5.2 order | 2 | Connects the menu choice to the four modules |
| SDC255-13 Main Integration Function | Group 5.2 order | 3 | Runs the program loop that ties the modules together |
| SDC255-15 Calculation 1 | Group 5.2 order | 4 | First module the user can run |
| SDC255-17 Calculation 2 | Group 5.2 order | 5 | Second calculation option |
| SDC255-19 Write to File | Group 5.2 order | 6 | Must exist before the file can be read |
| SDC255-21 Read File | Group 5.2 order | 7 | Reads what Write to File creates |

## 4. Sprint plan

- **Sprint goal:** Deliver a working menu-driven C application: all seven user stories coded to their acceptance criteria, each inspected by a teammate, integrated in Application.c, tested, and committed to GitHub by December 13, 2026.
- **Sprint dates:** Dec 8 to Dec 13, 2026 (Jira sprint "Group 2 Sprint 1")
- **Team capacity (points):** 44 (37 development points plus 7 one-point code inspections)
- **Stories committed:** 14 (SDC255-9 to SDC255-22)

Status below mirrors the Jira board (rognan5104.atlassian.net, space SDC255, board 3) as of December 10, 2026. Code for all seven modules is committed; modules owned by Jacob, Roger and Rodrigue were drafted by Carrnell Baskerville on December 9 for their owners to review.

| Story ID | Task | Owner | Estimate | Status |
|---|---|---|---|---|
| SDC255-9 | Menu | Carrnell Baskerville | 5 | Done |
| SDC255-10 | Code inspection: Menu | Rodrigue Ouambo | 1 | To Do |
| SDC255-11 | Option Selector | Carrnell Baskerville | 5 | Done |
| SDC255-12 | Code inspection: Option Selector | Rodrigue Ouambo | 1 | To Do |
| SDC255-13 | Main Integration Function | Roger Nanjoh | 8 | To Do (code drafted) |
| SDC255-14 | Code inspection: Main Integration Function | Jacob Cummings | 1 | To Do |
| SDC255-15 | Calculation 1 Function | Jacob Cummings | 3 | To Do (code drafted) |
| SDC255-16 | Code inspection: Calculation 1 | Carrnell Baskerville | 1 | In Progress (inspection passed; waiting on Jacob's independent review), see [code-inspections.md](code-inspections.md) |
| SDC255-17 | Calculation 2 Function | Jacob Cummings | 3 | To Do (code drafted) |
| SDC255-18 | Code inspection: Calculation 2 | Carrnell Baskerville | 1 | In Progress (inspection passed; waiting on Jacob's independent review), see [code-inspections.md](code-inspections.md) |
| SDC255-19 | Write to File Function | Rodrigue Ouambo | 5 | To Do (code drafted) |
| SDC255-20 | Code inspection: Write to File | Roger Nanjoh | 1 | To Do |
| SDC255-21 | Read File Function | Rodrigue Ouambo | 8 | To Do (code drafted) |
| SDC255-22 | Code inspection: Read File | Roger Nanjoh | 1 | To Do |

## 5. Scrum progress reports

Reports #1 and #2 as recorded by Roger Nanjoh (pull request #1).

| Report | Date | Completed since last report | Planned next | Blockers |
|---|---|---|---|---|
| #1 | Dec 7, 2026 | Repository setup, grooming and sprint planning | Begin module development | |
| #2 | Dec 8, 2026 | Roles and priorities documented in the sprint plan; repository structure reviewed | Configure final Jira backlog and implement modules | |
| #3 | Dec 9, 2026 | Jira stories assigned and sprint started; all seven modules coded, compiled and committed (one commit per story); test run 1 passed | Owners review drafted modules; code inspections; Windows build | Inspections not started |
| #4 | Dec 10, 2026 | Test run 2 (Windows build) passed; inspections SDC255-16 and SDC255-18 passed (back to In Progress until Jacob's independent review); SDC255-9 and SDC255-11 moved to Done; pull request #1 merged, #2 closed | Remaining inspections; owners move their stories to Done; Dev C++ run | Five inspections and five owner reviews open |

## 6. Definition of Done

A user story is done when:

- its module compiles in Dev C++ with no errors
- it meets every acceptance criterion in its user story
- its tests are recorded in [test-results.md](test-results.md)
- its code is commented and committed to this repository
- its Jira issue is moved to Done

## 7. Sprint retrospective

| What went well | What to improve | Action for the next sprint |
|---|---|---|
| | | |

**Work remaining for a later sprint:**
