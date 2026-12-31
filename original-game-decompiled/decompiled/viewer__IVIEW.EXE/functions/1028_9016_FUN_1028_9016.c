
/* ==== FUN_1028_9016 @ 1028:9016 ==== 
 * signature: undefined __stdcall16far FUN_1028_9016(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 1028:9016-1028:90f9
 */

void __stdcall16far FUN_1028_9016(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  code *pcVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  if (param_3 < 0) {
    if (*(int *)&DAT_1058_82ea == 0) {
      DEFHOOKPROC(unaff_CS,(undefined2 *)&DAT_1058_6406,unaff_SS,param_1,param_2);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,*(undefined2 *)&DAT_1058_6406);
    }
  }
  else {
    uVar5 = *(uint *)((int)param_1 + 8);
    if (((*(int *)((int)param_1 + 6) == 0x24) || (*(int *)((int)param_1 + 6) == 0x81)) &&
       (lVar2 = FUN_1028_8f5a(uVar5), lVar2 == 0)) {
      FUN_1028_8f80(*(int *)&DAT_1058_6402,*(int *)&DAT_1058_6404,uVar5);
      pcVar3 = (code *)SETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x8fea,
                                     (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xfffc)
      ;
      if (pcVar3 != FUN_1028_8fea) {
        puVar1 = (undefined4 *)*(undefined4 *)&DAT_1058_6402;
        puVar4 = (undefined2 *)((int)*puVar1 + 0x4c);
        puVar4 = (undefined2 *)
                 (*(code *)*puVar4)((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined4 *)puVar1,
                                    (int)((ulong)puVar1 >> 0x10),uVar5);
        *puVar4 = (code *)pcVar3;
        ((undefined2 *)puVar4)[1] = (int)((ulong)pcVar3 >> 0x10);
      }
      if (*(int *)&DAT_1058_82ea == 0) {
        UNHOOKWINDOWSHOOK((char *)s_Show_Status_Bar_1058_1326 + 2,0x9016,
                          (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
      }
      else {
        UNHOOKWINDOWSHOOKEX((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)&DAT_1058_6406,
                            *(undefined2 *)&DAT_1058_6408);
      }
      *(undefined2 *)&DAT_1058_6404 = 0;
      *(undefined2 *)&DAT_1058_6402 = 0;
    }
  }
  return;
}


