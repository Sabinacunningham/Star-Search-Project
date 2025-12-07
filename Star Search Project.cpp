// Star Search Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

/*
 * getScore()
 * Prompts the user to enter a judge's score.
 * Preconditions: Score must be between 0 and 10 (inclusive).
 * Postconditions: Returns the validated score to the caller.
 */
double getScore() {
    double score;
    do {
        cout << "Enter judge's score (0 - 10): ";
        cin >> score;
        if (score < 0 || score > 10) {
            cout << "Invalid input. Score must be between 0 and 10.\n";
        }
    } while (score < 0 || score > 10);
    return score;
}

/*
 * isLower()
 * Compares two scores.
 * Input: two numeric values.
 * Output: Returns true if the first value is <= the second value,
 *         otherwise returns false.
 */
bool isLower(double first, double second) {
    return first <= second;
}

/*
 * isHigher()
 * Compares two scores.
 * Input: two numeric values.
 * Output: Returns true if the first value is >= the second value,
 *         otherwise returns false.
 */
bool isHigher(double first, double second) {
    return first >= second;
}

/*
 * calcAverage()
 * Calculates the average score after dropping the highest and lowest.
 * Input: total of all scores, number of scores, minimum score, maximum score.
 * Output: Returns the average of the three middle scores.
 * Postcondition: Caller receives the average value.
 */
double calcAverage(double total, int numScores, double minScore, double maxScore) {
    return (total - minScore - maxScore) / (numScores - 2);
}

/*
 * main()
 * Controls the program flow:
 * - Collects five scores from judges
 * - Tracks min and max scores
 * - Calculates average after dropping min and max
 * - Displays the final average score
 */
int main() {
    const int NUM_JUDGES = 5;
    double score, total = 0.0;
    double minScore, maxScore;

    // First judge initializes min and max
    score = getScore();
    total += score;
    minScore = score;
    maxScore = score;

    // Remaining judges
    for (int i = 1; i < NUM_JUDGES; i++) {
        score = getScore();
        total += score;

        if (isLower(score, minScore)) {
            minScore = score;
        }
        if (isHigher(score, maxScore)) {
            maxScore = score;
        }
    }

    // Calculate average after dropping min and max
    double average = calcAverage(total, NUM_JUDGES, minScore, maxScore);

    // Display result
    cout << fixed << setprecision(2);
    cout << "\nFinal performer score: " << average << endl;

    return 0;
}
