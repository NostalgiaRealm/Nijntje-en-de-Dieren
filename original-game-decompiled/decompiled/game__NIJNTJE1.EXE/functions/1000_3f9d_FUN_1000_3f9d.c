
/* ==== FUN_1000_3f9d @ 1000:3f9d ==== 
 * signature: undefined __stdcall16far FUN_1000_3f9d(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:3f9d-1000:3fcd
 */

void __stdcall16far
FUN_1000_3f9d(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  uVar1 = GLOBALHANDLE(0x1070,param_5);
  GLOBALUNLOCK(0x13a0,uVar1,uVar1);
  uVar1 = GLOBALREALLOC(0x13a0,param_1,param_2,param_3);
  GLOBALLOCK(0x13a0,uVar1);
  return;
}


