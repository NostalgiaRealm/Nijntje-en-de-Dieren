
/* ==== TForm_virtual_18 @ 1058:28ec ==== 
 * signature: undefined TForm_virtual_18(void)
 * body: 1058:28ec-1058:2a43
 */

void TForm_virtual_18(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uStack_c;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uStack_c = 0x28fa;
  FUN_1050_3678();
  uStack_c = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_c;
  *(undefined2 *)(iVar3 + 0x11e) = 0;
  *(undefined2 *)(iVar3 + 0x120) = 0;
  *(undefined2 *)(iVar3 + 0x122) = 0;
  iVar5 = iVar3;
  TWinControl_virtual_18(0x1050,iVar3,uVar4,param_3,param_4);
  if ((*(int *)(iVar3 + 0x114) != 0) && (0 < *(int *)(iVar3 + 0x122))) {
    if (*(int *)(iVar3 + 0x114) != *(int *)((int)DAT_1070_1584 + 0x1e)) {
      FUN_1040_10eb((int)*(undefined4 *)(iVar3 + 0x34),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x34) >> 0x10));
      uVar1 = MULDIV(0x1040,*(undefined2 *)(iVar3 + 0x114),
                     *(undefined2 *)((int)DAT_1070_1584 + 0x1e));
      FUN_1040_1104((int)*(undefined4 *)(iVar3 + 0x34),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x34) >> 0x10),uVar1);
      *(undefined2 *)(iVar3 + 0x114) = *(undefined2 *)((int)DAT_1070_1584 + 0x1e);
    }
    iVar2 = FUN_1058_2ada(iVar3,uVar4);
    if (*(int *)(iVar3 + 0x122) != iVar2) {
      FUN_1058_234b(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x122),iVar2);
      FUN_1050_5cfd(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x122),iVar2);
      uVar1 = MULDIV(0x1050,*(undefined2 *)(iVar3 + 0x122),iVar2);
      *(undefined2 *)(iVar3 + 0x11e) = uVar1;
      uVar1 = MULDIV(0x1340,*(undefined2 *)(iVar3 + 0x122),iVar2);
      *(undefined2 *)(iVar3 + 0x120) = uVar1;
    }
  }
  if (0 < *(int *)(iVar3 + 0x11e)) {
    FUN_1050_18ce(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x11e));
  }
  if (0 < *(int *)(iVar3 + 0x120)) {
    FUN_1050_1919(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x120));
  }
  DAT_1070_0bbe = (undefined2 *)iVar5;
  FUN_1050_3687(iVar3,uVar4);
  return;
}


