
/* ==== FUN_1030_c800 @ 1030:c800 ==== 
 * signature: undefined __stdcall16far FUN_1030_c800(int param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1030:c800-1030:c88e
 */

void __stdcall16far
FUN_1030_c800(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar1 = GETDLGCTRLID();
  uVar2 = GETSCROLLPOS((char *)s_Show_Status_Bar_1058_1326 + 2,2);
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x28); iVar3 = iVar3 + 1) {
    FUN_1030_ac80(param_1,param_2,CONCAT11((char)((uint)uVar1 >> 8) + '\x16',(char)uVar1),iVar3);
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_4,
                *(undefined2 *)((int)param_3 + 0x14),param_5,0x114);
    if (iVar3 < *(int *)(param_1 + 0x28) + -1) {
      SETSCROLLPOS((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar2,2);
    }
  }
  return;
}


