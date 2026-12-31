
/* ==== FUN_1028_ab7a @ 1028:ab7a ==== 
 * signature: undefined4 __stdcall16far FUN_1028_ab7a(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, uint param_5)
 * body: 1028:ab7a-1028:ac5d
 */

undefined4 __stdcall16far
FUN_1028_ab7a(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_32 [18];
  undefined2 local_20 [9];
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  if ((param_4 == 0x30) || (param_4 == 0x110)) {
    local_6 = (undefined4 *)FUN_1028_8f5a(param_5);
    local_c = 0;
    local_e = 0;
    puVar5 = local_20;
    puVar4 = (undefined2 *)&DAT_1058_7918;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(uint *)&DAT_1058_7918 = param_5;
    *(int *)&DAT_1058_791a = param_4;
    *(uint *)&DAT_1058_791c = param_3;
    *(undefined2 *)&DAT_1058_791e = param_1;
    *(undefined2 *)&DAT_1058_7920 = param_2;
    FUN_1030_0110(&local_3c);
    iVar3 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_32);
    if (iVar3 == 0) {
      if (param_4 == 0x30) {
        uVar6 = FUN_1038_4c9e(param_3);
        puVar1 = (undefined2 *)((int)*local_6 + 0x74);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                           (undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),uVar6);
      }
      else {
        puVar1 = (undefined2 *)((int)*local_6 + 0x70);
        local_e = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined4 *)local_6,
                                     (int)((ulong)local_6 >> 0x10));
        local_c = local_e >> 0xf;
      }
    }
    else {
      local_a = local_3a;
      local_8 = local_38;
      ENDDIALOG((char *)s_Show_Status_Bar_1058_1326 + 2,3);
    }
    FUN_1030_0134();
    puVar4 = (undefined2 *)&DAT_1058_7918;
    puVar5 = local_20;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
  }
  else {
    local_e = 0;
    local_c = 0;
  }
  return CONCAT22(local_c,local_e);
}


