#include <stdio.h>

enum ErrorCode { SUCCESS, FILE_NOT_FOUND, PERMISSION_DENIED };

enum ErrorCode simulateOperation(int code) {
    if (code == 0)
        return SUCCESS;
    else if (code == 1)
        return FILE_NOT_FOUND;
    else
        return PERMISSION_DENIED;
}

int main() {
    int code;
    printf("Enter a simulated code (0=success, 1=file not found, 2=permission denied): ");
    scanf("%d", &code);

    enum ErrorCode result = simulateOperation(code);

    switch (result) {
        case SUCCESS: 
	printf("Operation completed successfully.\n");
	break;
        case FILE_NOT_FOUND: 
	printf("Error: File not found.\n"); 
	break;
        case PERMISSION_DENIED: 
	printf("Error: Permission denied.\n");
	break;
    }

    return 0;
}
