
/* ==== FUN_1030_9542 @ 1030:9542 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_9542(int param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1030:9542-1030:95da
 */

undefined2 __stdcall16far
FUN_1030_9542(int param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  uVar4 = DAT_1058_64c4;
  iVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1 + 0x3a));
  param_3[2] = iVar1;
  iVar1 = *(int *)(param_1 + 0x32) + -2;
  iVar2 = CREATEBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,1,1,*(int *)(param_1 + 0x34) + -2
                      );
  *param_3 = iVar2;
  uVar3 = DAT_1058_64c6;
  iVar2 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
  param_3[1] = iVar2;
  if (((param_3[2] == 0) || (*param_3 == 0)) || (param_3[1] == 0)) {
    if (*param_3 != 0) {
      DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*param_3,uVar3,iVar1,uVar4);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


