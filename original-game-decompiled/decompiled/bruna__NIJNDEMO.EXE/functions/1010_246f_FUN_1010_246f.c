
/* ==== FUN_1010_246f @ 1010:246f ==== 
 * signature: undefined __stdcall16far FUN_1010_246f(void)
 * body: 1010:246f-1010:26a2
 */

/* WARNING: Removing unreachable block (ram,0x101024e8) */

void __stdcall16far FUN_1010_246f(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((*(byte *)(iVar5 + 0x18) & 1) == 0) {
    if (((param_2 != *(int *)(iVar5 + 0xee)) && (-1 < param_2)) &&
       (param_2 < *(int *)((int)*(undefined4 *)(iVar5 + 0xde) + 8))) {
      if (*(int *)(iVar5 + 0x108) != 0) {
        (*(code *)*(undefined2 *)(iVar5 + 0x106))();
      }
      lVar7 = FUN_1058_170f(iVar5,uVar6);
      uVar10 = (undefined2)((ulong)lVar7 >> 0x10);
      if ((lVar7 != 0) &&
         (cVar2 = FUN_1050_36c1(iVar5,uVar6,*(undefined2 *)((int)lVar7 + 0xe4),
                                *(undefined2 *)((int)lVar7 + 0xe6)), cVar2 != '\0')) {
        FUN_1058_3f37(lVar7,iVar5,uVar6);
      }
      uVar8 = FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0xde),
                            (int)((ulong)*(undefined4 *)(iVar5 + 0xde) >> 0x10),param_2);
      FUN_1050_201c(uVar8);
      FUN_1050_1c77(uVar8,1);
      FUN_1050_1cb8(uVar8,1);
      if ((-1 < *(int *)(iVar5 + 0xee)) &&
         (*(int *)(iVar5 + 0xee) < *(int *)((int)*(undefined4 *)(iVar5 + 0xde) + 8))) {
        uVar8 = FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0xde),
                              (int)((ulong)*(undefined4 *)(iVar5 + 0xde) >> 0x10),
                              *(undefined2 *)(iVar5 + 0xee));
        FUN_1050_1c77(uVar8,0);
        FUN_1050_1cb8(uVar8,0);
      }
      cVar2 = FUN_1050_63ed(iVar5,uVar6);
      if (cVar2 != '\0') {
        iVar3 = GETFOCUS(0x1050);
        iVar4 = FUN_1050_61ac(iVar5,uVar6);
        if (iVar4 == iVar3) {
          if (-1 < *(int *)(iVar5 + 0xee)) {
            uVar8 = FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0xe2),
                                  (int)((ulong)*(undefined4 *)(iVar5 + 0xe2) >> 0x10),
                                  *(undefined2 *)(iVar5 + 0xee));
            *(undefined1 *)((int)uVar8 + 0x90) = 0;
          }
          uVar8 = FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0xe2),
                                (int)((ulong)*(undefined4 *)(iVar5 + 0xe2) >> 0x10),param_2);
          *(undefined1 *)((int)uVar8 + 0x90) = 1;
        }
      }
      if (*(int *)(iVar5 + 0xee) / *(int *)(iVar5 + 0xf8) == param_2 / *(int *)(iVar5 + 0xf8)) {
        *(int *)(iVar5 + 0xee) = param_2;
        uVar10 = 1;
        puVar9 = (undefined4 *)
                 FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0xe2),
                               (int)((ulong)*(undefined4 *)(iVar5 + 0xe2) >> 0x10),param_2);
        puVar1 = (undefined2 *)((int)*puVar9 + 0x58);
        (*(code *)*puVar1)(0x1060,puVar9,uVar10);
      }
      else {
        *(int *)(iVar5 + 0xee) = param_2;
        uVar10 = 1;
        puVar9 = (undefined4 *)
                 FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0xe2),
                               (int)((ulong)*(undefined4 *)(iVar5 + 0xe2) >> 0x10),param_2);
        puVar1 = (undefined2 *)((int)*puVar9 + 0x58);
        (*(code *)*puVar1)(0x1060,puVar9,uVar10);
        FUN_1050_36ac(iVar5,uVar6);
        FUN_1010_299e(iVar5,uVar6);
      }
    }
  }
  else {
    *(int *)(iVar5 + 0xee) = param_2;
  }
  return;
}


