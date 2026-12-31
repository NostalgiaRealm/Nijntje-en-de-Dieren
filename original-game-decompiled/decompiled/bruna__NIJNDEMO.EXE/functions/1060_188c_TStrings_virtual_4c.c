
/* ==== TStrings_virtual_4c @ 1060:188c ==== 
 * signature: undefined __stdcall16far TStrings_virtual_4c(void)
 * body: 1060:188c-1060:18fb
 */

void __stdcall16far TStrings_virtual_4c(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  undefined4 local_6;
  
  if (param_3 != param_2) {
    puVar7 = local_206;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined4 *)param_1;
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    puVar4 = puVar2;
    uVar5 = uVar3;
    iVar6 = param_3;
    (*(code *)*puVar1)();
    FUN_1068_3373(0xff,local_106,unaff_SS,puVar4,uVar5);
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    local_6 = (*(code *)*puVar1)(0x1068,puVar2,uVar3,param_3,iVar6,puVar7);
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(0x1068,puVar2,uVar3,param_3);
    FUN_1060_1642(puVar2,uVar3,local_6,local_106,unaff_SS,param_2);
  }
  return;
}


