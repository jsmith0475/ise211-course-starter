# Lab 14: Git and File Streams

**Session 19 · Week 10 · Due before Session 20** · Points: 100 (tests 50, documentation 30, predict-or-count 20)

## What this lab is for
The idea: **interface.** A file format is a promise between two programs, and a pull request is a promise between two people. You'll read a sensor log in CSV form, decide what to do with the lines that break the format, and do the work in Git the way your project team will: on a branch, with a pull request your partner reviews.

## In the book
*AI Assisted C and C++ Programming*, course copy (PDF in Canvas; printed page numbers, add 37 in the PDF viewer). Read these when you get stuck, or before you start:

- 9.1.1 to 9.1.3 (pp. 263–265) and 9.3.1 Unchecked I/O (pp. 279–281): how reading a file fails, and checking every read. The book uses C's `stdio`; the failure cases are the same with C++ streams
- 19.1.5 Branches, commits and diffs (pp. 617–619): branches and merges. The book writes it for a team of AI agents; the git steps are the same with a human partner

## What you'll build
Two functions in `readings.cpp`:

- `load_readings` reads lines like `2027-02-15T08:00,Bed 3,temperature,18.5`, skips the header and empty lines, and skips *and counts* malformed lines.
- `write_summary` writes one line per reading type, in alphabetical order: `temperature: 3 readings, mean 21.33`.

`main.cpp` opens `data/readings.csv` with an `std::ifstream`, prints the summary, and writes it to `summary.txt` with an `std::ofstream`. The tests use `std::istringstream`, a stream made from a string, so they don't need files.

## Before you start: Git, part 1 (in class)
Your GitHub account and the course organization invitation come first (see the Session 19 notes). Then, in the container:
```
git config --global user.name "Your Name"
git config --global user.email "you@uncw.edu"
```
Your instructor creates a private repository for you and your lab partner, `ise211-lab11-<names>`. One of you clones it, copies this lab folder in, and makes the first commit:
```
git clone https://github.com/<org>/ise211-lab11-<names>.git
cd ise211-lab11-<names>
git add .
git commit -m "Add Lab 14 starter"
git push
```

## Steps
1. **Branch.** Each partner works on a branch, not on `main`:
   ```
   git switch -c load-readings        (partner A)
   git switch -c write-summary        (partner B)
   ```
2. **Partner A, `load_readings`:** for each line, skip a header (only the first line, only if it starts with `timestamp`) and empty lines; strip a trailing `'\r'`; split on commas with `std::getline(ss, field, ',')`; check the four fields; convert the value with `std::stod(s, &used)` and check `used == s.size()`.
   **Predict:** which of the 12 lines in `data/readings.csv` will be skipped, and why? Write it in `ANSWERS.md` before you run it.
3. **Partner B, `write_summary`:** a `std::map<std::string, ...>` from type to count and total keeps the types sorted for you. Format with `std::fixed` and `std::setprecision(2)`.
4. **Commit small.** Commit each time a test passes, with a message that says what changed:
   ```
   git add readings.cpp
   git commit -m "Skip lines with an empty value"
   git push -u origin load-readings
   ```
5. **Pull request.** On GitHub, open a pull request from your branch into `main`. Your partner **reviews** it: reads the diff, runs `make test` on the branch, and leaves at least one comment about the code (a question counts). Fix what the review finds, push again, then merge.
6. After both merges, `git pull` on `main`, then `make test` and `make run`. Open `summary.txt`.

## What `make test` checks
A header, two good lines, one bad value, and the summary of two readings. The hidden tests load the full `data/readings.csv` (7 good, 4 skipped), a file with no header, Windows line endings, an empty value, an empty location, an empty timestamp, a trailing comma, a value like `4x`, and empty input.

## Want a start?
```cpp
std::vector<std::string> fields;
std::string field;
std::istringstream ss(line);
while (std::getline(ss, field, ',')) fields.push_back(field);
```
Careful: this loop drops a final empty field, so `"t3,Bed 1,light,4,"` (five fields, the last one empty) comes out as four good-looking fields. Check for a trailing comma yourself: `if (!line.empty() && line.back() == ',') fields.push_back("");`

## Stretch (optional)
Add a command-line option for a different output file: `./summarize data/readings.csv out.txt`.

## Predict-or-count question (20 points)
In `ANSWERS.md`: your prediction of which lines are skipped, compared with the actual count; and the bridge question about pull requests as promises.

## What to submit
In Canvas: the link to your repository, the links to both merged pull requests, and your `ANSWERS.md`. Each partner submits. Your instructor reads the commit history; small commits with clear messages are part of the documentation score.

## Documentation (30 points)
Comments above both functions listing each kind of malformed line and what happens to it (15); commit messages and the review comment (15).

## AI rule for this lab
You may ask an AI to explain Git commands or a merge conflict; the code you submit must be code you wrote.
