
/* ==== FUN_1068_0575 @ 1068:0575 ==== 
 * signature: undefined __stdcall16far FUN_1068_0575(void)
 * body: 1068:0575-1068:05ab
 */

void __stdcall16far FUN_1068_0575(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = *param_2;
  uVar2 = ((undefined2 *)param_2)[1];
  uVar4 = FUN_1068_04fb((int)param_1,(int)((ulong)param_1 >> 0x10));
  *param_2 = (int)uVar4;
  ((undefined2 *)param_2)[1] = (int)((ulong)uVar4 >> 0x10);
  FUN_1068_0548(uVar1,uVar2);
  return;
}


