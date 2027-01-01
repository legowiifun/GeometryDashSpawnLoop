# How to add buttons to the EditorCommandsPopup without TolerableEditorCommands
This was a really difficult task I had to undertake for earlier versions this mod, so I am documenting how to do it if anyone else wants to add buttons to this popup without TolerableEditorCommands. The code is in src/hooks/BSLCommandsPopup.hpp and src/hooks/BSLCommandsPopup.cpp. 

This is NOT recommended now, as TolerableEditorCommands provides a much easier to use API that has the same effect. 

## Adding a button
First you will want to hook the onBuildWindowContent() function. init(p0) is inlined on Windows, so it is not reccomended here. Then, after calling the original, call addCommandButton(p0, p1). The value of p1 does not matter, but p0 is the text in your button. This will add the button, but does not add any functionality.

## Getting your button (as compared to RobTop's)
First, you need node ID's for your button. If you don't have it already, mark Node ID's as a dependency in mod.json. Then, copy my getLastButton method - this is a useful tool for adding ID's to the buttons. Next, hook addCommandButton(p0, p1). After calling the original, use getLastButton to get the last button, which would be the newly added one, and ensure it is not null. Next, check the value of p0, casting it as an std::string to ensure uniqueness. Once that is done, compare the value - if it equals the text on your new buttons, then set the node ID on the button. 

## Adding unique functionality
To make your button do unique functionality instead of being a reskin of RobTop's buttons, you need to hook onCommand(sender). Your first priority should be to get a cast of sender as a CCNode*. Store this cast in a unique variable, then do a null check for safety. If the null check fails, call the original function. Otherwise, use getID() to get the node ID of your button. Use conditionals to compare the value of this ID, and if it is a match for the added ones, call your new code, then return. If it does not match any of your added ones, call the original function. 