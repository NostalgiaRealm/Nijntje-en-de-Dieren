
/* ==== FUN_1038_6d72 @ 1038:6d72 ==== 
 * signature: undefined __stdcall16far FUN_1038_6d72(undefined4 param_1)
 * body: 1038:6d72-1038:6d8a
 */

void __stdcall16far FUN_1038_6d72(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


