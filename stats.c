/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material.
 *
 *****************************************************************************/
/**
 * @file stats.c
 * @brief Implementation file for statistical analysis functions
 *
 * This file contains the function definitions for calculating basic
 * statistics (mean, median, min, max) and implementing the Selection Sort
 * algorithm to sort the array in ascending order.
 *
 * @author S Kyffin
 * @date December 4, 2025
 *
 */

#include <stdio.h>
#include "stats.h"

// --- Function Implementations ---

void print_statistics(unsigned char * ptr, unsigned int length)
{
    printf("--- Array Statistics ---\n");
    printf("Median value: %d\n", find_median(ptr, length));
    printf("Mean value: %d\n", find_mean(ptr, length));
    printf("Maximum value: %d\n", find_maximum(ptr, length));
    printf("Minimum value: %d\n", find_minimum(ptr, length));
    printf("Contents of sorted array (Ascending):\n");
    print_array(ptr, length);
}

void print_array(unsigned char * ptr, unsigned int length)
{
    /* Prints the contents of the array */
    unsigned int i;
    for (i = 0; i < length; i++)
    {
        /* Print 8 elements per line for better formatting */
        printf("%3d%s", ptr[i], (i + 1) % 8 == 0 ? "\n" : " ");
    }
    printf("\n");
}

unsigned char find_median(unsigned char * ptr, unsigned int length)
{
    /* Array is assumed to be sorted in ASCENDING order. */
    unsigned char median;

    if (length % 2 == 0)
    {
        // Even number of elements. Return the lower-middle element.
        median = ptr[(length / 2) - 1];
    }
    else
    {
        // Odd number of elements.
        median = ptr[length / 2];
    }

    return median;
}

unsigned char find_mean(unsigned char * ptr, unsigned int length)
{
    /* Use 'long' for the total to prevent intermediate overflow */
    long total = 0;
    unsigned int i;

    for(i = 0; i < length; i++)
    {
        total += ptr[i];
    }

    // Integer division truncates the result, which is returned as unsigned char
    return (unsigned char)(total / length);
}

unsigned char find_maximum(unsigned char * ptr, unsigned int length)
{
    /* Since the array is sorted in ASCENDING order, the max is the last element. */
    return ptr[length - 1];
}

unsigned char find_minimum(unsigned char * ptr, unsigned int length)
{
    /* Since the array is sorted in ASCENDING order, the min is the first element. */
    return ptr[0];
}

void sort_array(unsigned char * ptr, unsigned int length)
{
    /* Implements **Selection Sort** for ascending order (smallest to largest) */
    unsigned int i, j;
    unsigned char temp;

    for (i = 0; i < length - 1; i++)
    {
        // Find the index of the minimum element in the remaining unsorted array
        unsigned int min_idx = i;
        for (j = i + 1; j < length; j++)
        {
            if (ptr[j] < ptr[min_idx])
            {
                min_idx = j;
            }
        }

        // Swap the found minimum element with the current element at index 'i'
        if (min_idx != i)
        {
            temp = ptr[i];
            ptr[i] = ptr[min_idx];
            ptr[min_idx] = temp;
        }
    }
}