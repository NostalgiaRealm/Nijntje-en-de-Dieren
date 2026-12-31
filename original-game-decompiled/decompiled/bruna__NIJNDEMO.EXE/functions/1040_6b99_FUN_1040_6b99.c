
/* ==== FUN_1040_6b99 @ 1040:6b99 ==== 
 * signature: undefined __stdcall16far FUN_1040_6b99(void)
 * body: 1040:6b99-1040:6be0
 */

void __stdcall16far FUN_1040_6b99(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((undefined4 *)param_2 != (undefined4 *)0x0 || param_2._2_2_ != 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    puVar4 = (undefined4 *)param_2;
    iVar5 = param_2._2_2_;
    iVar2 = (*(code *)*puVar1)();
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((iVar2 != *(int *)((int)param_1 + 6)) ||
       (puVar1 = (undefined2 *)((int)*param_2 + 0x1c), iVar2 = (*(code *)*puVar1)(),
       iVar2 != *(int *)((int)param_1 + 4))) {
      FUN_1040_23ef(0xf024,puVar4,iVar5);
    }
  }
  return;
}


