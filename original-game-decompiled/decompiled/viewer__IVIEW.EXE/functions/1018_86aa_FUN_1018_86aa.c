
/* ==== FUN_1018_86aa @ 1018:86aa ==== 
 * signature: int __stdcall16far FUN_1018_86aa(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:86aa-1018:871f
 */

int __stdcall16far
FUN_1018_86aa(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_4 + 0x274) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  iVar3 = FUN_1018_4e10(param_1);
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_4 + 0x274) = *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a);
  return iVar3;
}


