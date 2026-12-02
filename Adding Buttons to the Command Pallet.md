# How to add buttons to the EditorCommandsPopup
This was a really difficult task I had to undertake for this mod, so I am documenting how to do it if anyone else wants to add buttons to this popup. The code is in src/hooks/BSLCommandsPopup.hpp and src/hooks/BSLCommandsPopup.cpp. 

## Adding a button
First you will want to hook the onBuildWindowContent() function. init(p0) is inlined on Windows, so it is not reccomended here. Then, after calling the original, call addCommandButton(p0, p1). The value of p1 does not matter, but p0 is the text in your button. This will add the button, but does not add any functionality.

## Getting your button (as compared to RobTop's)
First, you need node ID's for your button. If you don't have it already, mark Node ID's as a dependency in mod.json. Then, copy my getLastButton method - this is a useful tool for adding ID's to the buttons. Next, hook addCommandButton(p0, p1). After calling the original, use getLastButton to get the last button, which would be the newly added one, and ensure it is not null. Then, check the node ID, and if it is empty, set it to something, preferably using p0 to ensure uniqueness of IDs. Feel free to copy my hooked method - it should work for every application of this. 

## Adding unique functionality
To make your button do unique functionality instead of being a reskin of RobTop's buttons, you need to hook onCommand(sender). Your first priority should be to get a cast of sender as a CCMenuItemSpriteExtra* (maybe a CCNode* TODO). Store this cast in a unique variable, then do a null check for safety. If the null check fails, call the original function. Otherwise, use getID() to get the node ID of your button. It should be p0_spr, with p0 being the string name you gave it when adding it to the popup. Use conditionals to compare the value of this ID, and if it is a match for the added ones, call your new code, then return. If it does not match any of your added ones, call the original function. 