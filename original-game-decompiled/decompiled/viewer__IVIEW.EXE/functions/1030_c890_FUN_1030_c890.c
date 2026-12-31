
/* ==== FUN_1030_c890 @ 1030:c890 ==== 
 * signature: undefined __stdcall16far FUN_1030_c890(int param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1030:c890-1030:c91e
 */

void __stdcall16far
FUN_1030_c890(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar1 = GETDLGCTRLID();
  uVar2 = GETSCROLLPOS((char *)s_Show_Status_Bar_1058_1326 + 2,2);
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x2a); iVar3 = iVar3 + 1) {
    FUN_1030_ac80(param_1,param_2,iVar3,(int)(undefined2 *)&DAT_1058_15f0 + iVar1);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_4,
                *(undefined2 *)((int)param_3 + 0x14),param_5,0x115);
    if (iVar3 < *(int *)(param_1 + 0x2a) + -1) {
      SETSCROLLPOS((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar2,2);
    }
  }
  return;
}


