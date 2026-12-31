
/* ==== FUN_1058_717e @ 1058:717e ==== 
 * signature: undefined __stdcall16far FUN_1058_717e(void)
 * body: 1058:717e-1058:71df
 */

void __stdcall16far FUN_1058_717e(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_244 [256];
  undefined1 local_144 [258];
  undefined1 local_42 [64];
  
  puVar5 = local_42;
  puVar3 = local_244;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = unaff_SS;
  uVar6 = unaff_SS;
  FUN_1058_6b51((int)param_1,uVar1);
  FUN_1068_09ea(0x3f,puVar3,uVar4,puVar5,uVar6);
  puVar5 = local_144;
  puVar3 = local_244;
  uVar4 = unaff_SS;
  FUN_1068_13f8((int)param_2,(int)((ulong)param_2 >> 0x10));
  uVar2 = FUN_1068_09cc(puVar3,unaff_SS,puVar5,uVar4);
  FUN_1068_0a0f(0xa6e,0x1070,uVar2);
  FUN_1058_7112((int)param_1,uVar1,0x10,local_42);
  return;
}


