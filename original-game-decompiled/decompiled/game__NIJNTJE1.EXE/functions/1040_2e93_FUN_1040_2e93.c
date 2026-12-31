
/* ==== FUN_1040_2e93 @ 1040:2e93 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_2e93(undefined4 param_1, int param_2)
 * body: 1040:2e93-1040:2ec7
 */

undefined4 __stdcall16far FUN_1040_2e93(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x2b) == 0 && *(int *)(iVar1 + 0x2d) == 0) {
    FUN_1040_1fd7();
  }
  uVar3 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar1 + 0x2b),param_2);
  return uVar3;
}


