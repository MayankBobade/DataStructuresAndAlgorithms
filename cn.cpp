#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>

using namespace std;

class GoBackNARQ {
private:
    int windowSize;
    int totalFrames;
    vector<bool> frameStatus;

public:
    GoBackNARQ(int wSize, int tFrames) : windowSize(wSize), totalFrames(tFrames) {
        frameStatus.resize(totalFrames, false);
    }

    void sendFrames() {
        int i = 0;
        while (i < totalFrames) {
            // Sending frames in the window
            cout << "\nSending frames:";
            for (int j = 0; j < windowSize && (i + j) < totalFrames; j++) {
                cout << " " << i + j;
            }
            cout << endl;

            // Simulating acknowledgments
            for (int j = 0; j < windowSize && (i + j) < totalFrames; j++) {
                if (simulateAck(i + j)) {
                    cout << "Acknowledgment received for frame " << i + j << endl;
                    frameStatus[i + j] = true;
                } else {
                    cout << "No acknowledgment for frame " << i + j << ". Resending window.\n";
                    break;
                }
            }

            // Move the window forward
            int shift = 0;
            while (shift < windowSize && i + shift < totalFrames && frameStatus[i + shift]) {
                shift++;
            }
            i += shift;
        }

        cout << "\nAll frames sent successfully!" << endl;
    }

    bool simulateAck(int frame) {
        // Randomly simulate acknowledgment loss
        return rand() % 2;  // Returns 0 (lost) or 1 (received)
    }
};

int main() {
    srand(static_cast<unsigned int>(time(0))); // Seed the random number generator

    int windowSize, totalFrames;

    cout << "Enter window size: ";
    cin >> windowSize;

    cout << "Enter total number of frames: ";
    cin >> totalFrames;

    GoBackNARQ goBackN(windowSize, totalFrames);
    goBackN.sendFrames();

    return 0;
}