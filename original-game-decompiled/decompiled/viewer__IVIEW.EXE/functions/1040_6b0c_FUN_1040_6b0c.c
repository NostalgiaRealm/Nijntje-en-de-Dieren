
/* ==== FUN_1040_6b0c @ 1040:6b0c ==== 
 * signature: undefined4 __stdcall16far FUN_1040_6b0c(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1040:6b0c-1040:6b42;1040:6b44-1040:6b68;1040:6b6a-1040:6b72
 */

undefined4 __stdcall16far FUN_1040_6b0c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0xc) == 0 && *(int *)(iVar1 + 10) == 0) {
    if ((param_4 == 0 && param_3 == 0) || (param_2 == 0)) {
      *(undefined2 *)(iVar1 + 6) = 1;
    }
    else {
      *(int *)(iVar1 + 10) = param_3;
      *(int *)(iVar1 + 0xc) = param_4;
      *(int *)(iVar1 + 0xe) = param_3 + param_2;
      *(int *)(iVar1 + 0x10) = param_4;
      *(undefined2 *)(iVar1 + 6) = 0;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


