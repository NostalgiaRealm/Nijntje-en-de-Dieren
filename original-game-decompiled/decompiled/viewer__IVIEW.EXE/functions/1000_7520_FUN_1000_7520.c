
/* ==== FUN_1000_7520 @ 1000:7520 ==== 
 * signature: undefined __stdcall16far FUN_1000_7520(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1000:7520-1000:7a97
 */

void __stdcall16far FUN_1000_7520(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 local_a8;
  int local_96;
  char local_90 [128];
  char *local_10;
  undefined2 local_e;
  int local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  local_4 = FUN_1038_6b42((undefined4 *)param_1,param_1._2_2_,
                          (undefined4 *)CONCAT22(param_3,param_2));
  uVar2 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
  *(undefined2 *)((undefined4 *)param_1 + 0xca) = *(undefined2 *)((undefined4 *)param_1 + 7);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x32a) = uVar2;
  uVar1 = GETDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17);
  uVar5 = FUN_1038_3f74(uVar1);
  uStack_6 = (undefined2)((ulong)uVar5 >> 0x10);
  local_8 = (int)uVar5;
  uVar2 = GETDEVICECAPS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x5a);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x242) = uVar2;
  uVar2 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,0x58);
  *(undefined2 *)((undefined4 *)param_1 + 0x91) = uVar2;
  RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(local_8 + 4));
  FUN_1028_86b0(&local_10,unaff_SS);
  uVar2 = DAT_1058_6804;
  iVar4 = DAT_1058_6802;
  FUN_1030_3f80(DAT_1058_6802 + 0xb4,DAT_1058_6804,(int *)&local_10,unaff_SS,
                (char *)s_Proportional_Base_1058_1979,(char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_90),(char *)CONCAT22(local_e,local_10));
  FUN_1028_0eb8((int *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x18),
                (char *)CONCAT22(unaff_SS,local_90));
  FUN_1030_3f80(iVar4 + 0xb4,uVar2,(int *)&local_10,unaff_SS,(char *)s_Fixed_Base_1058_198b,
                (char *)s_Sound_Files____wav__1058_1053 + 5);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_90),(char *)CONCAT22(local_e,local_10));
  FUN_1028_0eb8((int *)CONCAT22(param_1._2_2_,(int *)((int)(undefined4 *)param_1 + 0x92)),
                (char *)CONCAT22(unaff_SS,local_90));
  for (local_96 = 0;
      (int)((undefined2 *)&DAT_1058_18da)[local_96] < *(int *)((undefined4 *)param_1 + 0x18);
      local_96 = local_96 + 1) {
  }
  piVar3 = (int *)((undefined4 *)param_1 + 0x18);
  local_a8 = (int *)CONCAT22(param_1._2_2_,piVar3);
  FUN_1040_4b04((undefined2 *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x31),
                (int *)CONCAT22(param_1._2_2_,piVar3),0x32);
  iVar4 = local_96 + 3;
  if (6 < iVar4) {
    iVar4 = 6;
  }
  *(undefined2 *)((undefined4 *)param_1 + 0x31) = ((undefined2 *)&DAT_1058_18da)[iVar4];
  *(undefined2 *)((undefined4 *)param_1 + 0x33) = 700;
  FUN_1040_4b04((undefined2 *)
                CONCAT22(param_1._2_2_,(undefined2 *)((int)(undefined4 *)param_1 + 0xf6)),
                (int *)CONCAT22(param_1._2_2_,piVar3),0x32);
  iVar4 = local_96 + 2;
  if (6 < iVar4) {
    iVar4 = 6;
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xf6) = ((undefined2 *)&DAT_1058_18da)[iVar4];
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xfe) = 700;
  FUN_1040_4b04((undefined2 *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x4a),
                (int *)CONCAT22(param_1._2_2_,piVar3),0x32);
  iVar4 = local_96 + 1;
  if (6 < iVar4) {
    iVar4 = 6;
  }
  *(undefined2 *)((undefined4 *)param_1 + 0x4a) = ((undefined2 *)&DAT_1058_18da)[iVar4];
  *(undefined2 *)((undefined4 *)param_1 + 0x4c) = 700;
  FUN_1040_4b04((undefined2 *)
                CONCAT22(param_1._2_2_,(undefined2 *)((int)(undefined4 *)param_1 + 0x15a)),
                (int *)CONCAT22(param_1._2_2_,piVar3),0x32);
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x162) = 700;
  FUN_1040_4b04((undefined2 *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 99),
                (int *)CONCAT22(param_1._2_2_,piVar3),0x32);
  iVar4 = local_96 + -1;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1be) = ((undefined2 *)&DAT_1058_18da)[iVar4];
  *(undefined2 *)((undefined4 *)param_1 + 0x65) = 700;
  FUN_1040_4b04((undefined2 *)
                CONCAT22(param_1._2_2_,(undefined2 *)((int)(undefined4 *)param_1 + 0x1be)),
                (int *)CONCAT22(param_1._2_2_,piVar3),0x32);
  local_96 = local_96 + -2;
  if (local_96 < 0) {
    local_96 = 0;
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1be) = ((undefined2 *)&DAT_1058_18da)[local_96];
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1c6) = 700;
  if (0 < *local_a8) {
    iVar4 = FUN_1040_6878();
    *local_a8 = -iVar4;
  }
  if (0 < *(int *)((int)(undefined4 *)param_1 + 0x92)) {
    iVar4 = FUN_1040_6878();
    *(int *)((int)(undefined4 *)param_1 + 0x92) = -iVar4;
  }
  if (0 < *(int *)((undefined4 *)param_1 + 0x31)) {
    iVar4 = FUN_1040_6878();
    *(int *)((undefined4 *)param_1 + 0x31) = -iVar4;
  }
  if (0 < *(int *)((int)(undefined4 *)param_1 + 0xf6)) {
    iVar4 = FUN_1040_6878();
    *(int *)((int)(undefined4 *)param_1 + 0xf6) = -iVar4;
  }
  if (0 < *(int *)((undefined4 *)param_1 + 0x4a)) {
    iVar4 = FUN_1040_6878();
    *(int *)((undefined4 *)param_1 + 0x4a) = -iVar4;
  }
  if (0 < *(int *)((int)(undefined4 *)param_1 + 0x15a)) {
    iVar4 = FUN_1040_6878();
    *(int *)((int)(undefined4 *)param_1 + 0x15a) = -iVar4;
  }
  if (0 < *(int *)((undefined4 *)param_1 + 99)) {
    iVar4 = FUN_1040_6878();
    *(int *)((undefined4 *)param_1 + 99) = -iVar4;
  }
  if (0 < *(int *)((int)(undefined4 *)param_1 + 0x1be)) {
    iVar4 = FUN_1040_6878();
    *(int *)((int)(undefined4 *)param_1 + 0x1be) = -iVar4;
  }
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                             (undefined4 *)param_1 + 0x18);
  FUN_1038_4cb0((int)((undefined4 *)param_1 + 0xc),param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (int)(undefined4 *)param_1 + 0x92);
  FUN_1038_4cb0((int)(undefined4 *)param_1 + 0x36,param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (undefined4 *)param_1 + 0x31);
  FUN_1038_4cb0((int)((undefined4 *)param_1 + 0xf),param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (int)(undefined4 *)param_1 + 0xf6);
  FUN_1038_4cb0((int)(undefined4 *)param_1 + 0x42,param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (undefined4 *)param_1 + 0x4a);
  FUN_1038_4cb0((int)((undefined4 *)param_1 + 0x12),param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (int)(undefined4 *)param_1 + 0x15a);
  FUN_1038_4cb0((int)(undefined4 *)param_1 + 0x4e,param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (undefined4 *)param_1 + 99);
  FUN_1038_4cb0((int)((undefined4 *)param_1 + 0x15),param_1._2_2_,uVar1);
  uVar1 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                             (int)(undefined4 *)param_1 + 0x1be);
  FUN_1038_4cb0((int)(undefined4 *)param_1 + 0x5a,param_1._2_2_,uVar1);
  uVar6 = 1;
  uVar2 = GETSTOCKOBJECT();
  SETCLASSWORD((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2,uVar6);
  DELETEOBJECT();
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_10));
  return;
}


