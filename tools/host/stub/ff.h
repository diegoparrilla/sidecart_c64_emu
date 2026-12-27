// Host test: the FatFs calls c64cart.c makes, on host files. "/c64/..."
// maps to the folder in the environment variable C64TEST_SD (default
// sdcard), so "/c64/x.crt" is sdcard/c64/x.crt.
#ifndef HOST_FF_H
#define HOST_FF_H
#include <stdint.h>
#include <stdio.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef unsigned int UINT;
typedef uint32_t FSIZE_t;
typedef enum { FR_OK = 0, FR_DISK_ERR, FR_NO_FILE } FRESULT;
typedef struct { FILE *f; } FIL;
typedef struct { FSIZE_t fsize; uint16_t fdate, ftime; char fname[256]; } FILINFO;
#define FA_READ 0x01
#define FA_WRITE 0x02
#define FA_CREATE_ALWAYS 0x08
FRESULT f_open(FIL *fp, const char *path, int mode);
FRESULT f_close(FIL *fp);
FRESULT f_read(FIL *fp, void *buff, UINT btr, UINT *br);
FRESULT f_write(FIL *fp, const void *buff, UINT btw, UINT *bw);
FRESULT f_lseek(FIL *fp, FSIZE_t ofs);
FRESULT f_stat(const char *path, FILINFO *fno);
#ifdef __cplusplus
}
#endif
#endif
