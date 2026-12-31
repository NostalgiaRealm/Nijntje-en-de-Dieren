
/* ==== FUN_1030_2dfe @ 1030:2dfe ==== 
 * signature: undefined __stdcall16far FUN_1030_2dfe(int param_1, undefined2 param_2)
 * body: 1030:2dfe-1030:2f4b
 */

void __stdcall16far FUN_1030_2dfe(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 unaff_CS;
  char *pcVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  char local_30c [262];
  char local_206 [260];
  char local_102 [256];
  
  DAT_1058_6806 = *(undefined2 *)(param_1 + 0x14);
  DAT_1058_6808 = *(undefined2 *)(param_1 + 0x14);
  GETMODULEFILENAME(unaff_CS,0x104,local_30c,unaff_SS);
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_30c));
  local_30c[uVar1 - 4] = '\0';
  if (*(int *)(param_1 + 0x32) == 0 && *(int *)(param_1 + 0x30) == 0) {
    LSTRCAT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(char *)s_right_1058_2071 + 2
            ,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_30c);
    uVar3 = extraout_DX;
    uVar2 = FUN_1040_472c((char *)CONCAT22(unaff_SS,local_30c));
    *(undefined2 *)(param_1 + 0x30) = uVar2;
    *(undefined2 *)(param_1 + 0x32) = uVar3;
    local_30c[uVar1 - 4] = '\0';
  }
  pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  GETFILETITLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0x104,local_206,unaff_SS,
               local_30c);
  if (*(int *)(param_1 + 0x2e) == 0 && *(int *)(param_1 + 0x2c) == 0) {
    pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    uVar3 = extraout_DX_00;
    uVar2 = FUN_1040_472c((char *)CONCAT22(unaff_SS,local_206));
    *(undefined2 *)(param_1 + 0x2c) = uVar2;
    *(undefined2 *)(param_1 + 0x2e) = uVar3;
  }
  if (*(int *)(param_1 + 0x36) == 0 && *(int *)(param_1 + 0x34) == 0) {
    LSTRCAT(pcVar4,(char *)s_center_1058_206a + 4,
            (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_206);
    uVar3 = extraout_DX_01;
    uVar2 = FUN_1040_472c((char *)CONCAT22(unaff_SS,local_206));
    *(undefined2 *)(param_1 + 0x34) = uVar2;
    *(undefined2 *)(param_1 + 0x36) = uVar3;
  }
  if (*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x26) == 0) {
    uVar5 = FUN_1028_b448(local_102,unaff_SS,0xe000);
    uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 == 0) {
      unaff_SS = *(undefined2 *)(param_1 + 0x2e);
      pcVar4 = (char *)*(int *)(param_1 + 0x2c);
    }
    else {
      pcVar4 = local_102;
    }
    uVar2 = FUN_1040_472c((char *)CONCAT22(unaff_SS,pcVar4));
    *(undefined2 *)(param_1 + 0x26) = uVar2;
    *(undefined2 *)(param_1 + 0x28) = uVar3;
  }
  DAT_1058_680a = *(undefined2 *)(param_1 + 0x26);
  DAT_1058_680c = *(undefined2 *)(param_1 + 0x28);
  return;
}


