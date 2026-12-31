
/* ==== FUN_1038_289d @ 1038:289d ==== 
 * signature: undefined __stdcall16far FUN_1038_289d(void)
 * body: 1038:289d-1038:2969
 */

void __stdcall16far FUN_1038_289d(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 local_16 [8];
  undefined1 local_e [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (((*(byte *)(puVar2 + 6) & 2) == 0) && (*(char *)((int)puVar2 + 0x93) != '\0')) {
    puVar6 = local_16;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar4 = puVar2;
    uVar5 = uVar3;
    (*(code *)*puVar1)();
    FUN_1068_3218(8,local_e,unaff_SS,puVar4,uVar5);
    local_4 = GETDC(0x1068,0,puVar6);
    FUN_1040_2143((int)*(undefined4 *)((int)puVar2 + 0x8a),
                  (int)((ulong)*(undefined4 *)((int)puVar2 + 0x8a) >> 0x10),local_4);
    FUN_1038_2717(puVar2,uVar3,*(uint *)(*(char *)(puVar2 + 0x25) * 2 + 0x2ac) | 0x440,local_e,
                  unaff_SS);
    FUN_1040_2143((int)*(undefined4 *)((int)puVar2 + 0x8a),
                  (int)((ulong)*(undefined4 *)((int)puVar2 + 0x8a) >> 0x10),0);
    uVar5 = 0;
    RELEASEDC(0x1040,local_4);
    local_6 = *(int *)((int)puVar2 + 0x1e);
    if (*(char *)((int)puVar2 + 0x92) == '\x01') {
      local_6 = local_6 + (*(int *)((int)puVar2 + 0x22) - local_a);
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    (*(code *)*puVar1)(0x1340,puVar2,uVar3,local_8,local_a,*(undefined2 *)(puVar2 + 8),local_6,uVar5
                      );
  }
  return;
}


