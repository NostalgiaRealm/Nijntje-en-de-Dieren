
/* ==== FUN_1030_3da6 @ 1030:3da6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_3da6(int param_1, undefined2 param_2)
 * body: 1030:3da6-1030:3e7b
 */

undefined2 * __stdcall16far FUN_1030_3da6(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  if (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0) {
    puVar5 = FUN_1028_d20c(0x16,*(uint *)(param_1 + 0x14),
                           (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x10)));
    uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar3 = (undefined2 *)puVar5 + *(int *)(param_1 + 0x14) * 0xb + -7;
    iVar1 = *(int *)(param_1 + 0x14);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      uVar4 = *(undefined2 *)(param_1 + 0xe);
      *puVar3 = *(undefined2 *)(param_1 + 0xc);
      puVar3[1] = uVar4;
      *(undefined2 *)(param_1 + 0xc) = puVar3;
      *(undefined2 *)(param_1 + 0xe) = uVar2;
      puVar3 = puVar3 + -0xb;
    }
  }
  puVar5 = (undefined2 *)*(undefined4 *)(param_1 + 0xc);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined2 *)puVar5;
  uVar2 = puVar3[1];
  *(undefined2 *)(param_1 + 0xc) = *puVar5;
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + 1;
  FUN_1040_4b04((undefined2 *)CONCAT22(uVar4,puVar3 + 3),(undefined2 *)0x105878a0,8);
  FUN_1040_4b04((undefined2 *)CONCAT22(uVar4,puVar3 + 7),(undefined2 *)0x105878a0,8);
  return puVar5;
}


