
/* ==== TWinControl_virtual_58 @ 1050:3adc ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_58(void)
 * body: 1050:3adc-1050:3c3a
 */

void __stdcall16far TWinControl_virtual_58(undefined4 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  undefined1 local_106 [256];
  undefined2 *local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  uVar7 = 0x1068;
  FUN_1068_3821(0,0x74,puVar3,uVar5);
  local_6 = param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar2 = *(undefined2 *)((int)puVar4 + 0x32);
  *param_2 = *(undefined2 *)(puVar4 + 0xc);
  puVar3[1] = uVar2;
  puVar3[2] = 0;
  puVar3[3] = 0x4400;
  if ((*(byte *)((int)puVar4 + 0x26) & 1) != 0) {
    uVar1 = puVar3[3];
    puVar3[2] = puVar3[2];
    puVar3[3] = uVar1 | 0x200;
  }
  if (((*(byte *)(puVar4 + 6) & 0x10) == 0) && (*(char *)((int)puVar4 + 0x2a) == '\0')) {
    uVar1 = puVar3[3];
    puVar3[2] = puVar3[2];
    puVar3[3] = uVar1 | 0x800;
  }
  if (*(char *)(puVar4 + 0x29) != '\0') {
    uVar1 = puVar3[3];
    puVar3[2] = puVar3[2];
    puVar3[3] = uVar1 | 1;
  }
  puVar3[6] = *(undefined2 *)((int)puVar4 + 0x1e);
  puVar3[7] = *(undefined2 *)(puVar4 + 8);
  puVar3[8] = *(undefined2 *)((int)puVar4 + 0x22);
  puVar3[9] = *(undefined2 *)(puVar4 + 9);
  puVar3[10] = 0;
  if (*(int *)((int)puVar4 + 0x1a) != 0 || *(int *)(puVar4 + 7) != 0) {
    uVar7 = 0x1050;
    uVar2 = FUN_1050_61ac((int)*(undefined4 *)((int)puVar4 + 0x1a),
                          (int)((ulong)*(undefined4 *)((int)puVar4 + 0x1a) >> 0x10));
    ((undefined2 *)local_6)[10] = uVar2;
  }
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  puVar3 = (undefined2 *)local_6;
  puVar3[0xd] = 0xb;
  puVar3[0xe] = 0x3e0;
  puVar3[0xf] = 0x1340;
  uVar2 = LOADCURSOR(uVar7,0x7f00,0);
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  puVar3 = (undefined2 *)local_6;
  puVar3[0x14] = uVar2;
  puVar3[0x15] = 0;
  puVar3 = puVar3 + 0x1a;
  puVar8 = local_106;
  FUN_1068_3a16((int)*param_1,(int)((ulong)*param_1 >> 0x10));
  FUN_1068_09cc(puVar8,unaff_SS,puVar3,uVar5);
  return;
}


