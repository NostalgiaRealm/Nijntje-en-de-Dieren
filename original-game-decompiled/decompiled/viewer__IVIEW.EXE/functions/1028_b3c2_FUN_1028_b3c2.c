
/* ==== FUN_1028_b3c2 @ 1028:b3c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_b3c2(undefined4 param_1)
 * body: 1028:b3c2-1028:b3dd
 */

undefined4 __stdcall16far FUN_1028_b3c2(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return CONCAT22(uVar2,iVar1);
}


