
/* ==== FUN_1038_047a @ 1038:047a ==== 
 * signature: undefined4 __stdcall16far FUN_1038_047a(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1038:047a-1038:0504
 */

undefined4 __stdcall16far FUN_1038_047a(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = GETSTOCKOBJECT();
  if (((param_3 < 10) || (SBORROW2(param_3,10))) ||
     ((param_3 != 0xe && 3 < param_3 + -10 && (param_3 != 0x10)))) {
    if (*(int *)(param_1 + 1) != 0) {
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1);
    }
    uVar2 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1);
    uVar3 = FUN_1038_4c9e(uVar2);
  }
  else {
    uVar2 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1);
    uVar3 = FUN_1038_4c9e(uVar2);
    if (*(int *)(param_1 + 6) != iVar1) {
      *(int *)(param_1 + 6) = iVar1;
      FUN_1038_0506((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  return uVar3;
}


