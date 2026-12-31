
/* ==== FUN_1040_7c94 @ 1040:7c94 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7c94(undefined4 * param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1040:7c94-1040:7cd2
 */

undefined4 * __stdcall16far
FUN_1040_7c94(undefined4 *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1040_7b9e((undefined4 *)CONCAT22(param_2,param_1));
  if (iVar1 != 0) {
    FUN_1040_802e((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,(char *)0x6ca2,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1040_7bec((undefined4 *)CONCAT22(param_2,param_1));
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


