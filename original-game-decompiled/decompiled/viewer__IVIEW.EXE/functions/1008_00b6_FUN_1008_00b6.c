
/* ==== FUN_1008_00b6 @ 1008:00b6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_00b6(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:00b6-1008:0174
 */

undefined4 __stdcall16far
FUN_1008_00b6(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  undefined2 *puVar8;
  
  lVar7 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar2 = (uint *)((int)lVar7 + param_5);
  uVar1 = *puVar2;
  iVar4 = puVar2[1] + (uint)(0xfffe < uVar1);
  iVar5 = iVar4;
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x54);
  if (iVar5 == 0 && puVar3 == (undefined2 *)0x0) {
    puVar8 = (undefined2 *)0x0;
  }
  else {
    puVar8 = FUN_1010_62d6((undefined2 *)CONCAT22(iVar5,puVar3));
  }
  uVar6 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar3 = (undefined2 *)puVar8;
  puVar3[4] = uVar1 + 1;
  puVar3[5] = iVar4;
  puVar3[2] = (int)param_1;
  puVar3[3] = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar8);
  iVar5 = *(int *)((int)param_2 + 4);
  iVar4 = *(int *)((int)param_2 + 6);
  puVar3[0x12] = iVar5 + -1;
  puVar3[0x13] = iVar4 - (uint)(iVar5 == 0);
  *(undefined2 *)((int)param_1 + 0x1ae) = 1;
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


