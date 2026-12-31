
/* ==== TStrings_virtual_38 @ 1060:1455 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_38(void)
 * body: 1060:1455-1060:1502
 */

void __stdcall16far TStrings_virtual_38(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  undefined4 local_6;
  
  puVar8 = local_206;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar5 = puVar2;
  uVar6 = uVar3;
  uVar7 = param_3;
  (*(code *)*puVar1)();
  FUN_1068_3373(0xff,local_106,unaff_SS,puVar5,uVar6);
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  local_6 = (*(code *)*puVar1)(0x1068,puVar2,uVar3,param_3,uVar7,puVar8);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1068,puVar2,uVar3,param_2,local_206);
  puVar1 = (undefined2 *)((int)*param_1 + 0x18);
  (*(code *)*puVar1)(0x1068,puVar2,uVar3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar4 = (*(code *)*puVar1)(0x1068,puVar2,uVar3,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar1)(0x1068,puVar2,uVar3,uVar4);
  puVar1 = (undefined2 *)((int)*param_1 + 0x18);
  (*(code *)*puVar1)(0x1068,puVar2,uVar3,local_106);
  puVar1 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar1)(0x1068,puVar2,uVar3,local_6,param_2);
  return;
}


