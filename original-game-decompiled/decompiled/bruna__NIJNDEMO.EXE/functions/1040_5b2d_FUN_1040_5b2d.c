
/* ==== FUN_1040_5b2d @ 1040:5b2d ==== 
 * signature: undefined __stdcall16far FUN_1040_5b2d(void)
 * body: 1040:5b2d-1040:5b69
 */

undefined2 __stdcall16far FUN_1040_5b2d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_5c34(iVar1,uVar2);
  FUN_1040_5c53(iVar1,uVar2);
  FUN_1040_593d(iVar1,uVar2,iVar1,uVar2);
  return *(undefined2 *)((int)*(undefined4 *)(iVar1 + 0xe) + 10);
}


