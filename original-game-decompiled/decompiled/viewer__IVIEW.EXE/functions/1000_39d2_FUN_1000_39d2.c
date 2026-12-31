
/* ==== FUN_1000_39d2 @ 1000:39d2 ==== 
 * signature: undefined __stdcall16far FUN_1000_39d2(undefined4 param_1, undefined2 param_2)
 * body: 1000:39d2-1000:39f2
 */

void __stdcall16far FUN_1000_39d2(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x28) = param_2;
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


