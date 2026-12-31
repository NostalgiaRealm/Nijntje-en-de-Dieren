
/* ==== FUN_1040_22c7 @ 1040:22c7 ==== 
 * signature: undefined __stdcall16far FUN_1040_22c7(void)
 * body: 1040:22c7-1040:2302
 */

void __stdcall16far FUN_1040_22c7(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xb);
  uVar2 = FUN_1040_13de((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  SELECTOBJECT(0x1040,uVar2);
  uVar1 = *(undefined4 *)((int)param_1 + 0xb);
  SETROP2(0x1340,*(undefined2 *)(*(char *)((int)uVar1 + 0x10) * 2 + 0x62a));
  return;
}


