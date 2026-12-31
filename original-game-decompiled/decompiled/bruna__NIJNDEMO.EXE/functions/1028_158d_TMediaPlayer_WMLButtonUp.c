
/* ==== TMediaPlayer_WMLButtonUp @ 1028:158d ==== 
 * signature: undefined __stdcall16far TMediaPlayer_WMLButtonUp(void)
 * body: 1028:158d-1028:1623
 */

void __stdcall16far TMediaPlayer_WMLButtonUp(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1050_1fb3(iVar1,uVar2,0);
  if ((*(char *)(iVar1 + 0x174) != '\0') && (*(char *)(iVar1 + 0x175) != '\0')) {
    *(undefined1 *)(iVar1 + 0x175) = 0;
    FUN_1028_0c72(iVar1,uVar2,*(undefined2 *)(iVar1 + 0x177),
                  CONCAT11(extraout_AH,*(undefined1 *)(iVar1 + 0x176)));
    FUN_1028_14a2(iVar1,uVar2,CONCAT11(extraout_AH_00,*(undefined1 *)(iVar1 + 0x176)));
    if ((*(char *)(iVar1 + 0x2cb) != '\0') &&
       ((*(int *)(iVar1 + 0x1be) == 0 && *(int *)(iVar1 + 0x1c0) == 0 &&
        (*(char *)(iVar1 + 0x19e) != '\0')))) {
      FUN_1068_3993(0x1028,iVar1,uVar2,*(undefined1 *)(iVar1 + 0x176));
      FUN_1028_09f3(iVar1,uVar2);
    }
  }
  *(undefined1 *)(iVar1 + 0x174) = 0;
  return;
}


