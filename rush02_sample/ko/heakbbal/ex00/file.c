











#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <string.h>
int main()
{
    //open(パス,モード)
    //O_RDWR = 読み書き可
    int fp = open("dict", O_RDWR);
    //write(fp, str, strlen(str));
    //lseek = ファイルポインタの移動
    //lseek(ファイルポインタ,移動するバイト数,基準となる位置)
    lseek(fp,10,0);
    //リターンコード格納用のrcを宣言
    int rc;
    //ファイルを読み込むための配列buffを宣言
    char buff[100000];
    //read(ファイルポインタ,データを格納するアドレス,データを読むバイト数);
    rc = read(fp,buff,100000);
    if(rc == -1)
    {
		write(1, "Error\n", 6);
    }
    else
    {
    buff[rc] = '\0';
    write(1, buff, 1);
    }
    close(fp);
    return 1;
}
