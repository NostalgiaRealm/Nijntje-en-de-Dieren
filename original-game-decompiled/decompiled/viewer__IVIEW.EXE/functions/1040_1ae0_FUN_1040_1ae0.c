
/* ==== FUN_1040_1ae0 @ 1040:1ae0 ==== 
 * signature: undefined __stdcall16near FUN_1040_1ae0(int * param_1, undefined2 param_2, int * param_3)
 * body: 1040:1ae0-1040:1b02
 */

void FUN_1040_1ae0(int *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  
  do {
    *param_3 = *param_3 + 1;
    uVar1 = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
  } while ((*(byte *)(uVar1 + 0x6975) & 8) != 0);
  return;
}


