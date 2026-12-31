
/* ==== TWinControl_virtual_38 @ 1050:5f82 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_38(void)
 * body: 1050:5f82-1050:5ffa
 */

int __stdcall16far TWinControl_virtual_38(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_104 [256];
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
    uVar1 = FUN_1050_61ac(iVar2,uVar3);
    local_4 = GETDC(0x1050,uVar1);
  }
  else {
    uVar1 = FUN_1050_61ac(iVar2,uVar3);
    local_4 = GETDCEX(0x1050,0x12,0,0);
  }
  if (local_4 == 0) {
    puVar5 = local_104;
    FUN_1068_0796(0xf025);
    uVar4 = FUN_1068_12f8(0x22,0x1050,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
    FUN_1068_2f96(0x1068,uVar4,uVar1);
  }
  *param_2 = *(undefined2 *)(iVar2 + 0xa2);
  return local_4;
}


