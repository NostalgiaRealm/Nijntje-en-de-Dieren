
/* ==== TTabPage_virtual_18 @ 1010:1c57 ==== 
 * signature: undefined TTabPage_virtual_18(void)
 * body: 1010:1c57-1010:1ce0
 */

void TTabPage_virtual_18(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  iVar4 = (int)param_3;
  uStack_8 = *(undefined2 *)(iVar4 + 0x1c);
  uStack_a = *(undefined2 *)(iVar4 + 0x1a);
  puStack_c = (undefined1 *)0x1010;
  uStack_e = 0x1ed;
  uVar6 = 0x1068;
  cVar3 = FUN_1068_3b7e();
  if (cVar3 != '\0') {
    uStack_8 = param_2._2_2_;
    uStack_a = (undefined2)param_2;
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0xde);
    puStack_c = (undefined1 *)((ulong)uVar2 >> 0x10);
    uStack_e = (undefined2)uVar2;
    uVar6 = 0x1060;
    FUN_1060_0c2b();
  }
  local_6 = *(undefined2 *)(iVar4 + 0x16);
  local_4 = *(undefined2 *)(iVar4 + 0x18);
  uVar1 = *(undefined2 *)(iVar4 + 0x14);
  *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar4 + 0x12);
  *(undefined2 *)(iVar4 + 0x18) = uVar1;
  uStack_a = 0x1c51;
  uStack_e = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_e;
  uVar1 = (undefined2)param_2;
  puStack_c = &stack0xfffe;
  uStack_8 = uVar6;
  TWinControl_virtual_18(uVar6,(undefined2)param_2,param_2._2_2_,iVar4,uVar5);
  DAT_1070_0bbe = (undefined2 *)uVar1;
  *(undefined2 *)(iVar4 + 0x16) = local_6;
  *(undefined2 *)(iVar4 + 0x18) = local_4;
  return;
}


