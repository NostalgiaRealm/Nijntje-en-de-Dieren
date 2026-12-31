
/* ==== FUN_1000_2ab2 @ 1000:2ab2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2ab2(uint param_1, int param_2)
 * body: 1000:2ab2-1000:2aee
 */

undefined2 __stdcall16far FUN_1000_2ab2(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 - 4);
  uVar2 = uVar1;
  GLOBALUNLOCK();
  GLOBALFREE(0x10d0,uVar1,uVar2);
  return 1;
}


