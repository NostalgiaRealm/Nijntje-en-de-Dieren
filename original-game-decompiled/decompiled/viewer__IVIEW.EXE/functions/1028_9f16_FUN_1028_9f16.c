
/* ==== FUN_1028_9f16 @ 1028:9f16 ==== 
 * signature: undefined __stdcall16far FUN_1028_9f16(int param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 1028:9f16-1028:9fa4
 */

void __stdcall16far
FUN_1028_9f16(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6,
             undefined2 param_7)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  uVar1 = GETTOPWINDOW();
  while (uVar1 != 0) {
    if (param_1 == 0) {
      pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4,param_5,param_6);
    }
    else {
      pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      puVar5 = (undefined4 *)FUN_1028_8f5a(uVar1);
      if (puVar5 != (undefined4 *)0x0) {
        pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        FUN_1028_8de4(param_3,param_4,param_5,param_6,*(undefined2 *)((undefined4 *)puVar5 + 5),
                      puVar5);
      }
    }
    pcVar4 = pcVar3;
    if (param_2 != 0) {
      pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      iVar2 = GETTOPWINDOW(pcVar3,uVar1,param_7);
      if (iVar2 != 0) {
        pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        FUN_1028_9f16(param_1,param_2,param_3,param_4,param_5,param_6,uVar1);
      }
    }
    uVar1 = GETNEXTWINDOW(pcVar4,2);
  }
  return;
}


