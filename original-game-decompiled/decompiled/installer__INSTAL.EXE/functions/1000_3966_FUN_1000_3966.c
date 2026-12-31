
/* ==== FUN_1000_3966 @ 1000:3966 ==== 
 * signature: undefined __cdecl16near FUN_1000_3966(int * param_1)
 * body: 1000:3966-1000:39a6
 */

void __cdecl16near FUN_1000_3966(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000_4730(0x200);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
    param_1[0x51] = 1;
    iVar1 = (int)param_1 + 0xa1;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    param_1[0x51] = 0x200;
  }
  *param_1 = iVar1;
  param_1[2] = iVar1;
  param_1[1] = 0;
  return;
}


