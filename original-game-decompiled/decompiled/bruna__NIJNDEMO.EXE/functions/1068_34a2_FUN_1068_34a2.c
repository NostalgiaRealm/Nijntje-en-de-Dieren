
/* ==== FUN_1068_34a2 @ 1068:34a2 ==== 
 * signature: undefined __stdcall16far FUN_1068_34a2(void)
 * body: 1068:34a2-1068:3500
 */

void __stdcall16far
FUN_1068_34a2(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar4 = local_102;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  uVar1 = (undefined2)param_3;
  uVar5 = unaff_SS;
  FUN_1068_3397(param_1 + -1,1,uVar1,uVar2);
  FUN_1068_33d8((int)param_4,(int)((ulong)param_4 >> 0x10));
  puVar3 = local_202;
  FUN_1068_3397(0xff,param_1,uVar1,uVar2);
  FUN_1068_33d8(puVar3,unaff_SS);
  FUN_1068_3373(param_2,uVar1,uVar2,puVar4,uVar5);
  return;
}


