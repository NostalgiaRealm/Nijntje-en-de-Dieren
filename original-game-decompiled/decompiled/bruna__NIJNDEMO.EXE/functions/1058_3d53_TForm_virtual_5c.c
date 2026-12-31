
/* ==== TForm_virtual_5c @ 1058:3d53 ==== 
 * signature: undefined __stdcall16far TForm_virtual_5c(void)
 * body: 1058:3d53-1058:3e53
 */

void __stdcall16far TForm_virtual_5c(undefined4 param_1,undefined2 *param_2)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_11c [256];
  undefined2 *local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  puVar3 = (undefined2 *)param_2;
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if ((*(char *)(iVar2 + 0xf2) == '\x01') && ((*(byte *)(iVar2 + 0x18) & 0x10) == 0)) {
    uVar6 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
    iVar4 = (int)DAT_1070_1580;
    if ((*(int *)(iVar4 + 0x20) == 0 && *(int *)(iVar4 + 0x22) == 0) ||
       (*(int *)((int)*(undefined4 *)(iVar4 + 0x20) + 0x10e) == 0)) {
      puVar8 = local_11c;
      uVar6 = unaff_SS;
      FUN_1068_0796(0xf039);
      uVar7 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar8,uVar6);
      unaff_CS = 0x1068;
      FUN_1068_2f96(0x1068,uVar7);
    }
    local_1c = puVar3 + 0x1a;
    local_18 = *param_2;
    local_16 = puVar3[1];
    local_14 = DAT_1070_0bf2;
    local_12 = puVar3[6];
    local_10 = puVar3[7];
    local_e = puVar3[8];
    local_c = puVar3[9];
    local_a = puVar3[2];
    local_8 = puVar3[3];
    local_6 = puVar3[0xb];
    local_4 = puVar3[0xc];
    local_1a = uVar1;
    uVar1 = SENDMESSAGE(unaff_CS,&local_1c,unaff_SS,0,0x220);
    *(undefined2 *)(iVar2 + 0xa2) = uVar1;
    *(byte *)(iVar2 + 0xf5) = *(byte *)(iVar2 + 0xf5) | 0x10;
  }
  else {
    TWinControl_virtual_5c(iVar2,uVar5,puVar3,uVar1);
    *(byte *)(iVar2 + 0xf5) = *(byte *)(iVar2 + 0xf5) & 0xef;
  }
  return;
}


