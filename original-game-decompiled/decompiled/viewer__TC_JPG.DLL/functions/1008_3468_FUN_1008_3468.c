
/* ==== FUN_1008_3468 @ 1008:3468 ==== 
 * signature: undefined __cdecl16far FUN_1008_3468(int param_1, undefined2 param_2)
 * body: 1008:3468-1008:3508
 */

void __cdecl16far FUN_1008_3468(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  puVar5 = (undefined2 *)(*(code *)*puVar5)();
  uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined2 *)puVar5;
  *(undefined2 *)(param_1 + 0x134) = puVar2;
  *(undefined2 *)(param_1 + 0x136) = uVar3;
  *puVar5 = 0x2782;
  puVar2[1] = 0x1008;
  puVar2[2] = 0x2ef6;
  puVar2[3] = 0x1008;
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    puVar2[iVar4 * 2 + 0x16] = 0;
    puVar2[iVar4 * 2 + 0x15] = 0;
    uVar1 = (puVar2 + iVar4 * 2 + 0x15)[1];
    puVar2[iVar4 * 2 + 0xd] = puVar2[iVar4 * 2 + 0x15];
    puVar2[iVar4 * 2 + 0xe] = uVar1;
  }
  return;
}


