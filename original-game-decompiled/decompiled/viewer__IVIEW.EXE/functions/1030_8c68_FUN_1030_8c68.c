
/* ==== FUN_1030_8c68 @ 1030:8c68 ==== 
 * signature: undefined __stdcall16far FUN_1030_8c68(undefined4 param_1)
 * body: 1030:8c68-1030:8c80
 */

void __stdcall16far FUN_1030_8c68(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


