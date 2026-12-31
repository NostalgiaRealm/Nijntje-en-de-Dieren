
/* ==== FUN_1038_414a @ 1038:414a ==== 
 * signature: undefined __stdcall16far FUN_1038_414a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:414a-1038:418b
 */

void __stdcall16far
FUN_1038_414a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  if (DAT_1058_82ea == 0) {
    ESCAPE(unaff_CS,0,0,param_3,param_4,0,9);
  }
  else {
    SETABORTPROC(unaff_CS,param_3,param_4);
  }
  return;
}


