
/* ==== FUN_1050_1beb @ 1050:1beb ==== 
 * signature: undefined __stdcall16far FUN_1050_1beb(void)
 * body: 1050:1beb-1050:1c39
 */

void __stdcall16far FUN_1050_1beb(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 local_12 [8];
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  puVar6 = local_12;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar4 = puVar2;
  uVar5 = uVar3;
  (*(code *)*puVar1)();
  FUN_1068_3218(8,local_a,unaff_SS,puVar4,uVar5);
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  (*(code *)*puVar1)(0x1068,puVar2,uVar3,(*(int *)(puVar2 + 9) - local_4) + param_3,
                     (*(int *)((int)puVar2 + 0x22) - local_6) + param_2,*(undefined2 *)(puVar2 + 8),
                     *(undefined2 *)((int)puVar2 + 0x1e),puVar6);
  return;
}


