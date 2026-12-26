# getusrinfo

Looks up a Linux user by name or UID.

**Created:** 31 May 2026  
**Last changed:** 31 May 2026

## About

Prints a user's name, home directory, UID, GID, comment and shell from the system's user database.

## Tools and libraries

- GCC
- C standard library and the POSIX header `pwd.h`

## Building

```
gcc main.c -o getusrinfo
```

## Usage

```
$ ./getusrinfo root
Retrieved database entry for user root:
Username: root
Home directory: /root
Encrypted password: x
User ID: 0
Group ID: 0
Comment: 
Shell: /usr/bin/bash
```

The password shows as `x` because Linux keeps the real hash in a file only root can read.

## To do

- Accept more than one user at a time.

## Known bugs

- A username that starts with a digit is treated as a UID.

## License

MIT, see [LICENSE](LICENSE).
