# Output-Based Questions

**1.** `python3 -c 'import os; print(os.getpid() == os.getpid())'`  
Expected: `True`; PID value is nondeterministic.

**2.** `java -XshowSettings:system -version`  
Explain which host/container resource details the JVM reports; output varies by JDK and OS.

**3.** `sleep 5 & p=$!; echo "$p"; wait "$p"; echo "$?"`  
Expected: positive PID then `0`, assuming normal completion.

**4.** `strace -e trace=write /bin/echo hello`  
A write-family call is commonly visible; exact trace depends on environment.

**5.** `uname -s`  
On Linux, prints `Linux`; this is kernel identity, not distribution identity.