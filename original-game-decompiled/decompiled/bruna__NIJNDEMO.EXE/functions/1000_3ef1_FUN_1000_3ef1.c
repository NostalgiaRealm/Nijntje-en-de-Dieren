
/* ==== FUN_1000_3ef1 @ 1000:3ef1 ==== 
 * signature: undefined __stdcall16far FUN_1000_3ef1(void)
 * body: 1000:3ef1-1000:3f21
 */

void __stdcall16far
FUN_1000_3ef1(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = GLOBALHANDLE(0x1068,param_5);
  GLOBALUNLOCK(0x1340,uVar1,uVar1);
  uVar1 = GLOBALREALLOC(0x1340,param_1,param_2,param_3);
  GLOBALLOCK(0x1340,uVar1);
  return;
}


