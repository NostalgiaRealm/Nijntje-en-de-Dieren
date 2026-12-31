
/* ==== TControl_virtual_30 @ 1050:193f ==== 
 * signature: undefined __stdcall16far TControl_virtual_30(void)
 * body: 1050:193f-1050:19d3
 */

undefined4 __stdcall16far TControl_virtual_30(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_20e [256];
  undefined1 *local_10e;
  undefined1 local_106 [260];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x1a) == 0 && *(int *)(iVar3 + 0x1c) == 0) {
    puVar7 = local_20e;
    uVar6 = 0xf02a;
    uVar8 = unaff_SS;
    FUN_1060_4edf(iVar3,uVar4);
    local_10e = local_106;
    FUN_1068_07bb(0,&local_10e,unaff_SS,uVar6);
    uVar5 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar7,uVar8);
    unaff_CS = 0x1068;
    FUN_1068_2f96(0x1068,uVar5);
  }
  puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x1a);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
  uVar5 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  return CONCAT22((int)((ulong)uVar5 >> 0x10) + *(int *)(iVar3 + 0x20),
                  (int)uVar5 + *(int *)(iVar3 + 0x1e));
}


