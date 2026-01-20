#include <unistd.h>
#include <fcntl.h>

int main() {
   int source-fd, dest_fd;
   char buffer[1024];
   int bytes_read;
   source_fd = open("result.txt", 0)
   if (source_id == -1{
      write(1," cannot open result.txt\n", 24)
      return 1;
     }
   dest_fd = open("copyresult.txt", 577, 0644);
   if(dest_fd == -1){
      write(1, "Cannot create copyresult.txt\n", 30);
      close(source_fd);
      return 1;
   }
   while ((bytes-read = read(source_fd, buffer, 1024)) > 0){
        write(dest_id, buffer, bytes_read);
   close(source_fd)
   close(dest_fd)
   write(1, " file is copied!\n", 16)
   return 0;
}

