
/* ==== FUN_1010_9ea6 @ 1010:9ea6 ==== 
 * signature: undefined __stdcall16far FUN_1010_9ea6(undefined4 param_1)
 * body: 1010:9ea6-1010:9eee
 */

void __stdcall16far FUN_1010_9ea6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iStack0016;
  undefined2 uStack0018;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((0 < *(int *)(iVar1 + 0x54)) && (*(int *)(iVar1 + 0x54) < 8)) {
    *(undefined2 *)(iStack0016 + 0x222) = *(undefined2 *)(iVar1 + 0x54);
  }
  FUN_1010_5254(param_1);
  return;
}


