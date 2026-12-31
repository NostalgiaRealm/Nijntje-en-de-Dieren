
/* ==== FUN_1040_7198 @ 1040:7198 ==== 
 * signature: undefined __stdcall16far FUN_1040_7198(undefined4 param_1, int param_2, int param_3)
 * body: 1040:7198-1040:71fc;1040:71fe-1040:7209
 */

void __stdcall16far FUN_1040_7198(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x12) != 0) {
    puVar1 = (undefined4 *)*(int *)(iVar3 + 4);
    iVar2 = *(int *)(iVar3 + 6);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        (*(code *)*(undefined2 *)(undefined2 *)*puVar1)();
      }
    }
  }
  *(int *)(iVar3 + 4) = param_2;
  *(int *)(iVar3 + 6) = param_3;
  if (param_3 == 0 && param_2 == 0) {
    *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) | 4;
  }
  else {
    *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 0xfb;
  }
  return;
}


