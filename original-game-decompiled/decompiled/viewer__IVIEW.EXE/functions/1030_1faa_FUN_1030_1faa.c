
/* ==== FUN_1030_1faa @ 1030:1faa ==== 
 * signature: undefined2 __stdcall16far FUN_1030_1faa(int param_1, undefined2 param_2)
 * body: 1030:1faa-1030:2002
 */

undefined2 __stdcall16far FUN_1030_1faa(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1028_af46(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  iVar2 = CHOOSEFONT();
  FUN_1028_af8a(param_1,param_2);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    FUN_1040_53f4((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x56)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x32),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x30)),0x32);
    uVar1 = 1;
  }
  return uVar1;
}


