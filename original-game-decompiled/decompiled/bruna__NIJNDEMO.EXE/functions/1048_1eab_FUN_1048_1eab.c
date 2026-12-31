
/* ==== FUN_1048_1eab @ 1048:1eab ==== 
 * signature: undefined __stdcall16far FUN_1048_1eab(void)
 * body: 1048:1eab-1048:1ecd
 */

void __stdcall16far FUN_1048_1eab(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 0x1e) != 0) {
    SENDMESSAGE(unaff_CS,0,0,0,0xf15);
  }
  return;
}


