#include "src/timer.hpp"
#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

int main() {
  Timer timer;

  cout << "Initial elapsed time: " << timer.elapsed() << " seconds\n";

  timer.start();
  cout << "Timer started...\n";

  this_thread::sleep_for(chrono::seconds(3));

  timer.stop();
  cout << "Timer stopped.\n";

  cout << "Elapsed time: " << timer.elapsed() << " seconds\n";

  return 0;
}