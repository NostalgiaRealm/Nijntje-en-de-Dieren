
/* ==== FUN_1040_0876 @ 1040:0876 ==== 
 * signature: undefined2 __cdecl16far FUN_1040_0876(int * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1040:0876-1040:08b9
 */

undefined2 __cdecl16far
FUN_1040_0876(int *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1040_0f5c(param_1);
  uVar2 = FUN_1040_1b14(param_1,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        (char *)CONCAT22(param_4,param_3));
  FUN_1040_0fe8(iVar1,param_1);
  return uVar2;
}


