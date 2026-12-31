
/* ==== FUN_1030_72a4 @ 1030:72a4 ==== 
 * signature: int __stdcall16far FUN_1030_72a4(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1030:72a4-1030:7316
 */

int __stdcall16far FUN_1030_72a4(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = param_3;
    iVar1 = GETMENUITEMCOUNT();
    while (iVar5 = iVar1 + -1, iVar1 != 0) {
      iVar3 = param_3;
      iVar2 = GETSUBMENU((char *)s_Show_Status_Bar_1058_1326 + 2,iVar5);
      iVar1 = iVar5;
      if (iVar2 != 0) {
        iVar3 = GETMENUITEMCOUNT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2,iVar3,iVar6);
        for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
          uVar4 = GETMENUITEMID((char *)s_Show_Status_Bar_1058_1326 + 2,iVar5);
          if ((0xe12f < uVar4) && (uVar4 < 0xe140)) {
            return iVar2;
          }
        }
      }
    }
  }
  return 0;
}


