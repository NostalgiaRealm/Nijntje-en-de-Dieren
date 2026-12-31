
/* ==== FUN_1018_8630 @ 1018:8630 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_8630(undefined4 * param_1)
 * body: 1018:8630-1018:86a8
 */

undefined2 __stdcall16far FUN_1018_8630(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iStack000e;
  undefined2 uStack0010;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = *param_1;
  puVar1 = (undefined2 *)((int)uVar2 + 0x70);
  (*(code *)*puVar1)();
  *(undefined2 *)(iStack000e + 0x274) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  uVar3 = FUN_1018_4ce4(param_1);
  puVar1 = (undefined2 *)((int)uVar2 + 0x74);
  (*(code *)*puVar1)();
  *(undefined2 *)(iStack000e + 0x274) = *(undefined2 *)((int)(undefined4 *)param_1 + 0x5a);
  return uVar3;
}


