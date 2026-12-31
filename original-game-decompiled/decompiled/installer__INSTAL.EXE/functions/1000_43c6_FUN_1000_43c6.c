
/* ==== FUN_1000_43c6 @ 1000:43c6 ==== 
 * signature: int __cdecl16near FUN_1000_43c6(char * param_1)
 * body: 1000:43c6-1000:43e0
 */

int __cdecl16near FUN_1000_43c6(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
  } while (*pcVar1 != '\0');
  return ~uVar2 - 1;
}


