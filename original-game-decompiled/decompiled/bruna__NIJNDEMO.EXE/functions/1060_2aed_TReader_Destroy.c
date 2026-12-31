
/* ==== TReader_Destroy @ 1060:2aed ==== 
 * signature: undefined __stdcall16far TReader_Destroy(void)
 * body: 1060:2aed-1060:2b28
 */

void __stdcall16far TReader_Destroy(undefined4 param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar3 = *(int *)(iVar5 + 0xe) - *(int *)(iVar5 + 0x10);
  iVar4 = iVar3 >> 0xf;
  uVar9 = 1;
  puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 4);
  uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar6 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)();
  TFiler_Destroy(iVar5,uVar7,0);
  if (param_2 != '\0') {
    FUN_1068_3938(puVar6,uVar8,uVar9,iVar3,iVar4);
  }
  return;
}


