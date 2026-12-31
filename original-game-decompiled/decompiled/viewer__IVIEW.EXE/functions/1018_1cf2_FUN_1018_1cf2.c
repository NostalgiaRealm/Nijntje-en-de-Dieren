
/* ==== FUN_1018_1cf2 @ 1018:1cf2 ==== 
 * signature: undefined __stdcall16far FUN_1018_1cf2(undefined4 param_1)
 * body: 1018:1cf2-1018:1d38
 */

void __stdcall16far FUN_1018_1cf2(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x60) != 0 || *(int *)(iVar2 + 0x5e) != 0) {
    if (*(int *)(iVar2 + 0x60) != 0 || (undefined4 *)*(int *)(iVar2 + 0x5e) != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar2 + 0x5e) + 4);
      (*(code *)*puVar1)();
    }
  }
  *(undefined2 *)(iVar2 + 0x60) = 0;
  *(undefined2 *)(iVar2 + 0x5e) = 0;
  *(undefined2 *)(iVar2 + 0x5c) = 0xffff;
  return;
}


