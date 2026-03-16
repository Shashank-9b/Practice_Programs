#include<stdio.h>
#include<string.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<stdlib.h>
#include<time.h>
#include<pwd.h>
#include<grp.h>
#include<dirent.h>

void print_permissions(mode_t mode) 
{
    char perms[11] = {'-'};

    // File type
    if (S_ISDIR(mode)) perms[0] = 'd';
    else if (S_ISLNK(mode)) perms[0] = 'l';
    else if (S_ISCHR(mode)) perms[0] = 'c';
    else if (S_ISBLK(mode)) perms[0] = 'b';
    else if (S_ISFIFO(mode)) perms[0] = 'p';
    else if (S_ISSOCK(mode)) perms[0] = 's';

    // Owner
    perms[1] = (mode & S_IRUSR) ? 'r' : '-';
    perms[2] = (mode & S_IWUSR) ? 'w' : '-';
    perms[3] = (mode & S_IXUSR) ? 'x' : '-';

    // Group
    perms[4] = (mode & S_IRGRP) ? 'r' : '-';
    perms[5] = (mode & S_IWGRP) ? 'w' : '-';
    perms[6] = (mode & S_IXGRP) ? 'x' : '-';

    // Others
    perms[7] = (mode & S_IROTH) ? 'r' : '-';
    perms[8] = (mode & S_IWOTH) ? 'w' : '-';
    perms[9] = (mode & S_IXOTH) ? 'x' : '-';

    perms[10] = '\0';
    printf("%s ", perms);
}

void printfile(char *file)
{
        struct stat sb;
        struct passwd *pw;
        struct group *gr;

        if((stat(file,&sb))==-1)
	{
                perror("stat: ");
                exit(0);
        }

        pw=getpwuid(sb.st_uid);
        gr=getgrgid(sb.st_gid);

        print_permissions(sb.st_mode);

        printf("%ld ",sb.st_nlink);
        printf("%s %s ",pw->pw_name,gr->gr_name);
        printf("%ld ",sb.st_size);

        char *time = ctime(&sb.st_mtime);
        time[strlen(time) - 9] = '\0';

        printf("%s ", time+4);
        printf("%s\n", file);
}

void main(int argc, char* argv[])
{
        DIR *dir;
        struct dirent *ent;
        const char* path;

        if(argc==2)
	{
                path=argv[1];
        }
	else
	{
                path=".";
        }

        dir=opendir(path);

        if(dir==NULL)
	{
                perror("DIR");
                return ;
        }
        //char filename[10];
        while((ent=readdir(dir))!=NULL)
	{
                printfile(ent->d_name);
        }

        closedir(dir);
}
