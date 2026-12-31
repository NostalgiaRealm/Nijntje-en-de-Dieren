
/* ==== THintWindow_virtual_7c @ 1050:6945 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_7c(void)
 * body: 1050:6945-1050:69a9
 */

void __stdcall16far THintWindow_virtual_7c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined1 local_20a [256];
  undefined1 local_10a [256];
  int local_a [4];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar8 = puVar2;
  uVar6 = uVar3;
  (*(code *)*puVar1)();
  FUN_1068_3218(8,local_a,unaff_SS,puVar8,uVar6);
  local_a[0] = local_a[0] + 1;
  FUN_1040_20b8((int)puVar2[0x36],(int)((ulong)puVar2[0x36] >> 0x10));
  puVar7 = local_10a;
  puVar5 = local_20a;
  uVar6 = unaff_SS;
  uVar9 = unaff_SS;
  FUN_1050_1d53(puVar2,uVar3);
  uVar4 = FUN_1068_09cc(puVar5,uVar6,puVar7,uVar9);
  DRAWTEXT(0x1068,0x810,local_a,unaff_SS,0xffff,uVar4);
  return;
}


