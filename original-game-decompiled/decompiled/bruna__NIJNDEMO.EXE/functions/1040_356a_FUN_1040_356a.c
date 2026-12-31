
/* ==== FUN_1040_356a @ 1040:356a ==== 
 * signature: undefined __stdcall16near FUN_1040_356a(void)
 * body: 1040:356a-1040:367d
 */

void FUN_1040_356a(int param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  byte local_8;
  byte local_7;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  *param_2 = 0x28;
  puVar3[1] = 0;
  puVar3[2] = local_e;
  puVar3[3] = local_e >> 0xf;
  puVar3[4] = local_c;
  puVar3[5] = local_c >> 0xf;
  if (param_1 == 0) {
    puVar3[7] = (uint)local_7 * (uint)local_8;
  }
  else if (param_1 == 2) {
    puVar3[7] = 1;
  }
  else if (param_1 == 0x10) {
    puVar3[7] = 4;
  }
  else if (param_1 == 0x100) {
    puVar3[7] = 8;
  }
  puVar3[6] = 1;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  if ((*(char *)(puVar3 + 7) == '\x10') || (*(char *)(puVar3 + 7) == ' ')) {
    puVar3[7] = 0x18;
  }
  uVar2 = 0;
  uVar1 = FUN_1068_3230(param_3);
  FUN_1040_2e26(uVar1,uVar2);
  uVar1 = extraout_DX;
  uVar2 = FUN_1068_3230();
  puVar3[10] = uVar2;
  puVar3[0xb] = uVar1;
  return;
}


