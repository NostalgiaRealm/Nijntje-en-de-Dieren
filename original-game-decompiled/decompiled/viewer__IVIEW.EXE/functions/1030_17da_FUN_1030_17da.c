
/* ==== FUN_1030_17da @ 1030:17da ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_17da(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char * param_5, int param_6, uint param_7, uint param_8, undefined2 * param_9, int param_10, undefined2 param_11, undefined2 param_12, int param_13)
 * body: 1030:17da-1030:195b
 */

undefined2 * __stdcall16far
FUN_1030_17da(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             char *param_5,int param_6,uint param_7,uint param_8,undefined2 *param_9,int param_10,
             undefined2 param_11,undefined2 param_12,int param_13)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_a;
  
  FUN_1028_aed8(param_1,param_2,param_3,param_4,0);
  FUN_1028_86b0(param_1 + 0x39,param_2);
  *param_1 = 0xdeec;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0x14);
  FUN_1040_4b62((undefined2 *)CONCAT22(param_2,param_1 + 0x14),0,0x48);
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x38] = param_13;
  param_1[0xe] = (int)(undefined2 *)&DAT_1058_7004 + (-(uint)(param_13 == 0) & 1);
  *local_a = 0x48;
  param_1[0x15] = 0;
  param_1[0x20] = param_1 + 0x5d;
  param_1[0x21] = param_2;
  param_1[0x22] = 0x104;
  param_1[0x23] = 0;
  param_1[0x30] = param_11;
  param_1[0x31] = param_12;
  param_1[0x24] = param_1 + 0x3d;
  param_1[0x25] = param_2;
  param_1[0x26] = 0x40;
  param_1[0x27] = 0;
  param_1[0x2c] = param_1[0x2c] | param_7 | 0x20;
  param_1[0x2d] = param_1[0x2d] | param_8;
  iVar2 = FUN_1028_b01a();
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 0x10;
  }
  param_1[0x34] = (char *)s_No_default_image_map_specified__1058_16e0 + 0x14;
  param_1[0x35] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
    FUN_1038_50cc(0x104,param_9,param_10,(undefined2 *)CONCAT22(param_2,param_1 + 0x5d));
  }
  if (param_6 != 0 || param_5 != (char *)0x0) {
    FUN_1028_88c4(param_1 + 0x39,param_2,param_5,param_6);
    pcVar3 = (char *)FUN_1028_8aaa(param_1 + 0x39,param_2,0);
    while( true ) {
      pcVar4 = FUN_1028_8c9a('|',(char *)pcVar3,(int)((ulong)pcVar3 >> 0x10));
      if (pcVar4 == (char *)0x0) break;
      pcVar3 = (char *)CONCAT22((int)((ulong)pcVar4 >> 0x10),(char *)pcVar4 + 1);
      *pcVar4 = '\0';
    }
    uVar1 = param_1[0x3a];
    param_1[0x18] = param_1[0x39];
    param_1[0x19] = uVar1;
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


