#include <unistd.h>
#include <fcntl.h>
#include "utils.h"
#include "nlist.h"

#define BUF_SIZE 4096

int main(void)
{
	struct nlist nlist1
	{
	
//	int fd;
//	int ret;
//	char buf[BUF_SIZE + 1];
//
//	fd = open("42", O_RDWR | O_CREAT | O_APPEND, S_IRUSR | S_IWUSR);
//	if (fd == -1)
//	{
//		write(1, "open() error", 12);
//		return (1);
//	}
//	//ft_putnbr(fd);
//	//fd_putstr(fd, "Hello, World!");
//	while (red = read(fd, buf, BUF_SIZE))
//	ret = read(fd, buf, BUF_SIZE);
//	buf[ret] = '\0';
//	ft_putnbr(ret);
//	fd_putstr(1, buf);
//	if (close(fd) == -1)
//	{
//		write(1, "close() error", 13); 
//		return (1);
//	}
//	return (0);
}
