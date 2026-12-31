
/* ==== FUN_1000_3f22 @ 1000:3f22 ==== 
 * signature: undefined __stdcall16far FUN_1000_3f22(void)
 * body: 1000:3f22-1000:3f43
 */

void __stdcall16far FUN_1000_3f22(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = GLOBALHANDLE(0x1068,param_2);
  GLOBALUNLOCK(0x1340,uVar1,uVar1);
  GLOBALFREE(0x1340);
  return;
}


