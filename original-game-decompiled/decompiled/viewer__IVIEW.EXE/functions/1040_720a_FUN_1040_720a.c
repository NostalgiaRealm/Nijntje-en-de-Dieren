
/* ==== FUN_1040_720a @ 1040:720a ==== 
 * signature: undefined4 __stdcall16far FUN_1040_720a(undefined4 param_1, undefined4 param_2)
 * body: 1040:720a-1040:728e
 */

undefined4 __stdcall16far FUN_1040_720a(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar1 = *(undefined2 *)(iVar2 + 0x16);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
  *(undefined2 *)(iVar3 + 0x16) = uVar1;
  uVar1 = *(undefined2 *)(iVar2 + 0x1a);
  *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar2 + 0x18);
  *(undefined2 *)(iVar3 + 0x1a) = uVar1;
  *(int *)(iVar3 + 0x1c) = (int)*(char *)(iVar2 + 0x1c);
  *(undefined1 *)(iVar3 + 0x20) = *(undefined1 *)(iVar2 + 0x20);
  *(int *)(iVar3 + 0x1e) = (int)*(char *)(iVar2 + 0x1e);
  *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(iVar2 + 8);
  if (*(int *)(iVar3 + 6) == 0 && *(int *)(iVar3 + 4) == 0) {
    *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) | 4;
  }
  return param_1;
}


