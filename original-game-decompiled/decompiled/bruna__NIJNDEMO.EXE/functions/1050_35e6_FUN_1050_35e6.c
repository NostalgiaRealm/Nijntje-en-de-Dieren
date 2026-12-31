
/* ==== FUN_1050_35e6 @ 1050:35e6 ==== 
 * signature: undefined __stdcall16far FUN_1050_35e6(void)
 * body: 1050:35e6-1050:3663
 */

void __stdcall16far FUN_1050_35e6(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uStack_1a;
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uStack_1a = 0x35f4;
  cVar2 = FUN_1050_63ed();
  if (cVar2 == '\0') {
    FUN_1050_3674();
    return;
  }
  if (*(int *)((int)puVar3 + 0xaa) != 0) {
    *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) | 0x10;
    FUN_1050_3674();
    return;
  }
  uStack_1a = 0x3616;
  FUN_1050_3678();
  uStack_1a = DAT_1070_0bbe;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  DAT_1070_0bbe = (undefined4 *)&uStack_1a;
  puVar5 = puVar3;
  uVar6 = uVar4;
  (*(code *)*puVar1)(0x1050,puVar3,uVar4,local_12);
  FUN_1068_3218(8,local_a,unaff_SS,puVar5,uVar6);
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = puVar3;
  (*(code *)*puVar1)(0x1068,puVar3,uVar4,local_a);
  DAT_1070_0bbe = puVar5;
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xef;
  FUN_1050_3687(puVar3,uVar4);
  return;
}


