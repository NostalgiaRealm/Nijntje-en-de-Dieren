
/* ==== TCustomLabel_virtual_54 @ 1038:27e4 ==== 
 * signature: undefined __stdcall16far TCustomLabel_virtual_54(void)
 * body: 1038:27e4-1038:289c
 */

void __stdcall16far TCustomLabel_virtual_54(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 local_16 [8];
  int local_e;
  undefined2 uStack_c;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uStack_c = (undefined2)((ulong)*(undefined4 *)((int)puVar3 + 0x8a) >> 0x10);
  local_e = (int)*(undefined4 *)((int)puVar3 + 0x8a);
  cVar2 = FUN_1038_29b2(puVar3,uVar4);
  if (cVar2 == '\0') {
    FUN_1040_1656((int)*(undefined4 *)(local_e + 0xf),
                  (int)((ulong)*(undefined4 *)(local_e + 0xf) >> 0x10),*(undefined2 *)(puVar3 + 0xe)
                  ,*(undefined2 *)((int)puVar3 + 0x3a));
    FUN_1040_174e((int)*(undefined4 *)(local_e + 0xf),
                  (int)((ulong)*(undefined4 *)(local_e + 0xf) >> 0x10),0);
    puVar7 = local_16;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    uVar6 = unaff_SS;
    (*(code *)*puVar1)(0x1040,puVar3,uVar4,puVar7);
    FUN_1040_1c74(local_e,uStack_c,puVar7,uVar6);
  }
  FUN_1040_174e((int)*(undefined4 *)(local_e + 0xf),
                (int)((ulong)*(undefined4 *)(local_e + 0xf) >> 0x10),1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar5 = puVar3;
  uVar6 = uVar4;
  (*(code *)*puVar1)(0x1040,puVar3,uVar4,local_16);
  FUN_1068_3218(8,local_a,unaff_SS,puVar5,uVar6);
  FUN_1038_2717(puVar3,uVar4,*(uint *)(*(char *)((int)puVar3 + 0x92) * 2 + 0x2a6) | 0x50,local_a,
                unaff_SS);
  return;
}


