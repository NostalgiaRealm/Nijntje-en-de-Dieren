
/* ==== FUN_1000_53a6 @ 1000:53a6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_53a6(undefined2 * param_1)
 * body: 1000:53a6-1000:5645
 */

undefined2 * __stdcall16far FUN_1000_53a6(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  FUN_1038_532a((undefined2 *)param_1,param_1._2_2_);
  puVar3 = FUN_1028_c89c((undefined2 *)param_1 + 0x8b,param_1._2_2_);
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0xc6] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[199] = iVar2;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0xc6) + 0x14) = 0;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0xc6) + 0x16) = 0;
  ((undefined2 *)param_1)[0xc9] = 0;
  ((undefined2 *)param_1)[200] = 0;
  ((undefined2 *)param_1)[0xcb] = 0;
  ((undefined2 *)param_1)[0xca] = 0;
  *param_1 = 0xa392;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x25] = 0;
  ((undefined2 *)param_1)[0x24] = 0;
  ((undefined2 *)param_1)[0x27] = 0;
  ((undefined2 *)param_1)[0x26] = 0;
  ((undefined2 *)param_1)[0x29] = 0;
  ((undefined2 *)param_1)[0x28] = 0;
  ((undefined2 *)param_1)[0x2b] = 0;
  ((undefined2 *)param_1)[0x2a] = 0;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x74);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_59b2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0x2c] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x2d] = iVar2;
  ((undefined2 *)param_1)[0x2f] = 0;
  ((undefined2 *)param_1)[0x2e] = 0;
  ((undefined2 *)param_1)[0x31] = 0;
  ((undefined2 *)param_1)[0x30] = 0;
  ((undefined2 *)param_1)[0x33] = 0;
  ((undefined2 *)param_1)[0x32] = 0;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0x3c] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x3d] = iVar2;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0x34] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x35] = iVar2;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0x36] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x37] = iVar2;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x36) + 0x14) = 0;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x36) + 0x16) = 0;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0x38] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x39] = iVar2;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x38) + 0x14) = 0;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x38) + 0x16) = 0;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar2,puVar1));
  }
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  ((undefined2 *)param_1)[0x3a] = (undefined2 *)puVar3;
  ((undefined2 *)param_1)[0x3b] = iVar2;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x3a) + 0x14) = 0;
  *(undefined2 *)((int)*(undefined4 *)((undefined2 *)param_1 + 0x3a) + 0x16) = 0;
  ((undefined2 *)param_1)[0x3f] = 0;
  ((undefined2 *)param_1)[0x3e] = 0;
  *(undefined1 *)((undefined2 *)param_1 + 0x48) = 0;
  ((undefined2 *)param_1)[0x88] = 0;
  ((undefined2 *)param_1)[0x41] = 0;
  ((undefined2 *)param_1)[0x40] = 0;
  *(undefined1 *)((undefined2 *)param_1 + 0x94) = 0;
  ((undefined2 *)param_1)[0x92] = 0;
  ((undefined2 *)param_1)[0x93] = 0;
  iVar4 = 0;
  puVar1 = (undefined2 *)FUN_1040_2bb2(0x10);
  if (iVar2 == 0 && puVar1 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)0x0;
  }
  else {
    puVar3 = FUN_1010_46fa((undefined2 *)CONCAT22(iVar2,puVar1),0,0,(char *)s_Home_Page_1058_160e,
                           (char *)s_Sound_Files____wav__1058_1053 + 5,
                           (char *)s_homepage_htm_1058_1618,
                           (char *)s_Sound_Files____wav__1058_1053 + 5);
  }
  FUN_1028_cafe((int)((undefined2 *)param_1 + 0x8b),param_1._2_2_,(undefined2 *)puVar3,
                (int)((ulong)puVar3 >> 0x10),iVar4);
  ((undefined2 *)param_1)[0x22] = 0;
  ((undefined2 *)param_1)[0x23] = 0;
  ((undefined2 *)param_1)[0xd4] = 0;
  ((undefined2 *)param_1)[0xd3] = 0;
  ((undefined2 *)param_1)[0xd5] = 0;
  ((undefined2 *)param_1)[0xd6] = 0;
  return param_1;
}


