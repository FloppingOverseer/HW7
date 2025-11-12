#include <stdio.h>
#include <string.h>
enum ErrorCode { SUCCESS, FILE_NOT_FOUND, PERMISSION_DENIED, UNKNOWN_ERROR };
int getErrorCode(const char *filename) {
if (strcmp(filename, "ok.txt") == 0) return SUCCESS;
if (strcmp(filename, "locked.txt") == 0) return PERMISSION_DENIED;
return FILE_NOT_FOUND;
}
int main() {
char name[50];
printf("enter filename: ");
scanf("%s", name);
int code = getErrorCode(name);
const char *messages[] = {
"Success", "File not found", "Permission denied", "Unknown error"
};
printf("Result: %s\n", messages[code]);

return 0;
}
