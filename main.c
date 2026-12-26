#include <stdio.h>
#include <stdlib.h>
#include <pwd.h>
#include <errno.h>
#include <ctype.h>

int main(int argc, char **argv) {
  if (argc != 2) {
    printf("Usage: getusrinfo [USER/UID]...\n");
    return 1;
  }
  char *usr = argv[1];
  struct passwd *usrinfo;
  errno = 0;
  if (isdigit(usr[0])) {
    usrinfo = getpwuid(atoi(usr));
  } else usrinfo = getpwnam(usr);
  if (usrinfo == NULL) {
    fprintf(stderr, "The given name or UID was not found.\n");
    return 1;
  }

  printf("Retrieved database entry for user %s:\n", usr);
  printf("Username: %s\n", usrinfo->pw_name);
  printf("Home directory: %s\n", usrinfo->pw_dir);
  printf("Encrypted password: %s\n", usrinfo->pw_passwd);
  printf("User ID: %d\n", usrinfo->pw_uid);
  printf("Group ID: %d\n", usrinfo->pw_gid);
  printf("Comment: %s\n", usrinfo->pw_gecos);
  printf("Shell: %s\n", usrinfo->pw_shell);

  return 0;
}
