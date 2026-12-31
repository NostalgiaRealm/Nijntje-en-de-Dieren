
/* ==== FUN_1028_85a4 @ 1028:85a4 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_85a4(undefined4 * param_1, undefined2 param_2)
 * body: 1028:85a4-1028:8600
 */

undefined4 __stdcall16far FUN_1028_85a4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*param_1;
  (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  uVar2 = (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  (*(code *)*(undefined2 *)(iVar1 + 0x20))();
  return uVar2;
}


