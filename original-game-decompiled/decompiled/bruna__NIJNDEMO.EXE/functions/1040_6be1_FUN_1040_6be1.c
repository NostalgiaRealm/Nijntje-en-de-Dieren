
/* ==== FUN_1040_6be1 @ 1040:6be1 ==== 
 * signature: undefined __stdcall16far FUN_1040_6be1(void)
 * body: 1040:6be1-1040:6c31
 */

undefined2 __stdcall16far
FUN_1040_6be1(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  FUN_1040_6b99(uVar2,uVar3,param_4,param_5);
  FUN_1040_6b99(uVar2,uVar3,param_2,param_3);
  uVar1 = FUN_1040_6ad9(uVar2,uVar3);
  FUN_1040_6c32(uVar2,uVar3,param_2,param_3,param_4,param_5,uVar1);
  return uVar1;
}


