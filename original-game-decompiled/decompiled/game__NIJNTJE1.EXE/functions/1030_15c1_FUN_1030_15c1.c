
/* ==== FUN_1030_15c1 @ 1030:15c1 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_15c1(undefined4 param_1)
 * body: 1030:15c1-1030:15f2
 */

undefined2 __stdcall16far FUN_1030_15c1(undefined4 param_1)

{
  undefined2 uVar1;
  
  FUN_1070_288e();
  FUN_1030_1034(param_1,'\x01');
  uVar1 = GETDEVICECAPS(0x1030,8);
  return uVar1;
}


