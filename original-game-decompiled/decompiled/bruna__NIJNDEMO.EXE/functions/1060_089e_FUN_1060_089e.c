
/* ==== FUN_1060_089e @ 1060:089e ==== 
 * signature: undefined __stdcall16far FUN_1060_089e(void)
 * body: 1060:089e-1060:0959
 */

void __stdcall16far FUN_1060_089e(undefined4 param_1)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_14a [8];
  undefined1 local_142 [248];
  undefined1 *local_4a;
  undefined1 local_42 [64];
  
  while( true ) {
    iVar1 = FUN_1060_0e58((int)DAT_1070_0aa0,(int)((ulong)DAT_1070_0aa0 >> 0x10),(int)param_1,
                          param_1._2_2_);
    if (iVar1 != -1) {
      return;
    }
    puVar4 = local_142;
    uVar5 = unaff_SS;
    FUN_1068_3a16((int)param_1,param_1._2_2_);
    FUN_1068_3373(0x3f,local_42,unaff_SS,puVar4,uVar5);
    lVar2 = FUN_1060_073b(local_42,unaff_SS);
    if (lVar2 != 0) {
      puVar4 = local_14a;
      local_4a = local_42;
      uVar5 = unaff_SS;
      FUN_1068_07bb(0,&local_4a,unaff_SS,0xf011);
      uVar3 = FUN_1068_12f8(0x138,0x1060,CONCAT11(extraout_AH,1),puVar4,uVar5);
      FUN_1068_2f96(0x1068,uVar3);
    }
    FUN_1060_0c2b((int)DAT_1070_0aa0,(int)((ulong)DAT_1070_0aa0 >> 0x10),(int)param_1,param_1._2_2_)
    ;
    if ((param_1._2_2_ == 0x1060) && ((int)param_1 == 0x2d1)) break;
    param_1 = FUN_1068_3a31((int)param_1,param_1._2_2_);
  }
  return;
}


