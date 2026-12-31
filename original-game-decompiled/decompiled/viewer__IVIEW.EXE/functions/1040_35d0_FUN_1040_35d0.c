
/* ==== FUN_1040_35d0 @ 1040:35d0 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_35d0(undefined4 param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1040:35d0-1040:364c
 */

/* WARNING: Removing unreachable block (ram,0x10403603) */

undefined2 __cdecl16far FUN_1040_35d0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  undefined4 uVar13;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar7 = *(undefined2 *)(iVar8 + 2);
  uVar6 = *(undefined2 *)(iVar8 + 4);
  uVar2 = *(undefined2 *)(iVar8 + 8);
  uVar3 = *(undefined2 *)(iVar8 + 10);
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  uVar10 = *param_3;
  uVar1 = ((undefined2 *)param_3)[3];
  bVar12 = false;
  pcVar4 = (code *)swi(0x21);
  uVar13 = (*pcVar4)();
  uVar5 = (undefined2)uVar13;
  *param_3 = uVar10;
  ((undefined2 *)param_3)[3] = uVar1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar9 = (undefined2 *)param_2;
  *param_2 = uVar5;
  puVar9[1] = uVar7;
  puVar9[2] = uVar6;
  puVar9[3] = (int)((ulong)uVar13 >> 0x10);
  puVar9[4] = uVar2;
  puVar9[5] = uVar3;
  if (bVar12) {
    FUN_1040_06c9();
    uVar5 = *param_2;
  }
  puVar9[6] = (uint)bVar12;
  return uVar5;
}


