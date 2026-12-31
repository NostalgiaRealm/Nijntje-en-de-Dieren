
/* ==== FUN_1030_acb6 @ 1030:acb6 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_acb6(undefined4 param_1, uint * param_2, uint * param_3, int param_4, int param_5)
 * body: 1030:acb6-1030:ad2f
 */

undefined2 __stdcall16far
FUN_1030_acb6(undefined4 param_1,uint *param_2,uint *param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = *(undefined2 *)(param_4 + 0x14);
  uVar1 = GETDLGCTRLID();
  if (param_5 == 0 && param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_4 + 0x14);
  }
  iVar3 = ISCHILD((char *)s_Show_Status_Bar_1058_1326 + 2,uVar2,*(undefined2 *)((int)param_1 + 0x14)
                  ,uVar4);
  if (((iVar3 == 0) || (uVar1 < 0xe900)) || (0xe9ff < uVar1)) {
    *param_2 = 0xffff;
    *param_3 = 0xffff;
    uVar4 = 0;
  }
  else {
    *param_3 = uVar1 + 0x1700 >> 4;
    *param_2 = uVar1 & 0xf;
    uVar4 = 1;
  }
  return uVar4;
}


