#include <unistd.h>

int main(int argc, char *argv[])
{
	write(1, "Dict Error", 10);
	write(1, "\n", 1);
	return (0);
}
