#include<stdio.h>
#include<string.h> // For strcmp function

int main() {
	char answer[10]; // Buffer to store the user's input
	
	printf("Question: aabot paba ng second sem si irene?\n");
	printf("options:\n");
	printf("A. true\n");
	printf("B. false\n\n");
	
	printf("Enter your answer:");
	scanf("%s",answer); // Read the user's answer
	
	// Check if the answer is correct
	if (strcmp(answer, "A. true") == 0) {
		printf("Correct! kupal!\n");
	}else {
		printf("incorrect. The answer is 'true'. Kupal!\n");	
	}
	
	
	
	
	return 0;
	
}
