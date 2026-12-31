
/* ==== FUN_1030_202d @ 1030:202d ==== 
 * signature: undefined __stdcall16far FUN_1030_202d(void)
 * body: 1030:202d-1030:2050
 */

undefined4 __stdcall16far FUN_1030_202d(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x90);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 4));
}


