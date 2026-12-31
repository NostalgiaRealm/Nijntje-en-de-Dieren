
/* ==== FUN_1050_69d4 @ 1050:69d4 ==== 
 * signature: undefined4 __stdcall16far FUN_1050_69d4(undefined4 param_1, char param_2, int param_3, int param_4)
 * body: 1050:69d4-1050:6a8f
 */

undefined4 __stdcall16far FUN_1050_69d4(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1070_3924(iVar2,uVar3,'\0');
  if ((param_3 < 1) || (param_4 < 1)) {
    FUN_1050_23ef(0xf022);
  }
  uVar4 = TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  *(undefined2 *)(iVar2 + 0xe) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x10) = (int)((ulong)uVar4 >> 0x10);
  puVar6 = (undefined4 *)*(undefined4 *)(iVar2 + 0xe);
  puVar1 = (undefined2 *)((int)*puVar6 + 0x24);
  (*(code *)*puVar1)(0x1050,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10),param_3);
  puVar5 = (undefined4 *)puVar6;
  uVar4 = TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  *(undefined2 *)(iVar2 + 0x12) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x14) = (int)((ulong)uVar4 >> 0x10);
  uVar4 = FUN_1070_3924(0x2a3,0x1068,'\x01');
  *(undefined2 *)(iVar2 + 0x16) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x18) = (int)((ulong)uVar4 >> 0x10);
  *(int *)(iVar2 + 6) = param_3;
  *(int *)(iVar2 + 4) = param_4;
  *(undefined2 *)(iVar2 + 0xc) = 4;
  if (param_2 != '\0') {
    DAT_1078_0c6c = puVar5;
  }
  return param_1;
}


