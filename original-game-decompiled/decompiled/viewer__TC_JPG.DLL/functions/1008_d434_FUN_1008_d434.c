
/* ==== FUN_1008_d434 @ 1008:d434 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_d434(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1008:d434-1008:d4e3
 */

undefined2 * __cdecl16far
FUN_1008_d434(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  
  iVar1 = *(int *)(param_1 + 1);
  uVar2 = *(undefined2 *)((int)param_1 + 6);
  uVar5 = uVar2;
  if (param_3 != 1) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    uVar5 = extraout_DX;
  }
  puVar4 = (undefined2 *)FUN_1008_cf8a(param_1,param_2,param_3,0x6c);
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[2] = param_6;
  puVar4[3] = param_5;
  puVar4[4] = param_7;
  puVar4[9] = param_4;
  puVar4[0xb] = 0;
  uVar3 = *(undefined2 *)(iVar1 + 0x42);
  puVar4[0xc] = *(undefined2 *)(iVar1 + 0x40);
  puVar4[0xd] = uVar3;
  *(undefined2 *)(iVar1 + 0x40) = puVar4;
  *(undefined2 *)(iVar1 + 0x42) = uVar5;
  return puVar4;
}


