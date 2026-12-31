
/* ==== FUN_1038_61a4 @ 1038:61a4 ==== 
 * signature: undefined __stdcall16far FUN_1038_61a4(undefined2 * param_1, undefined2 param_2)
 * body: 1038:61a4-1038:624e
 */

void __stdcall16far FUN_1038_61a4(undefined2 *param_1,undefined2 param_2)

{
  char *unaff_CS;
  char *pcVar1;
  char *pcVar2;
  
  *param_1 = 0xe36e;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_1[0xc] != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DESTROYMENU();
  }
  pcVar1 = unaff_CS;
  if (param_1[0xd] != 0) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    FREERESOURCE(unaff_CS);
  }
  pcVar2 = pcVar1;
  if (param_1[0xe] != 0) {
    pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DESTROYMENU(pcVar1);
  }
  pcVar1 = pcVar2;
  if (param_1[0xf] != 0) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    FREERESOURCE(pcVar2);
  }
  pcVar2 = pcVar1;
  if (param_1[0x10] != 0) {
    pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DESTROYMENU(pcVar1);
  }
  if (param_1[0x11] != 0) {
    FREERESOURCE(pcVar2);
  }
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1028_b6ec(param_1,param_2);
  return;
}


