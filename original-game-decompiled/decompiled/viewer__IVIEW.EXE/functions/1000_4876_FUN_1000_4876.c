
/* ==== FUN_1000_4876 @ 1000:4876 ==== 
 * signature: undefined __stdcall16far FUN_1000_4876(undefined4 param_1)
 * body: 1000:4876-1000:489d
 */

void __stdcall16far FUN_1000_4876(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x162) != 0) {
    KILLTIMER(unaff_CS,7);
    *(undefined2 *)((int)param_1 + 0x162) = 0;
  }
  return;
}


