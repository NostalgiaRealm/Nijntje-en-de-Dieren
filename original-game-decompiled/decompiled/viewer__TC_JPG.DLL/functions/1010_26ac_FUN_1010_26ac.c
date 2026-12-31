
/* ==== FUN_1010_26ac @ 1010:26ac ==== 
 * signature: undefined __cdecl16far FUN_1010_26ac(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1010:26ac-1010:2a3b
 */

void __cdecl16far
FUN_1010_26ac(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  
  puVar1 = (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x4e);
  iVar2 = *(int *)((undefined4 *)param_1 + 0x14);
  iVar3 = *(int *)((undefined4 *)param_1 + 0x13);
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    for (iVar5 = 0; iVar5 < 0x100; iVar5 = iVar5 + 1) {
      uVar4 = (undefined1)iVar5;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = uVar4;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = uVar4;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = uVar4;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      if (param_5 == 4) {
        *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
        bVar6 = 0xfffe < DAT_1018_10a0;
        DAT_1018_10a0 = DAT_1018_10a0 + 1;
        DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      }
    }
  }
  else if (*(int *)((int)(undefined4 *)param_1 + 0x46) == 3) {
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)puVar1[2] + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)puVar1[1] + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      if (param_5 == 4) {
        *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
        bVar6 = 0xfffe < DAT_1018_10a0;
        DAT_1018_10a0 = DAT_1018_10a0 + 1;
        DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      }
    }
  }
  else {
    for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = *(undefined1 *)((int)*puVar1 + iVar5);
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      if (param_5 == 4) {
        *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
        bVar6 = 0xfffe < DAT_1018_10a0;
        DAT_1018_10a0 = DAT_1018_10a0 + 1;
        DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
      }
    }
  }
  if (param_4 < iVar5) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f6;
    *(int *)((int)*param_1 + 0x16) = iVar5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  for (; iVar5 < param_4; iVar5 = iVar5 + 1) {
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
    bVar6 = 0xfffe < DAT_1018_10a0;
    DAT_1018_10a0 = DAT_1018_10a0 + 1;
    DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    if (param_5 == 4) {
      *(undefined1 *)(DAT_1018_10a0 + DAT_1018_10ac) = 0;
      bVar6 = 0xfffe < DAT_1018_10a0;
      DAT_1018_10a0 = DAT_1018_10a0 + 1;
      DAT_1018_10a2 = DAT_1018_10a2 + (uint)bVar6;
    }
  }
  return;
}


