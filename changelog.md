# 1.1.2
- Use TolerableEditorCommands as a better and easier way to add new editor commands to the EditorCommandsPopup
- Unfortunately, due to limitations in the API, changing the spawn loop settings now requires a game restart
# 1.1.1
- The mod no longer adds IDs to buttons that it does not add.
# 1.1.0
- 2.2091 support!
- Now the separate buttons mode puts them in the new EditorCommandPopup, instead of the pause menu. 
- Bug fixes
# 1.0.5
- 2.208 support!
- Temporarily removed Android support.
	- One of the methods I used in this mod is not available on Android on the latest GD update. 
# 1.0.4
- JIT-less IOS support!
# 1.0.3
- Reorganized settings
	- You will have to reset any previously set settings
- Added option to add the better spawn loop buttons as separate buttons in the editor pause menu
	- if you have "Relocate Build Tools" by Alphalaneous, they will be automatically moved with the normal spawn loop button
# 1.0.2
- Add setting to add additional boilerplate triggers
	- These triggers can make using these spawn loops easier in platformer levels
# 1.0.1
- Add automatic delay calculation
	- It will automatically set the delay to go to the last selected object
	- If the last selected object is a trigger, it will go to the end of its duration line
# 1.0.0
- Release the mod