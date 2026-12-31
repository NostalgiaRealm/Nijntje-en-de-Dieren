
/* ==== FUN_1028_90fa @ 1028:90fa ==== 
 * signature: undefined __stdcall16far FUN_1028_90fa(undefined2 param_1, undefined2 param_2)
 * body: 1028:90fa-1028:914a
 */

void __stdcall16far FUN_1028_90fa(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  if (DAT_1058_82ea == 0) {
    uVar2 = SETWINDOWSHOOK(unaff_CS,0x9016,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
  }
  else {
    uVar7 = 4;
    pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    uVar5 = 0x9016;
    uVar4 = 0;
    uVar1 = GETMODULEHANDLE(unaff_CS,DAT_1058_6806);
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar5 = GETCURRENTTASK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,uVar4,uVar5,pcVar6,uVar7);
    uVar2 = SETWINDOWSHOOKEX((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,pcVar3,uVar1,uVar4);
  }
  DAT_1058_6406 = (int)uVar2;
  DAT_1058_6408 = (int)((ulong)uVar2 >> 0x10);
  DAT_1058_6402 = param_1;
  DAT_1058_6404 = param_2;
  return;
}


