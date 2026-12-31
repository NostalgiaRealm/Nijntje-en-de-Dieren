
/* ==== FUN_1008_0a8e @ 1008:0a8e ==== 
 * signature: undefined __cdecl16far FUN_1008_0a8e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:0a8e-1008:0b4f
 */

void __cdecl16far
FUN_1008_0a8e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x12) == 0 && *(int *)(param_1 + 0x10) == 0) {
    puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
    uVar5 = (*(code *)*puVar2)();
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    *(undefined2 *)(param_1 + 0x10) = (int)uVar5;
    *(undefined2 *)(param_1 + 0x12) = uVar4;
    iVar1 = *(int *)(param_1 + 0x10);
    puVar2 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
    uVar5 = (*(code *)*puVar2)();
    *(undefined2 *)(iVar1 + 0x1e) = (int)uVar5;
    *(undefined2 *)(iVar1 + 0x20) = (int)((ulong)uVar5 >> 0x10);
  }
  puVar2 = (undefined2 *)*(undefined4 *)(param_1 + 0x10);
  uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar3 = (undefined2 *)puVar2;
  puVar3[3] = 0x956;
  puVar3[4] = 0x1008;
  puVar3[5] = 0x968;
  puVar3[6] = 0x1008;
  puVar3[7] = 0xa2e;
  puVar3[8] = 0x1008;
  puVar3[9] = 0x6948;
  puVar3[10] = 0x1008;
  puVar3[0xb] = 0xa8c;
  puVar3[0xc] = 0x1008;
  puVar3[0xd] = param_3;
  puVar3[0xe] = param_4;
  puVar3[2] = 0;
  puVar3[1] = 0;
  *puVar2 = 0;
  return;
}


