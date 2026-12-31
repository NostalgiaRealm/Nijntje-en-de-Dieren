
/* ==== TWinControl_virtual_40 @ 1050:43f9 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_40(void)
 * body: 1050:43f9-1050:449d;1050:44a1-1050:4588
 */

void __stdcall16far TWinControl_virtual_40(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  long lVar11;
  int iVar12;
  
  uVar1 = *param_2;
  puVar8 = (uint *)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (uVar1 == 7) {
    iVar7 = (int)param_1;
    iVar12 = param_1._2_2_;
    uVar10 = FUN_1058_170f((int)param_1,param_1._2_2_);
    cVar4 = FUN_1058_4089(uVar10,iVar7,iVar12);
    if (cVar4 == '\0') {
      return;
    }
  }
  else {
    if (uVar1 == 8) {
      bVar5 = *(byte *)((int)param_1 + 0x28) & 0x20;
    }
    else {
      if (uVar1 == 0x84) {
        TControl_virtual_40((int)param_1,param_1._2_2_,puVar8,uVar9);
        if (puVar8[5] != 0xffff) {
          return;
        }
        if (puVar8[4] != 0xffff) {
          return;
        }
        uVar10 = FUN_1050_1a06((int)param_1,param_1._2_2_,puVar8[2],puVar8[3]);
        lVar11 = FUN_1050_425b((int)param_1,param_1._2_2_,0,uVar10);
        if (lVar11 == 0) {
          return;
        }
        puVar8[4] = 1;
        puVar8[5] = 0;
        return;
      }
      if ((uVar1 < 0x200) || (0x209 < uVar1)) {
        if ((uVar1 < 0x100) || (0x108 < uVar1)) {
          if (uVar1 == 0x1f) {
            uVar6 = FUN_1050_61ac((int)param_1,param_1._2_2_);
            iVar12 = 0x1050;
            iVar7 = GETCAPTURE(0x1050,uVar6);
            if (iVar7 == iVar12) {
              if ((((int)DAT_1070_0892 != 0 || DAT_1070_0892._2_2_ != 0) &&
                  (*(int *)((int)DAT_1070_0892 + 0x1c) == param_1._2_2_)) &&
                 (*(int *)((int)DAT_1070_0892 + 0x1a) == (int)param_1)) {
                FUN_1050_246e((int)DAT_1070_0892,DAT_1070_0892._2_2_,0,0,0,0x1f);
              }
            }
          }
          else if (((DAT_1070_078a != 0xffff) && (*param_2 == DAT_1070_078a)) &&
                  ((*(byte *)((int)param_1 + 0x18) & 1) == 0)) {
            uVar10 = FUN_1058_170f((int)param_1,param_1._2_2_);
            uVar6 = (undefined2)((ulong)uVar10 >> 0x10);
            iVar7 = (int)uVar10;
            if (*(int *)(iVar7 + 0x106) != 0 || *(int *)(iVar7 + 0x108) != 0) {
              puVar3 = (undefined4 *)*(undefined4 *)(iVar7 + 0x106);
              puVar2 = (undefined2 *)((int)*puVar3 + 4);
              (*(code *)*puVar2)(0x1058,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
            }
          }
          goto LAB_1050_4576;
        }
        bVar5 = FUN_1050_2449((int)param_1,param_1._2_2_);
      }
      else {
        bVar5 = FUN_1050_433a((int)param_1,param_1._2_2_,puVar8,uVar9);
      }
    }
    if (bVar5 != 0) {
      return;
    }
  }
LAB_1050_4576:
  TControl_virtual_40((int)param_1,param_1._2_2_,puVar8,uVar9);
  return;
}


