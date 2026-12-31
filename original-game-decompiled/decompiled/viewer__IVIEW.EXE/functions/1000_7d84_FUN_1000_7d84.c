
/* ==== FUN_1000_7d84 @ 1000:7d84 ==== 
 * signature: undefined __stdcall16far FUN_1000_7d84(void)
 * body: 1000:7d84-1000:7ed1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_7d84(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  int in_stack_00000010;
  undefined2 local_8;
  
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar1 = (int)uVar2;
  if (in_stack_00000010 == 0) {
    lVar3 = FUN_1030_6c1c(iVar1,local_8,(undefined2 *)0x0);
    if (lVar3 == 0) {
      FUN_1030_263c(iVar1 + 0xae,local_8,0x80,0);
      FUN_1030_269e(CONCAT22(local_8,iVar1 + 0xae),3,(int *)0x6d9d,0x1030);
      INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,1,0,0,
                     *(undefined2 *)(iVar1 + 0xc2));
      UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar1 + 0xc2));
    }
  }
  else {
    FUN_1030_263c(iVar1 + 0xae,local_8,0x81,0);
    FUN_1030_269e(CONCAT22(local_8,iVar1 + 0xae),8,(int *)0x6db7,0x1030);
    INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,1,0,0,
                   *(undefined2 *)(iVar1 + 0xc2));
    UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar1 + 0xc2));
    if (DAT_1058_6804 != 0 || DAT_1058_6802 != (int *)0x0) {
      (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
    }
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x30f);
  }
  FUN_1038_6db4();
  return;
}


