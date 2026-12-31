
/* ==== FUN_1008_8e26 @ 1008:8e26 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_8e26(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:8e26-1008:8eee
 */

undefined4 __stdcall16far
FUN_1008_8e26(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,undefined2 param_7,uint param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 uVar9;
  long lVar10;
  undefined2 *puVar11;
  
  lVar10 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar4 = (uint *)((int)lVar10 + param_6);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  uVar5 = uVar1 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x105826c1);
  iVar8 = 0;
  puVar7 = (undefined2 *)FUN_1040_2bb2(0x56);
  if (iVar8 == 0 && puVar7 == (undefined2 *)0x0) {
    puVar11 = (undefined2 *)0x0;
  }
  else {
    puVar11 = FUN_1010_a24c((undefined2 *)CONCAT22(iVar8,puVar7));
  }
  uVar9 = (undefined2)((ulong)puVar11 >> 0x10);
  puVar7 = (undefined2 *)puVar11;
  puVar7[4] = uVar5 + uVar6;
  puVar7[5] = uVar2 + (0xfffe < uVar1) + (uint)CARRY2(uVar5,uVar6);
  puVar7[2] = param_1;
  puVar7[3] = param_2;
  FUN_1010_4bbe(param_3,puVar11);
  iVar8 = *(int *)((int)param_3 + 4);
  iVar3 = *(int *)((int)param_3 + 6);
  puVar7[0x12] = iVar8 + -1;
  puVar7[0x13] = iVar3 - (uint)(iVar8 == 0);
  return CONCAT22(param_9 + (uint)(0xfffe < param_8),param_8 + 1);
}


