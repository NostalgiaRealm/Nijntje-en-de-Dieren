
/* ==== FUN_1020_3561 @ 1020:3561 ==== 
 * signature: undefined __stdcall16far FUN_1020_3561(void)
 * body: 1020:3561-1020:35c2
 */

void __stdcall16far FUN_1020_3561(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *local_5a;
  undefined1 local_56 [80];
  undefined2 uStack_6;
  
  uStack_6 = 0x356c;
  FUN_1068_27e3();
  GETPROFILESTRING(0x1068,0x4f,local_56,unaff_SS,0xa93,0x1070,0xa94,0x1070,0xa8c);
  local_5a = local_56;
  uVar1 = FUN_1020_27c4(&local_5a,unaff_SS);
  uVar2 = FUN_1020_27c4(&local_5a,unaff_SS);
  uVar3 = FUN_1020_27c4(&local_5a,unaff_SS);
  FUN_1020_2f64((int)param_1,(int)((ulong)param_1 >> 0x10),0,uVar3,uVar2,uVar1);
  return;
}


