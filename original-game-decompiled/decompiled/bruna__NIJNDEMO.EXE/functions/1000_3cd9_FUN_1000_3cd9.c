
/* ==== FUN_1000_3cd9 @ 1000:3cd9 ==== 
 * signature: undefined __stdcall16far FUN_1000_3cd9(void)
 * body: 1000:3cd9-1000:3d91
 */

undefined4 __stdcall16far
FUN_1000_3cd9(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_406 [256];
  undefined1 local_306 [256];
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  undefined2 local_6;
  
  local_6 = 0x3ce4;
  FUN_1068_27e3();
  puVar5 = local_206;
  uVar4 = unaff_SS;
  FUN_1000_3b9c((int)param_1,(int)((ulong)param_1 >> 0x10),0x3cd3,0x1068,(int)param_4,
                (int)((ulong)param_4 >> 0x10),(int)param_5,(int)((ulong)param_5 >> 0x10));
  FUN_1068_3373(0xff,local_106,unaff_SS,puVar5,uVar4);
  puVar5 = local_206;
  uVar4 = unaff_SS;
  FUN_1068_3397(2,1,local_106,unaff_SS);
  iVar1 = FUN_1068_05d2(0x3cd4,0x1068,puVar5,uVar4);
  if (iVar1 == 0) {
    puVar5 = local_406;
    uVar6 = unaff_SS;
    FUN_1068_3359(0x3cd7,0x1068);
    puVar3 = local_306;
    uVar4 = unaff_SS;
    FUN_1068_3397(0xff,3,local_106,unaff_SS);
    FUN_1068_33d8(puVar3,uVar4);
    FUN_1068_3373(0xff,local_106,unaff_SS,puVar5,uVar6);
  }
  uVar2 = FUN_1068_0761(param_2,param_3,local_106,unaff_SS);
  return uVar2;
}


