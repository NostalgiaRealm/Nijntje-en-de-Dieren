
/* ==== TWinControl_virtual_40 @ 1058:43f9 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_40(undefined4 * param_1, uint * param_2)
 * body: 1058:43f9-1058:449d;1058:44a1-1058:4588
 */

void __stdcall16far TWinControl_virtual_40(undefined4 *param_1,uint *param_2)

{
  undefined2 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  uVar3 = *param_2;
  puVar6 = (uint *)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (uVar3 == 7) {
    puVar9 = param_1;
    puVar7 = (undefined4 *)FUN_1060_170f(param_1);
    uVar3 = FUN_1060_4079(puVar7,puVar9);
    if ((char)uVar3 == '\0') {
      return;
    }
  }
  else {
    if (uVar3 == 8) {
      bVar2 = *(byte *)((undefined4 *)param_1 + 10) & 0x20;
    }
    else {
      if (uVar3 == 0x84) {
        TControl_virtual_40(param_1,param_2);
        if (puVar6[5] != 0xffff) {
          return;
        }
        if (puVar6[4] != 0xffff) {
          return;
        }
        uVar8 = FUN_1058_1a06(param_1,puVar6[2],puVar6[3]);
        puVar9 = FUN_1058_425b(param_1,'\0',(int)uVar8,(int)((ulong)uVar8 >> 0x10));
        if (puVar9 == (undefined4 *)0x0) {
          return;
        }
        puVar6[4] = 1;
        puVar6[5] = 0;
        return;
      }
      if ((uVar3 < 0x200) || (0x209 < uVar3)) {
        if ((uVar3 < 0x100) || (0x108 < uVar3)) {
          if (uVar3 == 0x1f) {
            FUN_1058_626c(param_1);
            iVar10 = 0x1058;
            iVar5 = GETCAPTURE();
            if (iVar5 == iVar10) {
              if (((undefined4 *)DAT_1078_0940 != (undefined4 *)0x0 || DAT_1078_0940._2_2_ != 0) &&
                 (param_1 ==
                  (undefined4 *)
                  CONCAT22(*(undefined2 *)((undefined4 *)DAT_1078_0940 + 7),
                           (undefined4 *)*(undefined2 *)((int)(undefined4 *)DAT_1078_0940 + 0x1a))))
              {
                FUN_1058_246e(DAT_1078_0940);
              }
            }
          }
          else if (((DAT_1078_0838 != 0xffff) && (*param_2 == DAT_1078_0838)) &&
                  ((*(byte *)((undefined4 *)param_1 + 6) & 1) == 0)) {
            uVar8 = FUN_1060_170f(param_1);
            uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
            iVar5 = (int)uVar8;
            if (*(int *)(iVar5 + 0x106) != 0 || *(int *)(iVar5 + 0x108) != 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x106) + 4);
              (*(code *)*puVar1)(0x60,(undefined4 *)(undefined4 *)*(undefined4 *)(iVar5 + 0x106));
            }
          }
          goto LAB_1058_4576;
        }
        uVar4 = FUN_1058_2449((int)(undefined4 *)param_1,param_1._2_2_);
        bVar2 = (byte)uVar4;
      }
      else {
        uVar4 = FUN_1058_433a(param_1,param_2);
        bVar2 = (byte)uVar4;
      }
    }
    if (bVar2 != 0) {
      return;
    }
  }
LAB_1058_4576:
  TControl_virtual_40(param_1,param_2);
  return;
}


