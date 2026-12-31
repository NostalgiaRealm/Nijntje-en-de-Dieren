
/* ==== FUN_1028_45b6 @ 1028:45b6 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_45b6(undefined4 param_1, byte * param_2, undefined2 param_3, byte * param_4, undefined2 param_5)
 * body: 1028:45b6-1028:489c
 */

undefined2 __cdecl16far
FUN_1028_45b6(undefined4 param_1,byte *param_2,undefined2 param_3,byte *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int in_DX;
  int iVar5;
  undefined2 *puVar6;
  
  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_border_top_1058_5983);
  iVar5 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar1 == 0) {
    if (*(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 4) == 0) {
      puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
      if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
        puVar6 = (undefined2 *)0x0;
      }
      else {
        puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
      }
      *(undefined2 *)(iVar5 + 4) = (undefined2 *)puVar6;
      *(undefined2 *)(iVar5 + 6) = (int)((ulong)puVar6 >> 0x10);
    }
    uVar4 = *(undefined2 *)(iVar5 + 6);
    uVar3 = *(undefined2 *)(iVar5 + 4);
  }
  else {
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_border_left_1058_598e);
    if (iVar1 == 0) {
      if (*(int *)(iVar5 + 10) == 0 && *(int *)(iVar5 + 8) == 0) {
        puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
        if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
          puVar6 = (undefined2 *)0x0;
        }
        else {
          puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
        }
        *(undefined2 *)(iVar5 + 8) = (undefined2 *)puVar6;
        *(undefined2 *)(iVar5 + 10) = (int)((ulong)puVar6 >> 0x10);
      }
      uVar4 = *(undefined2 *)(iVar5 + 10);
      uVar3 = *(undefined2 *)(iVar5 + 8);
    }
    else {
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_border_right_1058_599a);
      if (iVar1 == 0) {
        if (*(int *)(iVar5 + 0x12) == 0 && *(int *)(iVar5 + 0x10) == 0) {
          puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
          if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
            puVar6 = (undefined2 *)0x0;
          }
          else {
            puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
          }
          *(undefined2 *)(iVar5 + 0x10) = (undefined2 *)puVar6;
          *(undefined2 *)(iVar5 + 0x12) = (int)((ulong)puVar6 >> 0x10);
        }
        uVar4 = *(undefined2 *)(iVar5 + 0x12);
        uVar3 = *(undefined2 *)(iVar5 + 0x10);
      }
      else {
        iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_border_bottom_1058_59a7);
        if (iVar1 != 0) {
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_border_1058_59b5);
          if (iVar1 != 0) {
            return 0;
          }
          if (*(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 4) == 0) {
            puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
            if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
              puVar6 = (undefined2 *)0x0;
            }
            else {
              puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
            }
            in_DX = (int)((ulong)puVar6 >> 0x10);
            *(undefined2 *)(iVar5 + 4) = (undefined2 *)puVar6;
            *(int *)(iVar5 + 6) = in_DX;
          }
          if (*(int *)(iVar5 + 10) == 0 && *(int *)(iVar5 + 8) == 0) {
            puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
            if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
              puVar6 = (undefined2 *)0x0;
            }
            else {
              puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
            }
            in_DX = (int)((ulong)puVar6 >> 0x10);
            *(undefined2 *)(iVar5 + 8) = (undefined2 *)puVar6;
            *(int *)(iVar5 + 10) = in_DX;
          }
          if (*(int *)(iVar5 + 0x12) == 0 && *(int *)(iVar5 + 0x10) == 0) {
            puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
            if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
              puVar6 = (undefined2 *)0x0;
            }
            else {
              puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
            }
            in_DX = (int)((ulong)puVar6 >> 0x10);
            *(undefined2 *)(iVar5 + 0x10) = (undefined2 *)puVar6;
            *(int *)(iVar5 + 0x12) = in_DX;
          }
          if (*(int *)(iVar5 + 0xe) == 0 && *(int *)(iVar5 + 0xc) == 0) {
            puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
            if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
              puVar6 = (undefined2 *)0x0;
            }
            else {
              puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
            }
            *(undefined2 *)(iVar5 + 0xc) = (undefined2 *)puVar6;
            *(undefined2 *)(iVar5 + 0xe) = (int)((ulong)puVar6 >> 0x10);
          }
          uVar4 = FUN_1028_489e(CONCAT22(*(undefined2 *)(iVar5 + 6),*(undefined2 *)(iVar5 + 4)),
                                param_4,param_5);
          FUN_1040_4b04((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 10),
                                 (undefined2 *)*(undefined2 *)(iVar5 + 8)),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 6),(undefined2 *)*(undefined2 *)(iVar5 + 4)
                                ),0x1c);
          FUN_1040_4b04((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 0x12),
                                 (undefined2 *)*(undefined2 *)(iVar5 + 0x10)),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 6),(undefined2 *)*(undefined2 *)(iVar5 + 4)
                                ),0x1c);
          FUN_1040_4b04((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 0xe),
                                 (undefined2 *)*(undefined2 *)(iVar5 + 0xc)),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar5 + 6),(undefined2 *)*(undefined2 *)(iVar5 + 4)
                                ),0x1c);
          return uVar4;
        }
        if (*(int *)(iVar5 + 0xe) == 0 && *(int *)(iVar5 + 0xc) == 0) {
          puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
          if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
            puVar6 = (undefined2 *)0x0;
          }
          else {
            puVar6 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
          }
          *(undefined2 *)(iVar5 + 0xc) = (undefined2 *)puVar6;
          *(undefined2 *)(iVar5 + 0xe) = (int)((ulong)puVar6 >> 0x10);
        }
        uVar4 = *(undefined2 *)(iVar5 + 0xe);
        uVar3 = *(undefined2 *)(iVar5 + 0xc);
      }
    }
  }
  uVar3 = FUN_1028_489e(CONCAT22(uVar4,uVar3),param_4,param_5);
  return uVar3;
}


