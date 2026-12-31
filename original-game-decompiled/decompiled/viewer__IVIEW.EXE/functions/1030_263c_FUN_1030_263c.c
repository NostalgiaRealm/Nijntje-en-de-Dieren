
/* ==== FUN_1030_263c @ 1030:263c ==== 
 * signature: bool __stdcall16far FUN_1030_263c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:263c-1030:269c
 */

bool __stdcall16far
FUN_1030_263c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  char *unaff_CS;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x3a) != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DELETEOBJECT();
  }
  *(undefined2 *)(param_1 + 0x40) = DAT_1058_6808;
  iVar1 = FINDRESOURCE(unaff_CS,2,0,param_3,param_4);
  *(int *)(param_1 + 0x3e) = iVar1;
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_1030_9616(*(undefined2 *)(param_1 + 0x3e),*(undefined2 *)(param_1 + 0x40));
    *(int *)(param_1 + 0x3a) = iVar1;
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


