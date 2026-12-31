
/* ==== FUN_1060_1b16 @ 1060:1b16 ==== 
 * signature: undefined __stdcall16far FUN_1060_1b16(void)
 * body: 1060:1b16-1060:1b77
 */

void __stdcall16far FUN_1060_1b16(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar3 = (undefined2)param_2;
  FUN_1060_4322(uVar3,uVar4);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)(0x1060,(undefined4 *)param_1,uVar5);
  local_6 = iVar2 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar6 = local_106;
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      uVar7 = unaff_SS;
      (*(code *)*puVar1)(0x1060,(undefined4 *)param_1,uVar5,local_4,puVar6);
      FUN_1060_4952(uVar3,uVar4,puVar6,uVar7);
      if (local_4 == local_6) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_1060_4335(uVar3,uVar4);
  return;
}


