
/* ==== FUN_1018_6366 @ 1018:6366 ==== 
 * signature: int __stdcall16far FUN_1018_6366(undefined4 * param_1)
 * body: 1018:6366-1018:63c1
 */

int __stdcall16far FUN_1018_6366(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  (*(code *)*puVar1)();
  iVar3 = FUN_1018_4e10(param_1);
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)();
  return iVar3;
}


