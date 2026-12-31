
/* ==== TStrings_virtual_40 @ 1060:15e6 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_40(void)
 * body: 1060:15e6-1060:1641
 */

uint __stdcall16far TStrings_virtual_40(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_106 [256];
  uint local_6;
  uint local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  iVar2 = (*(code *)*puVar1)();
  local_6 = iVar2 - 1;
  if (local_6 < 0x8000) {
    local_4 = 0;
    while( true ) {
      puVar3 = local_106;
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      uVar4 = unaff_SS;
      (*(code *)*puVar1)(unaff_CS,(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),local_4,puVar3
                        );
      unaff_CS = 0x1068;
      iVar2 = FUN_1068_05d2((int)param_2,(int)((ulong)param_2 >> 0x10),puVar3,uVar4);
      if (iVar2 == 0) break;
      if (local_4 == local_6) goto LAB_1060_1636;
      local_4 = local_4 + 1;
    }
  }
  else {
LAB_1060_1636:
    local_4 = 0xffff;
  }
  return local_4;
}


