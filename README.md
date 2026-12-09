# ADHud — How to Run It

(README drafted by Claude, Stephanie's AI tutor, at her request. The program code itself was written by the team — this file just explains setup. Updated for the final version, Nov 16, 2026.)

## WHAT THIS IS

ADHud is a desktop HUD for ADHD support: a sidebar that docks to the right quarter of your screen with four tool modules (Pomodoro timer, Flashcards, Assignment tracker, Resources) and a built-in AI body double named Pace, who remembers your conversations between launches, knows your current task and assignments, and can update your task for you mid-session. Pace runs on the Ollama cloud API.

## WHAT YOU NEED

- Python 3 installed (on Windows, from python.org — check "Add to PATH" during install)  
  These files, ALL IN ONE FOLDER together:&nbsp;  
  ADHud.py               		(the app — run this one)&nbsp;  
  ai.py                  		(the AI brain — imported automatically)&nbsp;  
  pomodoro.py               	(timer logic)&nbsp;  
  flashcard.py           		(flashcard engine \+ standalone demo)&nbsp;  
  flashcard\_data.json   		(the flashcard deck)&nbsp;  
  resources.py               		(the resources list)&nbsp;  
  assignment\_tracker.py  	(assignment data layer)&nbsp;  
  ADHud.png              		(the splash logo)&nbsp;  
  requirements.txt      		(list of needed packages)&nbsp;  
  key.txt                		(the API key — YOU CREATE THIS, see below)&nbsp;  
- Important: the app finds its files by looking in ITS OWN folder. If the files get separated, it won't find them.  
- The app also creates a few files on first use (chat\_history.json, user\_profile.json, assign\_history.json) — that's normal; they're Pace's memory, your profile, and your assignment list.

## SETTING UP THE KEY (required)

The AI needs an Ollama API key to work. The app looks for it in a file named exactly:  key.txt  — in the same folder as ADHud.py.

1. Get a key:  
   - For the class: the key is provided separately by Stephanie (not included in this folder on purpose).  
   - After the class, or for your own use: make a free account at [https\://ollama.com](https://ollama.com) , go to your account's API keys page, and create a key.  
2. In the ADHud folder, create a new text file named key.txt  
3. Paste the ENTIRE key into it as one single line — nothing else, no quotes, no spaces, no extra lines. It will look something like: a1b2c3d4e5f6...   (one long unbroken string of letters/numbers)  
4. Save. That's it — the app reads it automatically at launch.

If key.txt is missing, the app still opens and will tell you (in the terminal and in the chat) that Pace can't be reached until the key file exists.

## QUICK START (the simple way)

1. Open a terminal in the folder (Windows: type "cmd" in the folder's address bar in File Explorer and press Enter).  
2. Install the one package the app needs: pip install requests  
3. Run the app: python ADHud.py (on some Windows machines it's:  py ADHud.py ) The sidebar appears on the right side of your screen after the splash logo. First launch asks your name, then your current task.

## PROPER SETUP (optional — the virtual environment way)

A "venv" gives the project its own private Python toolbox so nothing clashes with other projects. If you want the tidy way: py \-m venv .venv .venv\\Scripts\\activate pip install \-r requirements.txt python ADHud.py (Mac/Linux: the second line is "source .venv/bin/activate" instead.) Next time, just run the activate line again before launching.

## CHANGING THE AI MODEL (optional)

Pace currently runs on DeepSeek via Ollama's cloud. To use a different model: open ai.py in any text editor and find the line near the bottom half of the file: model \= "deepseek-v4.1-flash:cloud" Replace the name in quotes with any cloud model listed on ollama.com, spelled exactly as Ollama lists it. Nothing else needs changing — the app automatically tells the AI which model it is.

## GOOD TO KNOW

- Pace remembers conversations between launches (chat\_history.json). The last three exchanges are shown when you reopen the app. That file is private and local to your machine — and if you ever want Pace to start completely fresh, close the app and delete it.  
- Pace can update your task itself: when it does, the app applies the change, updates the task bar, and posts a small " ↳ " note in the chat so nothing happens silently. You can always set the task yourself at startup.  
- Pace deliberately does NOT see the Pomodoro timer, the flashcards, or the resources — only your name, task, and assignment list. The app tells you what Pace can see wherever it matters.  
- The window pauses briefly while the AI thinks ("Thinking" shows in the chat). That's normal, not a crash. If the server can't be reached, the app says so kindly instead of crashing — your message isn't lost; copy it from the chat and try again shortly.  
- Enter sends a message; Shift+Enter makes a new line.  
- The Pomodoro timer pauses while you're in other menus (it says so in the app, too).  
- The key in key.txt for the class is project-only and will be revoked after grading — please don't share it outside the team.

## IF SOMETHING WON'T RUN

The usual suspects, in order:

1. Files not all in one folder (especially key.txt or ADHud.png).  
2. Python not on PATH (reinstall, check the PATH box).  
3. "requests" not installed (run: pip install requests).  
4. key.txt missing or empty — the terminal will say so plainly.  
5. No internet / Ollama server down — Pace will say it can't be reached; the app keeps working and you can try again later. Ask Stephanie (or her AI tutor, by proxy) if you get stuck.