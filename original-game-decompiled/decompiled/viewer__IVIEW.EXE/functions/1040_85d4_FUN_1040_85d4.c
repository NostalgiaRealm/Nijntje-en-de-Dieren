
/* ==== FUN_1040_85d4 @ 1040:85d4 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_85d4(undefined4 * param_1, int param_2)
 * body: 1040:85d4-1040:85ee;1040:85f0-1040:86bb
 */

undefined2 __stdcall16far FUN_1040_85d4(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 unaff_SS;
  undefined1 local_14;
  
  iVar6 = FUN_1040_6cf2(param_1);
  if ((iVar6 == -1) || (iVar6 = FUN_1040_8822(param_1), iVar6 == -1)) {
LAB_1040_85e9:
    uVar7 = 0xffff;
  }
  else {
    if (*(int *)((int)(undefined4 *)param_1 + 6) == 0) {
      uVar7 = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
      uVar1 = *(undefined2 *)((undefined4 *)param_1 + 4);
      uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 10);
      uVar3 = *(undefined2 *)((undefined4 *)param_1 + 3);
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x12) = uVar2;
      *(undefined2 *)((undefined4 *)param_1 + 5) = uVar3;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x16) = uVar2;
      *(undefined2 *)((undefined4 *)param_1 + 6) = uVar3;
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = uVar7;
      *(undefined2 *)((undefined4 *)param_1 + 7) = uVar1;
    }
    if (param_2 != -1) {
      if ((*(int *)((int)(undefined4 *)param_1 + 6) == 0) &&
         (*(uint *)((int)(undefined4 *)param_1 + 0x16) <
          *(uint *)((int)(undefined4 *)param_1 + 0x1a))) {
        if (*(uint *)((int)(undefined4 *)param_1 + 0x16) <
            *(uint *)((int)(undefined4 *)param_1 + 0x1a)) {
          local_14 = (undefined1)param_2;
          puVar4 = (undefined1 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x16);
          *(int *)((int)(undefined4 *)param_1 + 0x16) =
               *(int *)((int)(undefined4 *)param_1 + 0x16) + 1;
          *puVar4 = local_14;
        }
        else {
          puVar5 = (undefined2 *)((int)*param_1 + 0x1c);
          (*(code *)*puVar5)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,
                             param_2);
        }
      }
      else {
        uVar8 = FUN_1040_268a((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                              *(uint *)((int)(undefined4 *)param_1 + 0x2a),
                              (char *)CONCAT22(unaff_SS,&param_2),1);
        if (uVar8 != 1) goto LAB_1040_85e9;
      }
    }
    uVar7 = 1;
  }
  return uVar7;
}


