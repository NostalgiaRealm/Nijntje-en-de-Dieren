
/* ==== FUN_1028_05aa @ 1028:05aa ==== 
 * signature: char * __cdecl16far FUN_1028_05aa(char * param_1)
 * body: 1028:05aa-1028:05ef
 */

char * __cdecl16far FUN_1028_05aa(char *param_1)

{
  uint uVar1;
  uint local_4;
  
  uVar1 = FUN_1040_2cb8(param_1);
  for (local_4 = 0; local_4 < uVar1; local_4 = local_4 + 1) {
    if (('`' < ((char *)param_1)[local_4]) && (((char *)param_1)[local_4] < '{')) {
      ((char *)param_1)[local_4] = ((char *)param_1)[local_4] + -0x20;
    }
  }
  return (char *)param_1;
}


