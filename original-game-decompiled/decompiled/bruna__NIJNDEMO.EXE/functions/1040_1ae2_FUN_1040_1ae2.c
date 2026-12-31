
/* ==== FUN_1040_1ae2 @ 1040:1ae2 ==== 
 * signature: undefined __stdcall16far FUN_1040_1ae2(void)
 * body: 1040:1ae2-1040:1b6c
 */

void __stdcall16far FUN_1040_1ae2(undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar10 = puVar2;
  uVar11 = uVar5;
  (*(code *)*puVar1)();
  FUN_1040_21a8(puVar2,uVar5,0xb);
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1040_21a8((int)param_3,uVar6,1);
  uVar9 = *(undefined2 *)(puVar2 + 1);
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  piVar3 = (int *)param_4;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  STRETCHBLT(0x1040,*(undefined2 *)((int)puVar2 + 0x17),*(undefined2 *)((int)puVar2 + 0x19),
             piVar4[3] - piVar4[1],piVar4[2] - *param_2,piVar4[1],*param_2,
             *(undefined2 *)((int)param_3 + 4),piVar3[3] - piVar3[1],piVar3[2] - *param_4,piVar3[1],
             *param_4);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar2,uVar5,uVar9,puVar10,uVar11);
  return;
}


