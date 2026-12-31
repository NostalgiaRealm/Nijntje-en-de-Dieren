
/* ==== FUN_1048_193a @ 1048:193a ==== 
 * signature: undefined __stdcall16far FUN_1048_193a(void)
 * body: 1048:193a-1048:1980
 */

undefined4 __stdcall16far FUN_1048_193a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x1a);
  FUN_1048_0aa0(*(undefined2 *)(iVar1 + 0x1a),*(undefined2 *)(iVar1 + 0x1c),
                *(undefined2 *)(iVar2 + 0x49),*(undefined2 *)(iVar2 + 0x4b),0x1888,0x1048);
  return 0;
}


