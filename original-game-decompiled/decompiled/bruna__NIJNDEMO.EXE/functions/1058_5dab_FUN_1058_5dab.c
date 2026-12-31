
/* ==== FUN_1058_5dab @ 1058:5dab ==== 
 * signature: undefined __stdcall16far FUN_1058_5dab(void)
 * body: 1058:5dab-1058:5df9
 */

void __stdcall16far FUN_1058_5dab(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  
  puVar6 = (undefined2 *)FUN_1068_2521(8);
  uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined2 *)puVar6;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar1 = *(undefined2 *)(iVar4 + 0x28);
  *puVar6 = *(undefined2 *)(iVar4 + 0x26);
  puVar2[1] = uVar1;
  puVar2[2] = param_3;
  puVar2[3] = param_2;
  *(undefined2 *)(iVar4 + 0x26) = puVar2;
  *(undefined2 *)(iVar4 + 0x28) = uVar3;
  return;
}


