
/* ==== FUN_1058_6f7f @ 1058:6f7f ==== 
 * signature: undefined __stdcall16far FUN_1058_6f7f(void)
 * body: 1058:6f7f-1058:6fcd;1058:6fee-1058:7019
 */

void __stdcall16far FUN_1058_6f7f(undefined4 param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uStack_12;
  undefined1 *puStack_10;
  undefined2 uStack_e;
  
  uStack_e = 0x6f8c;
  puVar6 = (undefined4 *)(*(code *)*(undefined2 *)(param_3 + -0xc))();
  uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined4 *)puVar6;
  *param_2 = puVar2;
  ((undefined2 *)param_2)[1] = uVar3;
  uStack_e = 0x6f75;
  uStack_12 = DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*puVar6 + 0x2c);
  DAT_1070_0bbe = (undefined4 *)&uStack_12;
  puStack_10 = &stack0xfffe;
  (*(code *)*puVar1)();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  DAT_1070_0bbe = puVar2;
  if (*(int *)(iVar4 + 0x20) == 0 && *(int *)(iVar4 + 0x22) == 0) {
    FUN_1050_6179(puVar6);
    *(undefined2 *)(iVar4 + 0x20) = puVar2;
    *(undefined2 *)(iVar4 + 0x22) = uVar3;
  }
  return;
}


