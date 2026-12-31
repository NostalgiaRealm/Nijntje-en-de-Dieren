
/* ==== FUN_1018_75ce @ 1018:75ce ==== 
 * signature: int __stdcall16far FUN_1018_75ce(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined4 param_4)
 * body: 1018:75ce-1018:7636
 */

int __stdcall16far
FUN_1018_75ce(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  *(undefined2 *)((int)param_4 + 0x262) = 1;
  uVar2 = *param_3;
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  (*(code *)*puVar1)();
  iVar3 = FUN_1018_4e10(CONCAT22(param_2,param_1));
  puVar1 = (undefined2 *)((int)uVar2 + 0x30);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_4 + 0x262) = 0;
  return iVar3;
}


