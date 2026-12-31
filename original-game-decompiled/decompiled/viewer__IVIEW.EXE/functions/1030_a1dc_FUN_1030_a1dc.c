
/* ==== FUN_1030_a1dc @ 1030:a1dc ==== 
 * signature: undefined __stdcall16far FUN_1030_a1dc(int param_1, undefined2 param_2)
 * body: 1030:a1dc-1030:a20e
 */

void __stdcall16far FUN_1030_a1dc(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = GETDLGITEM(unaff_CS,param_2);
  if (iVar1 == 0) {
    FUN_1030_02f4();
  }
  *(int *)(param_1 + 6) = iVar1;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


