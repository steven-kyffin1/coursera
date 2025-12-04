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
 * @file stats.h
 * @brief Header file for statistical analysis functions
 *
 * This header contains function declarations for calculating basic
 * statistics (mean, median, min, max) and sorting/printing an array
 * of unsigned characters. The statistical functions rely on the array
 * being sorted in ascending order (smallest to largest) first.
 *
 * @author S Kyffin
 * @date December 4, 2025
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/* Add Your Declarations and Function Comments here */

/**
 * @brief Prints the statistics of an array including median, mean, min, and max.
 *
 * Assumes the array is already sorted in ASCENDING order before calling.
 *
 * @param ptr Pointer to the data array
 * @param length Length of the array
 *
 * @return void
 */
void print_statistics(unsigned char * ptr, unsigned int length);

/**
 * @brief Prints the contents of an array to the console.
 *
 * @param ptr Pointer to the data array
 * @param length Length of the array
 *
 * @return void
 */
void print_array(unsigned char * ptr, unsigned int length);

/**
 * @brief Finds the median value of an array.
 *
 * NOTE: This function assumes the array pointed to by ptr is already sorted
 * in ASCENDING order. For even-sized arrays, it returns the lower-middle element.
 *
 * @param ptr Pointer to the data array (must be sorted)
 * @param length Length of the array
 *
 * @return unsigned char The median value (truncated/selected element)
 */
unsigned char find_median(unsigned char * ptr, unsigned int length);

/**
 * @brief Finds the mean (average) value of an array.
 *
 * The calculation uses a long integer for the sum to prevent overflow.
 * The result is truncated to an unsigned char.
 *
 * @param ptr Pointer to the data array
 * @param length Length of the array
 *
 * @return unsigned char The mean value (truncated to char)
 */
unsigned char find_mean(unsigned char * ptr, unsigned int length);

/**
 * @brief Finds the maximum value of an array.
 *
 * NOTE: This function assumes the array pointed to by ptr is already sorted
 * in ASCENDING order and simply returns the last element.
 *
 * @param ptr Pointer to the data array (must be sorted)
 * @param length Length of the array
 *
 * @return unsigned char The maximum value
 */
unsigned char find_maximum(unsigned char * ptr, unsigned int length);

/**
 * @brief Finds the minimum value of an array.
 *
 * NOTE: This function assumes the array pointed to by ptr is already sorted
 * in ASCENDING order and simply returns the first element.
 *
 * @param ptr Pointer to the data array (must be sorted)
 * @param length Length of the array
 *
 * @return unsigned char The minimum value
 */
unsigned char find_minimum(unsigned char * ptr, unsigned int length);

/**
 * @brief Sorts the array from smallest to largest (ascending order).
 *
 * Implements the **Selection Sort** algorithm. The array is modified in place.
 *
 * @param ptr Pointer to the data array
 * @param length Length of the array
 *
 * @return void
 */
void sort_array(unsigned char * ptr, unsigned int length);


#endif /* __STATS_H__ */