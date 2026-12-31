
/* ==== FUN_1028_97b4 @ 1028:97b4 ==== 
 * signature: undefined __stdcall16far FUN_1028_97b4(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1028:97b4-1028:989f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1028_97b4(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1028_b906();
  puVar1 = (undefined2 *)((int)*param_1 + 0x68);
  iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
  }
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x1f);
  FUN_1028_9f16(1,1,0,0,0,0x1f,*(undefined2 *)((undefined4 *)param_1 + 5));
  uVar5 = FUN_1028_9de2((int)(undefined4 *)param_1,param_1._2_2_);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar4 = *(undefined2 *)((int)uVar5 + 0x14);
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x1f);
  FUN_1028_9f16(1,1,0,0,0,0x1f,*(undefined2 *)((int)uVar5 + 0x14));
  iVar2 = GETCAPTURE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar4);
  if (iVar2 != 0) {
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x1f);
  }
  uVar4 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  iVar2 = WINHELP((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,param_2,
                  *(undefined2 *)((int)_DAT_1058_6802 + 0x30),
                  *(undefined2 *)((int)_DAT_1058_6802 + 0x32));
  if (iVar2 == 0) {
    FUN_1030_ce5e(0xffff,0,0xf107);
  }
  FUN_1028_b918();
  return;
}


