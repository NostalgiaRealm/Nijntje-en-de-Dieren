
/* ==== FUN_1040_14c7 @ 1040:14c7 ==== 
 * signature: undefined __stdcall16far FUN_1040_14c7(void)
 * body: 1040:14c7-1040:14f8
 */

void __stdcall16far FUN_1040_14c7(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_c [6];
  int local_6;
  
  if (-1 < param_2) {
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    FUN_1040_1344((int)param_1,uVar1,local_c,unaff_SS);
    local_6 = param_2;
    FUN_1040_136c((int)param_1,uVar1,local_c,unaff_SS);
  }
  return;
}


