# sledgehammer
corrupts a process' heap for fun and for profit

# How to use
compile it like so:
`g++ -o sledge sledge.cpp`

now, you can run it with `sudo ./sledge [victim PID] [bytes per cycle] [delay (ms) between cycles]`. this info is also available if you run it without any arguments.
note: you may have to change a sysctl for this to work, i forget what it was but if it doesn't work for you then that might be why

# Some warnings
do not run this on anything you care about, or anything that might be doing disk io. just don't run this at all tbh. it's not good code anyways

# Why did you make this?
bored. also i wanted to practice C++ lol. contribute if you want, or don't, it's probably best if this doesn't grow any more
