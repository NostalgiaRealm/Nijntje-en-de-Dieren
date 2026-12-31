
/* ==== FUN_1060_22bf @ 1060:22bf ==== 
 * signature: undefined __stdcall16far FUN_1060_22bf(void)
 * body: 1060:22bf-1060:2313
 */

void __stdcall16far FUN_1060_22bf(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_102 [256];
  
  lVar1 = CONCAT22(param_3,param_2);
  if (param_2 != 0 || param_3 != 0) {
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    uVar2 = (undefined2)param_4;
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    lVar6 = (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    if (lVar6 != lVar1) {
      puVar8 = local_102;
      FUN_1068_0796(0xf003);
      uVar7 = FUN_1068_12f8(0x164,0x1060,CONCAT11(extraout_AH,1),puVar8,unaff_SS);
      FUN_1068_2f96(0x1068,uVar7,puVar3,uVar5,param_2,param_3,uVar2,uVar4);
    }
  }
  return;
}


