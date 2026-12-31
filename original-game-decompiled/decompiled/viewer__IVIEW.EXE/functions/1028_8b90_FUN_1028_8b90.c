
/* ==== FUN_1028_8b90 @ 1028:8b90 ==== 
 * signature: int __stdcall16far FUN_1028_8b90(int * param_1, undefined2 param_2, char param_3)
 * body: 1028:8b90-1028:8be3
 */

int __stdcall16far FUN_1028_8b90(int *param_1,undefined2 param_2,char param_3)

{
  char *pcVar1;
  int in_DX;
  char *pcVar2;
  
  if (DAT_1058_82ec == 0) {
    pcVar1 = FUN_1040_46fa((char *)CONCAT22(param_1[1],(char *)*param_1),param_3);
    if (in_DX != 0 || pcVar1 != (char *)0x0) goto LAB_1028_8bd9;
  }
  else {
    pcVar2 = FUN_1028_8c9a(param_3,(char *)*param_1,param_1[1]);
    pcVar1 = (char *)pcVar2;
    if (pcVar2 != (char *)0x0) {
LAB_1028_8bd9:
      return (int)pcVar1 - *param_1;
    }
  }
  return -1;
}


