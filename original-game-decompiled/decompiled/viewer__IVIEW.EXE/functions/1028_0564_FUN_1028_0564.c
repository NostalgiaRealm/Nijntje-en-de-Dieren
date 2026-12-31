
/* ==== FUN_1028_0564 @ 1028:0564 ==== 
 * signature: char * __cdecl16far FUN_1028_0564(char * param_1)
 * body: 1028:0564-1028:05a9
 */

char * __cdecl16far FUN_1028_0564(char *param_1)

{
  uint uVar1;
  uint local_4;
  
  uVar1 = FUN_1040_2cb8(param_1);
  for (local_4 = 0; local_4 < uVar1; local_4 = local_4 + 1) {
    if (('@' < ((char *)param_1)[local_4]) && (((char *)param_1)[local_4] < '[')) {
      ((char *)param_1)[local_4] = ((char *)param_1)[local_4] + ' ';
    }
  }
  return (char *)param_1;
}


