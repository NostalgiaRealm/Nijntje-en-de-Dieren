
/* ==== FUN_1030_3cb6 @ 1030:3cb6 ==== 
 * signature: undefined __stdcall16far FUN_1030_3cb6(int param_1, undefined2 param_2)
 * body: 1030:3cb6-1030:3d74
 */

void __stdcall16far FUN_1030_3cb6(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  
  if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
    for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 8); uVar4 = uVar4 + 1) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + uVar4 * 4);
      iVar2 = puVar3[1];
      puVar3 = (undefined2 *)*puVar3;
      while (iVar2 != 0 || puVar3 != (undefined2 *)0x0) {
        FUN_1028_8744(puVar3 + 3,iVar2);
        FUN_1028_8744(puVar3 + 7,iVar2);
        puVar1 = puVar3;
        iVar2 = puVar3[1];
        puVar3 = (undefined2 *)*puVar1;
      }
    }
    FUN_1040_2ba0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_1028_d25c((undefined2 *)*(undefined2 *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


