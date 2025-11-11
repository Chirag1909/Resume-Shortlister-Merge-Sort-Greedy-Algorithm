#include <iostream>
#include <vector>
using namespace std;

struct Resume {
    string name;
    int score;
};

// Merge function
void merge(vector<Resume>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<Resume> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[left + i];
    for (int j = 0; j < n2; j++) R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i].score >= R[j].score)
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
    }

    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

// Merge sort
void mergeSort(vector<Resume>& arr, int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

// Print resumes with rank
void printRankedResumes(const vector<Resume>& resumes) {
    cout << "Ranked Resumes:\n";
    for (int i = 0; i < resumes.size(); ++i) {
        cout << "Rank " << (i + 1) << ": " << resumes[i].name << " (Score: " << resumes[i].score << ")\n";
    }
}

int main() {
    // Resume data inside the code
    vector<Resume> resumes = {
        {"Alice", 88},
        {"Bob", 67},
        {"Charlie", 92},
        {"David", 76},
        {"Eva", 85}
    };

    mergeSort(resumes, 0, resumes.size() - 1);

    printRankedResumes(resumes);

    return 0;
}
