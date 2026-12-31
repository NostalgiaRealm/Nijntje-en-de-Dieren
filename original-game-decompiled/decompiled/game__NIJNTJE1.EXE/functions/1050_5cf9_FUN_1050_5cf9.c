
/* ==== FUN_1050_5cf9 @ 1050:5cf9 ==== 
 * signature: undefined __stdcall16far FUN_1050_5cf9(undefined4 param_1)
 * body: 1050:5cf9-1050:5d6e;1050:5d83-1050:5d97
 */

void __stdcall16far FUN_1050_5cf9(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int in_stack_0000ffe6;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar3 = (int)uVar1;
  if (*(int *)(iVar3 + 6) == 0 && *(int *)(iVar3 + 8) == 0) {
    puVar5 = (undefined4 *)FUN_1070_3924(0x524,0x1068,'\x01');
    DAT_1078_0c6c = &stack0xffee;
    puVar2 = &stack0xffee;
    if (*(int *)(iVar3 + 10) != 0) {
      in_stack_0000ffe6 = *(int *)(iVar3 + 0xc);
      FUN_1050_38db(in_stack_0000ffe6,*(int *)(iVar3 + 10),puVar5);
      puVar2 = DAT_1078_0c6c;
    }
    DAT_1078_0c6c = puVar2;
    FUN_1068_2252(puVar5);
    DAT_1078_0c6c = (undefined1 *)in_stack_0000ffe6;
    *(undefined2 *)(iVar3 + 6) = (undefined4 *)puVar5;
    *(undefined2 *)(iVar3 + 8) = (int)((ulong)puVar5 >> 0x10);
  }
  return;
}


