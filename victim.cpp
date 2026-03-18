#include <chrono>
#include <thread>
#include <cstdio>
#include <unistd.h>

int main() {
	int my_pid = getpid();
	int counter = 0;
	printf("Hello! My PID is %d.\n", my_pid);
	while(1) {
		printf("\r\033[KCurrent count: %d", counter++);
		fflush(stdout);
		std::this_thread::sleep_for(std::chrono::milliseconds(1000));
	}
}
