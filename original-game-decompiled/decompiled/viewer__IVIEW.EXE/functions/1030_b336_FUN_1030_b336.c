
/* ==== FUN_1030_b336 @ 1030:b336 ==== 
 * signature: undefined __stdcall16far FUN_1030_b336(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1030:b336-1030:b47b
 */

void __stdcall16far FUN_1030_b336(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  int iVar6;
  undefined2 uVar7;
  
  if (param_3 != 0) {
    FUN_1030_b2e4((int)param_1,param_2,(int)(param_1 + 0x10),param_2);
    if ((param_3 < 0x12d) || (0x20d < param_3)) {
      if (param_3 == 3) {
        FUN_1030_b7ee((undefined4 *)CONCAT22(param_2,param_1),
                      (int *)CONCAT22(param_2,param_1 + 0x12),1);
        *(undefined2 *)((int)param_1 + 0x3a) = 1;
        piVar2 = (int *)(param_1 + 0x14);
        iVar6 = 2;
      }
      else {
        piVar2 = (int *)(param_1 + 0x12);
        iVar6 = param_3;
      }
      FUN_1030_b7ee((undefined4 *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_2,piVar2),iVar6);
    }
    else {
      FUN_1030_b7ee((undefined4 *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_2,param_1 + 0x12),
                    (param_3 + -0x12d) / 0xf + 0x65);
      *(undefined2 *)((int)param_1 + 0x3a) = 1;
      FUN_1030_b7ee((undefined4 *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_2,param_1 + 0x14),
                    (param_3 + -0x12d) % 0xf + 0xc9);
      *(int *)(param_1 + 0xf) = -(*(int *)(param_1 + 9) / 2);
      *(int *)((int)param_1 + 0x3e) = -(*(int *)((int)param_1 + 0x26) / 2);
    }
    *(int *)(param_1 + 0x11) = *(int *)(param_1 + 0x11) + -1;
    *(int *)((int)param_1 + 0x46) = *(int *)((int)param_1 + 0x46) + -1;
    uVar7 = *(undefined2 *)(param_1 + 5);
    uVar3 = SETCAPTURE();
    FUN_1028_8f48(uVar3);
    uVar5 = *(undefined2 *)(param_1 + 5);
    uVar3 = SETFOCUS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar5,uVar7);
    FUN_1028_8f48(uVar3);
    uVar4 = CONCAT22(uVar5,*(undefined2 *)(param_1 + 5));
    UPDATEWINDOW();
    *(undefined2 *)(param_1 + 0xe) = 1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,param_1 + 0x12,
                       param_2,uVar4);
    if (*(int *)((int)param_1 + 0x3a) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x74);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,param_1 + 0x14,
                         param_2);
    }
    *(int *)(param_1 + 0x16) = param_3;
  }
  return;
}


