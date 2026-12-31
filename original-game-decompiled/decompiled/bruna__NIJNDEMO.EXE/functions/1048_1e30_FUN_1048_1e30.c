
/* ==== FUN_1048_1e30 @ 1048:1e30 ==== 
 * signature: undefined __stdcall16far FUN_1048_1e30(void)
 * body: 1048:1e30-1048:1e6b
 */

void __stdcall16far FUN_1048_1e30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if ((int)param_2 == 0 && param_2._2_2_ == 0) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
    FUN_1048_0f63((int)uVar1,(int)((ulong)uVar1 >> 0x10),0,0);
  }
  else {
    uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
    FUN_1048_0f63((int)uVar1,(int)((ulong)uVar1 >> 0x10),*(undefined2 *)((int)param_2 + 0x1a),
                  *(undefined2 *)((int)param_2 + 0x1c));
  }
  return;
}


