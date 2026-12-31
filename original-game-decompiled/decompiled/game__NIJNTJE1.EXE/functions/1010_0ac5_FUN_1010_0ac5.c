
/* ==== FUN_1010_0ac5 @ 1010:0ac5 ==== 
 * signature: undefined __stdcall16far FUN_1010_0ac5(undefined4 param_1)
 * body: 1010:0ac5-1010:0b09
 */

void __stdcall16far FUN_1010_0ac5(undefined4 param_1)

{
  int iVar1;
  
  FUN_1070_288e();
  for (iVar1 = 1; *(undefined1 *)((int)(undefined2 *)&DAT_1078_149e + iVar1 + 1) = 0, iVar1 != 9;
      iVar1 = iVar1 + 1) {
  }
  FUN_1070_36b0();
  DAT_1078_14ac = 1;
  FUN_1040_157c(*(undefined4 *)((int)param_1 + 0x1a8),'\x01');
  return;
}


