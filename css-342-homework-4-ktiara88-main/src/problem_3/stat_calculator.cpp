#include "stat_calculator.h"

float StatCalculator::mean(const List<float> &data) { // hw
    if (data.size() == 0) { // if there is nothing in data, then return 0
        return 0;
    }
    float sum = 0; // initialize a float which will be used to store the sum of data
    for (int i = 0; i < data.size(); i++) {
        sum += data[i]; // calculate the sum of the values
    }
    return sum / data.size(); // return the sum divided by the size to find the mean
}

/*
 * based on https://www.calculatorsoup.com/calculators/statistics/percentile-calculator.php
 */
void StatCalculator::percentiles(List<float> &data,
                                 int percentile_target_step,
                                 Map<int, float> &result_map) { // hw
    sort(data); // sort the data
    // run until we reach the 100th percentile, increasing by the step in each for loop
    for (int i = 0; i <= 100; i += percentile_target_step) {
        float rank = (i / 100.0) * (data.size() - 1); // create the rank value using the formula
        int rankAsInt = (int)rank; // cast the rank as an integer
        float result; // initialize a float to hold the result
        if (rank - rankAsInt == 0) { // if the rank is a whole number, then the result is data at index rank
            result = data [rank];
        } else { // if the rank is not a whole number, then use the formula to calculate the result
            result = data [rankAsInt] + (rank - rankAsInt) * (data [rankAsInt + 1] - data[rankAsInt]);
        }
        result_map.put (i, result); // put the percentile and result into the result map
    }
}

void StatCalculator::sort(List<float> &data) {
    size_t length = data.size();
    if (length < 2) {
        return;
    }
    for (size_t i = 0; i < length; i++) {
        for (size_t j = 0; j < length - i - 1; j++) {
            if (data[j] > data[j + 1]) {
                swap(data, j, j + 1);
            }
        }
    }
}

void StatCalculator::swap(List<float> &data, size_t i, size_t j) {
    float tmp = data[i];
    data[i] = data[j];
    data[j] = tmp;
}