
/* ==== FUN_1000_483c @ 1000:483c ==== 
 * signature: undefined __stdcall16far FUN_1000_483c(undefined4 param_1)
 * body: 1000:483c-1000:4875
 */

void __stdcall16far FUN_1000_483c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x162) == 0) && (*(int *)(iVar1 + 0x72) != 0 || *(int *)(iVar1 + 0x70) != 0)
     ) {
    SETTIMER(unaff_CS,0x345a,0x1000,100,7);
    *(undefined2 *)(iVar1 + 0x162) = 1;
  }
  return;
}


