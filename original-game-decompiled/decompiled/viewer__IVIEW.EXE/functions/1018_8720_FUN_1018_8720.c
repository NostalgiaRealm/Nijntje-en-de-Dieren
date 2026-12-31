
/* ==== FUN_1018_8720 @ 1018:8720 ==== 
 * signature: undefined __stdcall16far FUN_1018_8720(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:8720-1018:878e
 */

void __stdcall16far
FUN_1018_8720(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_4 + 0x274) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  FUN_1018_5084(param_1,param_2,param_3,param_4);
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)();
  *(undefined2 *)((int)param_4 + 0x274) = *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a);
  return;
}


