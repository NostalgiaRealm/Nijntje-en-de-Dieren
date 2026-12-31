
/* ==== TComponent_virtual_20 @ 1060:4ded ==== 
 * signature: undefined __stdcall16far TComponent_virtual_20(void)
 * body: 1060:4ded-1060:4e5f
 */

void __stdcall16far
TComponent_virtual_20
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_4 != 0 || param_5 != 0) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    uVar2 = (undefined2)param_2;
    iVar1 = FUN_1068_05d2(uVar2,uVar3,(int)param_3,(int)((ulong)param_3 >> 0x10));
    if (iVar1 != 0) {
      lVar4 = FUN_1060_4e60((int)param_1,(int)((ulong)param_1 >> 0x10),uVar2,uVar3);
      if (lVar4 != 0) {
        puVar6 = local_10a;
        local_6 = 4;
        local_a = uVar2;
        local_8 = uVar3;
        FUN_1068_07bb(0,&local_a,unaff_SS,0xf00f);
        uVar5 = FUN_1068_12f8(0x273,0x1060,CONCAT11(extraout_AH,1),puVar6,unaff_SS);
        FUN_1068_2f96(0x1068,uVar5);
      }
    }
  }
  return;
}


