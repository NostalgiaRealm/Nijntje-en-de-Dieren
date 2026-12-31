
/* ==== TWinControl_msg_2100 @ 1050:59b7 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_2100(void)
 * body: 1050:59b7-1050:5ab6
 */

void __stdcall16far TWinControl_msg_2100(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  cVar2 = FUN_1050_58ed(iVar5,uVar7,iVar4,uVar6);
  if (cVar2 == '\0') {
    if ((*(byte *)(iVar5 + 0x18) & 0x10) == 0) {
      iVar1 = *(int *)(iVar4 + 2);
      if (iVar1 == 9) {
        local_4 = 2;
      }
      else if ((((iVar1 == 0x25) || (iVar1 == 0x27)) || (iVar1 == 0x26)) || (iVar1 == 0x28)) {
        local_4 = 1;
      }
      else {
        if (((iVar1 != 0xd) && (iVar1 != 0x2b)) && ((iVar1 != 0x1b && (iVar1 != 3)))) {
          return;
        }
        local_4 = 4;
      }
      lVar8 = FUN_1050_246e(iVar5,uVar7,0,0,*(undefined2 *)(iVar4 + 2),0xf1e);
      if ((lVar8 == 0) && (uVar3 = FUN_1050_246e(iVar5,uVar7,0,0,0,0x87), (uVar3 & local_4) == 0)) {
        *(undefined2 *)(iVar4 + 8) = 1;
        *(undefined2 *)(iVar4 + 10) = 0;
        uVar13 = 0xf05;
        uVar12 = *(undefined2 *)(iVar4 + 2);
        uVar11 = *(undefined2 *)(iVar4 + 6);
        uVar10 = *(undefined2 *)(iVar4 + 4);
        uVar9 = FUN_1058_170f(iVar5,uVar7);
        uVar9 = FUN_1050_246e(uVar9,uVar10,uVar11,uVar12,uVar13);
        *(undefined2 *)(iVar4 + 8) = (int)uVar9;
        *(undefined2 *)(iVar4 + 10) = (int)((ulong)uVar9 >> 0x10);
      }
    }
  }
  else {
    *(undefined2 *)(iVar4 + 8) = 1;
    *(undefined2 *)(iVar4 + 10) = 0;
  }
  return;
}


