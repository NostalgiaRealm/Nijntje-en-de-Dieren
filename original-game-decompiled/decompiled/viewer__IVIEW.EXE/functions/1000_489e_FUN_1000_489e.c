
/* ==== FUN_1000_489e @ 1000:489e ==== 
 * signature: undefined __stdcall16far FUN_1000_489e(undefined4 param_1)
 * body: 1000:489e-1000:48ce
 */

void __stdcall16far FUN_1000_489e(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x160) == 0) {
    SETTIMER(unaff_CS,0x345a,0x1000,500,6);
    *(undefined2 *)((int)param_1 + 0x160) = 1;
  }
  return;
}


