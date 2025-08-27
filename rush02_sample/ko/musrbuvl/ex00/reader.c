











#include <unistd.h>
#include <fcntl.h>

#define BUFFER_SIZE 1024

int		reader(int s, char buf[BUFFER_SIZE])
{
	int		reading;

	reading = read(s, buf, BUFFER_SIZE);
	return (s);
}

int		opener(void)
{
	char	*path;
	int		file;

	path = "./test.txt";
	file = open(path, O_RDONLY);
	return (file);
}

int		full_opener(char *path)
{
	int		file;

	file = open(path, O_RDONLY);
	return (file);
}

int		main(void)
{
	int		s;
	int		reading;
	char	buf[BUFFER_SIZE];

	s = opener();
	reader(s, buf);
	return (0);
}
