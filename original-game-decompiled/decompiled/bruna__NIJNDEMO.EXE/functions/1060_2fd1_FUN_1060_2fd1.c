
/* ==== FUN_1060_2fd1 @ 1060:2fd1 ==== 
 * signature: undefined __stdcall16near FUN_1060_2fd1(void)
 * body: 1060:2fd1-1060:3031;1060:3083-1060:3086
 */

void FUN_1060_2fd1(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uStack_10e;
  undefined1 *puStack_10c;
  undefined2 uStack_10a;
  undefined1 local_102 [256];
  
  puStack_10c = &stack0xfffe;
  uStack_10a = 0x2fc7;
  uStack_10e = DAT_1070_0bbe;
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 6);
  uVar9 = *(undefined2 *)(iVar1 + 0x18);
  uVar8 = *(undefined2 *)(iVar1 + 0x16);
  uVar7 = 0x2f01;
  uVar6 = *(undefined2 *)(iVar1 + 0x14);
  uVar2 = *(undefined2 *)(iVar1 + 0x12);
  puVar4 = local_102;
  DAT_1070_0bbe = &uStack_10e;
  uVar5 = unaff_SS;
  FUN_1060_3cf0((int)*(undefined4 *)(param_1 + 6),(int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10)
               );
  uVar3 = FUN_1060_0809(puVar4,uVar5,uVar2,uVar6);
  iVar1 = (int)uVar3;
  uVar3 = (*(code *)*(undefined2 *)(iVar1 + 0x2c))(0x1060,uVar3,uVar7,uVar8,uVar9);
  *(undefined2 *)(param_1 + -4) = (int)uVar3;
  *(undefined2 *)(param_1 + -2) = (int)((ulong)uVar3 >> 0x10);
  DAT_1070_0bbe = (undefined2 *)iVar1;
  return;
}


