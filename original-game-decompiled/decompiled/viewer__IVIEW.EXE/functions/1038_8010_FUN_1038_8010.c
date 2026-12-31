
/* ==== FUN_1038_8010 @ 1038:8010 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_8010(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6)
 * body: 1038:8010-1038:8174
 */

undefined2 __stdcall16far
FUN_1038_8010(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,long param_6)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  uint in_stack_00000018;
  undefined2 uVar4;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  *(undefined2 *)((int)param_1 + 0x3a) = param_3;
  *(undefined2 *)(param_1 + 0xf) = param_4;
  uVar4 = DAT_1058_6808;
  FUN_1028_90fa(param_1,param_2);
  if (param_6 == 0) {
    local_6._2_2_ = 0;
  }
  else {
    local_6._2_2_ = *(undefined2 *)((int)param_6 + 0x14);
  }
  local_6._0_2_ =
       CREATEDIALOG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,local_6._2_2_,
                    *(undefined2 *)((int)param_1 + 0x36),*(undefined2 *)(param_1 + 0xe));
  iVar2 = FUN_1028_914c();
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,uVar4
                      );
  }
  if ((int)local_6 != 0) {
    *(undefined2 *)(param_1 + 0xf) = 0;
    *(undefined2 *)((int)param_1 + 0x3a) = 0;
    local_6 = GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xfff0);
    uVar3 = (uint)((ulong)local_6 >> 0x10);
    if (((uVar3 ^ in_stack_00000018) & 0x80) != 0) {
      SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,(int)local_6,uVar3 ^ 0x80,0xfff0);
    }
    SETWINDOWWORD((char *)s_Show_Status_Bar_1058_1326 + 2,param_5,0xfff4);
    GETWINDOWRECT((char *)s_Show_Status_Bar_1058_1326 + 2,&local_12,unaff_SS);
    local_a = local_e - local_12;
    local_8 = local_c - local_10;
    FUN_1038_74b8((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)0x10586794,
                  (undefined2 *)0x10586794,local_a,local_8,1);
    iVar2 = FUN_1028_a56c((undefined4 *)CONCAT22(param_2,param_1),*(int *)((int)param_1 + 0x36),
                          *(int *)(param_1 + 0xe));
    if (iVar2 != 0) {
      SETWINDOWPOS();
      if ((in_stack_00000018 & 0x1000) != 0) {
        SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,1);
      }
      return 1;
    }
  }
  return 0;
}


