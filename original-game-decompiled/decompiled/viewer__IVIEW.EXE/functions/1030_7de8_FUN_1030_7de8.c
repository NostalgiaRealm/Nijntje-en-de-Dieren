
/* ==== FUN_1030_7de8 @ 1030:7de8 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_7de8(undefined4 * param_1, undefined2 param_2)
 * body: 1030:7de8-1030:7e15
 */

undefined2 __stdcall16far FUN_1030_7de8(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = GETDLGITEM();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1030_7d90((undefined4 *)CONCAT22(param_2,param_1),uVar1);
  }
  return uVar2;
}


