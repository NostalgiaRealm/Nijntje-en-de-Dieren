
/* ==== FUN_1050_178a @ 1050:178a ==== 
 * signature: undefined4 __stdcall16far FUN_1050_178a(undefined4 param_1, char param_2)
 * body: 1050:178a-1050:1888
 */

undefined4 __stdcall16far FUN_1050_178a(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_3924(iVar1,uVar3,'\0');
  uVar5 = FUN_1050_0e96(&UNK_1050_0310,'\x01');
  *(undefined2 *)(iVar1 + 7) = (int)uVar5;
  *(undefined2 *)(iVar1 + 9) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 7) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 7);
  *(undefined2 *)(iVar2 + 4) = 0x2386;
  *(undefined2 *)(iVar2 + 6) = 0x1050;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  uVar5 = FUN_1050_1276(&UNK_1050_0411,'\x01');
  *(undefined2 *)(iVar1 + 0xb) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xd) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xb) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xb);
  *(undefined2 *)(iVar2 + 4) = 0x23a9;
  *(undefined2 *)(iVar2 + 6) = 0x1050;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  uVar5 = FUN_1050_14f9(&UNK_1050_04d4,'\x01');
  *(undefined2 *)(iVar1 + 0xf) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x11) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xf) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xf);
  *(undefined2 *)(iVar2 + 4) = 0x23cc;
  *(undefined2 *)(iVar2 + 6) = 0x1050;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  *(undefined2 *)(iVar1 + 0x17) = 0x20;
  *(undefined2 *)(iVar1 + 0x19) = 0xcc;
  *(undefined1 *)(iVar1 + 6) = 0;
  FUN_1068_0c2b(DAT_1078_1694,iVar1,uVar3);
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


