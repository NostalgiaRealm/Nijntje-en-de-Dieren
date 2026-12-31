
/* ==== FUN_1060_2314 @ 1060:2314 ==== 
 * signature: undefined __stdcall16far FUN_1060_2314(void)
 * body: 1060:2314-1060:2369
 */

void __stdcall16far FUN_1060_2314(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  long lVar2;
  undefined1 extraout_AH;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_102 [256];
  
  lVar2 = CONCAT22(param_3,param_2);
  if (param_2 != 0 || param_3 != 0) {
    uVar5 = (undefined2)((ulong)param_4 >> 0x10);
    uVar3 = (undefined2)param_4;
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined4 *)param_1;
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    lVar7 = (*(code *)*puVar1)();
    if (lVar7 != lVar2) {
      puVar9 = local_102;
      FUN_1068_0796(0xf004);
      uVar8 = FUN_1068_12f8(399,0x1060,CONCAT11(extraout_AH,1),puVar9,unaff_SS);
      FUN_1068_2f96(0x1068,uVar8,puVar4,uVar6,param_2,param_3,uVar3,uVar5);
    }
  }
  return;
}


