#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int* generateRandomArray(int sizeOfArray)       //Random array generation
{
    int* array = malloc(sizeof(int)*sizeOfArray);
    // srand(time(0));
    for (int i=0; i<sizeOfArray; i++)
    {
        *(array+i) = rand()%(2*sizeOfArray);
    }
    return array;
}


int printArray(int* array, int numberOfElements)            //Printing of arrays
{
    for (int i=0; i<numberOfElements; i++)
    {
        printf("%d\t", *(array+i));
    }
    return 0;
}



int swap(int* first, int* second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
    return 0;
}


int selectionSort (int* array, int sizeOfArray)
{
    int i,j;
    for (i=0; i<sizeOfArray-1; i++)
    {
        int min = i;
        for (j=i+1; j<sizeOfArray; j++)
        {
            if (*(array+j)<*(array+min))
                min = j;
        }
        if (i != min)
        {
            swap((array+min),(array+i));
        }
    }
    return 0;
}


int bubbleSort (int* array, int sizeOfArray)
{
    int i, j;
    for (i=0; i<sizeOfArray-1; i++)
    {

        for (j=0; j<sizeOfArray-i-1; j++)
        {
            if ((*(array+j))>(*(array+(j+1))))
            {
                swap((array+j),(array+(j+1)));
            }
        }
    }
    return 0;
}


int insertionSort(int* array, int sizeOfArray)
{
    int i,j,key;
    for (i=1; i<=sizeOfArray-1; i++)
    {
        key = *(array+i);
        j = i;
        while (j > 0 && (*(array+(j-1)))> key)
        {
            *(array+j) = *(array+j-1);
            j = j-1;
        }
        *(array+j) = key;
    }
    return 0;
}

void merge(int* array, int left, int mid, int right)
{
    int n1= mid-left+1;
    int n2   = right-mid;
    int L[n1], R[n2];
    for (int i=0; i<n1; i++)
    {
        L[i]= *(array+(i+left));
    }
    for (int j =0; j<n2; j++)
    {
        R[j]= *(array+(mid+1+j));
    }
    int i,j,k;
    i=j=0;
    k=left;
    while (i<n1 && j<n2)
    {
        if ((L[i] <= R[j]))
        {
            *(array+k) = L[i];
            i++;
        }
        else
        {
            *(array+k)= R[j];
            j++;
        }
        k++;
    }
    while (i<n1)
    {
        *(array+k) = L[i];
        i++;
        k++;
    }
    while (j<n2)
    {
        *(array+k) = R[j];
        j++;
        k++;
    }
}
void mergeSort (int* array, int left, int right)
{

    if (left<right)
    {

        int mid = left+ (right-left)/2;
        mergeSort(array, left, mid);
        mergeSort(array, mid+1, right);
        merge(array, left, mid,right);
    }
}


int partition(int* array, int first, int last)
{
    int lastS1 = first;
    int firstUnKnown = first+1;
    while(firstUnKnown<=last)
    {
        if (*(array+firstUnKnown)<*(array+first))
        {
            lastS1++;
            swap((array+firstUnKnown),(array+lastS1));
        }
        firstUnKnown++;
    }
    swap((array+first), (array+lastS1));
    return lastS1;
}


int quickSort(int* array, int first, int last)
{
    if(first<last)
    {
        int pivot = partition(array, first,last);
        quickSort(array, first, pivot-1);
        quickSort(array, pivot+1, last);
    }
    return 0;
}


void heapify(int* array, int size, int i)
{
    int maxNode = i;
    int leftChild = 2*i+1;
    int rightChild = 2*i + 2;

    if(leftChild<size && ((*(array+leftChild))>(*(array+maxNode))))
    {
        maxNode = leftChild;
    }
    if(rightChild<size &&((*(array+rightChild))>(*(array+maxNode))))
    {
        maxNode= rightChild;
    }
    if (maxNode!=i)
    {
        swap((array+i),(array+maxNode));
        heapify(array,size,maxNode);
    }
}

void heapSort(int* array, int size)
{

    for(int i = size/2-1; i>=0; i-- )
    {
        heapify(array,size,i);
    }
    for(int i = size-1; i>=0; i--)
    {
        swap((array+0),(array+i));
        heapify(array,i,0);
    }
}

double calc(int* array, int sizeOfArray)
{
    int input;
    printf("\nChoose the sort you want to use:\n1--> Selection sort\n2--> Bubble sort\n3--> Insertion sort\n");
    printf("4--> Merge sort\n5--> Quick sort\n6--> Heap sort\n");
    scanf("%d", &input);
    clock_t start, end;

    switch(input)
    {
    case 1:
        start=clock();
        selectionSort(array, sizeOfArray);
        end=clock();
        break;
    case 2:
        start=clock();
        bubbleSort(array, sizeOfArray);
        end=clock();
        break;
    case 3:
        start=clock();
        insertionSort(array, sizeOfArray);
        end=clock();
        break;
    case 4:
        start=clock();
        mergeSort(array, 0, sizeOfArray-1);
        end=clock();
        break;
    case 5:
        start=clock();
        quickSort(array, 0, sizeOfArray-1);
        end=clock();
        break;
    case 6:
        start=clock();
        heapSort(array, sizeOfArray);
        end=clock();
        break;
    default:
        printf("\n\nError\a\a");
    }
    return((double)(end-start))/CLOCKS_PER_SEC;
}


int main()
{
    int sizeOfArray;
    printf("Enter the size of array:\t");
    scanf("%d",&sizeOfArray);
    printf("\nArray before sorting:\n\t");
    int* array = generateRandomArray(sizeOfArray);
    printArray(array,sizeOfArray);
    double time = calc(array, sizeOfArray);
    printf("\nArray after sorting:\n\t");
    printArray(array,sizeOfArray);
    printf("\n\n\nExecution time = %f seconds\n",time);
    return 0;
}



