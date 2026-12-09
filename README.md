# Agile Scrum C Project: Menu-Driven Application

A menu-driven console application written in C by a Scrum team, with the work planned, estimated and tracked in Jira during a one-week sprint. It is the final team project for SDC255 Introduction to Agile and Scrum Methodologies at ECPI University.

**Status (Nov 30, 2026):** The repository and starter code are in place. The program compiles and runs; the four function modules are placeholders until the team's user stories are assigned at Sprint Planning on Dec 8, 2026.

## What the application does

The program shows a main menu, reads the user's choice, runs the matching function module and returns to the menu until the user chooses Exit.

| Option | Module | File | Purpose |
|---|---|---|---|
| 1 | writeFile | `src/writeFile.h` | Write data to a file |
| 2 | readFile | `src/readFile.h` | Read data from a file |
| 3 | calculateOne | `src/calculateOne.h` | First calculation (defined by its user story) |
| 4 | calculateTwo | `src/calculateTwo.h` | Second calculation (defined by its user story) |
| 5 | Exit | | Ends the program |

## Program structure

The code follows the structure the course requires: `Application.c` includes the menu and the main loop, and the main loop includes the four function modules. Each module's function is written in its own header file.

~~~
Application.c            entry point: main()
├── Menu.h               displayMenu(): prints the choices
└── Mainloop.h           mainLoop(): reads the choice and calls a module
    ├── writeFile.h      writeFile()
    ├── readFile.h       readFile()
    ├── calculateOne.h   calculateOne()
    └── calculateTwo.h   calculateTwo()
~~~

## Build and run

**Dev C++ (course compiler)**

1. Download the code: **Code** button > **Download ZIP**, then unzip it.
2. In Dev C++, choose **File > Open** and open `src/Application.c`. Keep all the `.h` files in the same `src` folder.
3. Press **F11** (**Execute > Compile & Run**).

**Any other C compiler**

~~~
gcc src/Application.c -o application
./application
~~~

## Agile process

The team works in Scrum and tracks the backlog and the sprint in Jira. The full record (user stories, priority voting, sprint plan, Scrum progress reports and the retrospective) is in [docs/agile-process.md](docs/agile-process.md). Test results for each module and for the integrated application are in [docs/test-results.md](docs/test-results.md). Screenshots of the backlog, sprint and board are in [docs/jira](docs/jira/).

| Phase | Work | Due |
|---|---|---|
| Planning | User story grooming (team), priority voting (individual), sprint plan (team) | Dec 8, 2026 |
| Development | Scrum progress reports #1 to #4 | Dec 8–9, 2026 |
| Integration | Compile, test and commit the final application (team) | Dec 13, 2026 |
| Review | Sprint retrospective and team evaluation | Dec 13, 2026 |

## Team

Canvas Group 2, SDC255 (Professor Derrick Major). Scrum roles and module owners are set at Sprint Planning on Dec 8, 2026.

| Member | Scrum role | Modules | GitHub |
|---|---|---|---|
| Carrnell Baskerville | | | [Carrnellb](https://github.com/Carrnellb) |
| Jacob Cummings | | | [Jaccum6784](https://github.com/Jaccum6784) |
| Roger Nanjoh | | | invited |
| Rodrigue Ouambo | | | invited |

## How team members add their code

1. Open the `src` folder on GitHub.
2. Click your module's file, then the pencil icon to edit it (or use **Add file > Upload files** to replace it).
3. Type a commit message that follows the rule below, then click **Commit changes**.

Update the comment block at the top of your module with your name, the Jira key of your user story and the test status.

## Commit messages

Every commit message starts with the Jira key of the user story it belongs to, followed by a short description of what changed. This links each change in the code to the story in the backlog.

~~~
<JIRA-KEY> <what you did, starting with a verb>
~~~

Examples, using `KEY` until the team's Jira space is created at Sprint Planning:

~~~
KEY-3 Build calculateOne module and its input checks
KEY-5 Fix readFile crash when the file does not exist
KEY-7 Add test results for the integrated application
~~~

Rules:

- One user story per commit. If a change touches two stories, commit them separately.
- Start the description with a verb: Add, Build, Fix, Update or Remove.
- Keep the first line under about 70 characters.
- For changes that belong to no story, such as fixing a typo in this README, start with `Docs:` instead of a key.

If the team connects Jira to GitHub with the free GitHub for Jira app, each commit then appears on its Jira story. Smart Commit commands can also add a comment to the story, for example `KEY-3 #comment module passes all tests`.

G## Repository layout

~~~
agile-scrum-c-project/
├── README.md
├── .gitignore
├── src/
│   ├── Application.c
│   ├── Menu.h
│   ├── Mainloop.h
│   ├── writeFile.h
│   ├── readFile.h
│   ├── calculateOne.h
│   └── calculateTwo.h
└── docs/
    ├── agile-process.md
    ├── test-results.md
    └── jira/
        └── README.md        what to capture and how to upload it
~~~
