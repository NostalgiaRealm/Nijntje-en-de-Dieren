
/* ==== FUN_1010_380a @ 1010:380a ==== 
 * signature: int __cdecl16far FUN_1010_380a(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1010:380a-1010:38b0
 */

int __cdecl16far
FUN_1010_380a(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = FUN_1010_3790(param_3,param_4);
    if (iVar1 == -1) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
    }
  } while ((((iVar1 == 0x20) || (iVar1 == 9)) || (iVar1 == 10)) || (iVar1 == 0xd));
  if ((iVar1 < 0x30) || (0x39 < iVar1)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x3f5;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)
              ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
  }
  iVar1 = iVar1 + -0x30;
  while( true ) {
    iVar2 = FUN_1010_3790(param_3,param_4);
    if ((iVar2 < 0x30) || (0x39 < iVar2)) break;
    iVar1 = iVar1 * 10 + iVar2 + -0x30;
  }
  return iVar1;
}


