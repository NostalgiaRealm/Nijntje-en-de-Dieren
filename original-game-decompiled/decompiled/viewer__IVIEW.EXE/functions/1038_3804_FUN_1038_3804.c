
/* ==== FUN_1038_3804 @ 1038:3804 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_3804(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1038:3804-1038:389d
 */

undefined2 __stdcall16far
FUN_1038_3804(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  int local_8 [2];
  uint local_4;
  
  if (param_4 != 1) {
    uVar2 = FUN_1028_8f02(param_1,param_2);
    return uVar2;
  }
  GETCURSORPOS();
  pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  SCREENTOCLIENT();
  if (*(int *)(param_1 + 0x21) != 2) {
    pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    iVar1 = FUN_1038_3174(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_4),
                          (int *)CONCAT22(unaff_SS,local_8));
    if (iVar1 != 0) {
      if (*(int *)((int)param_1 + 0x8e) == 0) {
        uVar2 = LOADCURSOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x7902,0);
        *(undefined2 *)((int)param_1 + 0x8e) = uVar2;
      }
      goto LAB_1038_3885;
    }
  }
  LOADCURSOR(pcVar3,0x7f00,0);
LAB_1038_3885:
  SETCURSOR();
  return 0;
}


