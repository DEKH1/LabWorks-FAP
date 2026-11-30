#include <stdio.h>
#include <Windows.h>
#include <stdlib.h>
#define NUM_ELEMENTS 10

int arr[NUM_ELEMENTS];

struct Node {
	int data;
	struct Node* next;
};

struct Node* first = NULL;

void printList() {
	struct Node* ptr = first;
	while (ptr != NULL) {
		printf("(%d) -> ", ptr->data);
		ptr = ptr->next;
	}
	printf("NULL\n");
}

void addToHead(int value) {
	struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

	newNode->next = first;
	newNode->data = value;

	first = newNode;
}

int deleteFromHead() {
	int value = first->data;
	struct Node* delNode = first;
	first = first->next;
	free(delNode);
	return value;
}

int contains(int value) {
	struct Node* ptr = first;
	while (ptr != NULL) {
		if (ptr->data == value) {
			return 1;
		}
		ptr = ptr->next;
	}
	return 0;
}

void clearList() {
	while (first != NULL)
	{
		struct Node* delNode = first;
		first = first->next;
		free(delNode);
	}
}

int sum() {
	struct Node* ptr = first;
	int s = 0;
	while (ptr != NULL) {
		s = s + ptr->data;
		ptr = ptr->next;
	}
	return s;
}

int ChetElem() {
	struct Node* ptr = first;
	int s = 0;
	while (ptr != NULL) {
		if (ptr->data % 2 == 0) {
			s = s + 1;
		}
		ptr = ptr->next;
	}
	return s;
}

void NeChetX10() {
	struct Node* ptr = first;
	while (ptr != NULL) {
		if (ptr->data % 2 == 1) {
			ptr->data = ptr->data * 10;
		}
		ptr = ptr->next;
	}
}

void iX100(int i) {
	struct Node* ptr = first;
	int j = 0;
	while (ptr != NULL) {
		j = j + 1;
		if (j == i) {
			ptr->data = ptr->data * 100;
			break;
		}
		ptr = ptr->next;
	}
}

void LeftiX10(int i) {
	struct Node* ptr = first;
	int j = 0;
	while (ptr != NULL) {
		j = j + 1;
		if (j != i) {
			ptr->data = ptr->data * 10;
		}
		else {
			break;
		}
		ptr = ptr->next;
	}
}

void RightiX10(int i) {
	struct Node* ptr = first;
	int j = 0;
	int k = 0;
	while (ptr != NULL) {
		j = j + 1;
		if (k) {
			ptr->data = ptr->data * 10;
		}
		if (j == i) {
			k = 1;
		}
		ptr = ptr->next;
	}
}


void Task_12111() {
	printf("<Task 12.1.1.1>");
	int n;
	int arr[NUM_ELEMENTS];
	printf("n = ");
	scanf_s("%d", &n);

	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}

	printf("Array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");


	for (int i = 1; i < n; i++) {
		int Key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > Key) {
			arr[j + 1] = arr[j];
			j = j - 1;
		}
		arr[j + 1] = Key;
	}

	printf("Sort: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	printf("</Task 12.1.1.1>");
}

void Task_12112() {
	printf("<Task 12.1.1.2>");
	int n;
	int* arr;
	printf("n = ");
	scanf_s("%d", &n);

	arr = (int*)malloc(n * sizeof(int));

	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}

	printf("Array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	for (int i = 1; i < n; i++) {
		int Key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > Key) {
			arr[j + 1] = arr[j];
			j = j - 1;
		}
		arr[j + 1] = Key;
	}

	printf("Array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	free(arr);

	printf("</Task 12.1.1.2>");
}

void Task_1212() {
	printf("<Task 12.1.2>");
	int n;
	int* arr;
	printf("n = ");
	scanf_s("%d", &n);

	arr = (int*)malloc(n * sizeof(int));

	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}

	printf("Array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	int Chet = 0;
	int* arr2;
	for (int i = 0; i < n; i++) {
		if (arr[i] % 2 == 0) {
			Chet++;
		}
	}

	arr2 = (int*)malloc(Chet * sizeof(int));
	Chet = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i] % 2 == 0) {
			arr2[Chet] = arr[i];
			Chet++;
		}
	}
	printf("Array: ");
	for (int i = 0; i < Chet; i++) {
		printf("%d ", arr2[i]);
	}
	printf("\n");

	free(arr);
	free(arr2);

	printf("</Task 12.1.2>");
}

 void Task_1213() {
	printf("<Task 12.1.2>");
	int n;
	int* arr;
	printf("n = ");
	scanf_s("%d", &n);

	arr = (int*)malloc(n * sizeof(int));

	for (int i = 0; i < n; i++) {
		scanf_s("%d", &arr[i]);
	}

	int* arr2;
	arr2 = (int*)malloc((n - 2) * sizeof(int));

	int mini = arr[0];
	for (int i = 0; i < n; i++) {
		if (arr[i] < mini) {
			mini = arr[i];
		}
	}
	int maxi = arr[0];
	for (int i = 0; i < n; i++) {
		if (arr[i] > maxi) {
			maxi = arr[i];
		}
	}
	int j = 0;
	int k = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i] != mini && arr[i] != maxi) {
			if (k == 0) {
				arr2[j] = arr[i];
				j++;
			}
		}
		else {
			if (arr[i] == mini) {
				if (k == 12) {
					k = 0;
				}
				else if (k == 0) {
					k = 11;
				}
			}
			if (arr[i] == maxi) {
				if (k == 11) {
					k = 0;
				}
				else if (k == 0) {
					k = 12;
				}
			}
		}
	}

	printf("Min = %d\n", mini);
	printf("Mix = %d\n", maxi);
	printf("Array: ");
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
	printf("Array: ");
	for (int i = 0; i < j; i++) {
		printf("%d ", arr2[i]);
	}
	printf("\n");
}

int main() {

	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int n;

	do {

		printf("\n\nВыберите нужную вам операцию:\n\n");

		printf("1: Сортировка масива (C)\n");
		printf("2: Сортировка масива (Д)\n");
		printf("3: Только четные элементы\n");
		printf("4: Все кроме между мин и макс\n");
		printf("-----------------------------\n");
		printf("5: addToHead\n");
		printf("6: printList\n");
		printf("7: deleteFromHead\n");
		printf("8: contains\n");
		printf("9: clearList\n");
		printf("10: sum\n");
		printf("11: ChetElem\n");
		printf("12: NeChetX10\n");
		printf("13: iX100\n");
		printf("14: LeftiX10\n");
		printf("15: RightiX10\n");

		printf("\n0: Выйти из программы\n");

		scanf_s("%d", &n);

		switch (n) {

		default:
			printf("Неверное число");
			break;

		case 1:
			Task_12111();
			break;

		case 2:
			Task_12112();
			break;

		case 3:
			Task_1212();
			break;

		case 4:
			Task_1213();
			break;

		case 5: {
			int i;
			scanf_s("%d",&i);
			addToHead(i);
			break;
		}

		case 6:
			printList();
			break;

		case 7:
			deleteFromHead();
			break;

		case 8: {
			int i;
			scanf_s("%d", &i);
			int x = contains(i);
			printf("%d = %d", i, x);
			break;
		}

		case 9:
			clearList();
			break;

		case 10: {
			printf("sum = %d", sum());
			break;
		}
		case 11: {
			printf("ChetElements = %d", ChetElem());
			break;
		}
		case 12: {
			NeChetX10();
			break;
		}
		case 13: {
			int i;
			scanf_s("%d", &i);
			iX100(i);
			break;
		}
		case 14: {
			int i;
			scanf_s("%d", &i);
			LeftiX10(i);
			break;
		}
		case 15: {
			int i;
			scanf_s("%d", &i);
			RightiX10(i);
			break;
		}
		}
	} while (n != 0);

	return 0;
}