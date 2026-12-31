
/* ==== FUN_1050_6b99 @ 1050:6b99 ==== 
 * signature: undefined __stdcall16far FUN_1050_6b99(undefined4 param_1, undefined4 * param_2)
 * body: 1050:6b99-1050:6be0
 */

void __stdcall16far FUN_1050_6b99(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    iVar2 = (*(code *)*puVar1)();
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((iVar2 != *(int *)((int)param_1 + 6)) ||
       (puVar1 = (undefined2 *)((int)*param_2 + 0x1c), iVar2 = (*(code *)*puVar1)(),
       iVar2 != *(int *)((int)param_1 + 4))) {
      FUN_1050_23ef(0xf024);
    }
  }
  return;
}


