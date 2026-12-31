
/* ==== FUN_1050_1dcc @ 1050:1dcc ==== 
 * signature: undefined __stdcall16far FUN_1050_1dcc(void)
 * body: 1050:1dcc-1050:1dea
 */

void __stdcall16far FUN_1050_1dcc(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  FUN_1050_246e((int)param_1,uVar1,0,0,0,0xf0e);
  return;
}


