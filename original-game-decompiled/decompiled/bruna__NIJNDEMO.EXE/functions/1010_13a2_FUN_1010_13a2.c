
/* ==== FUN_1010_13a2 @ 1010:13a2 ==== 
 * signature: undefined __stdcall16far FUN_1010_13a2(void)
 * body: 1010:13a2-1010:1504
 */

void __stdcall16far FUN_1010_13a2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined1 local_20a [256];
  undefined1 local_10a [256];
  undefined1 local_a [4];
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x8e) == '\0') {
    uVar6 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)(iVar2 + 0x1a),*(undefined2 *)(iVar2 + 0x1c));
    uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    FUN_1040_1fa3((int)*(undefined4 *)(iVar2 + 0x8a),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10),
                  *(undefined2 *)((int)uVar6 + 0xf0),*(undefined2 *)((int)uVar6 + 0xf2));
  }
  else {
    uVar6 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)(iVar2 + 0x1a),*(undefined2 *)(iVar2 + 0x1c));
    uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
    FUN_1040_1fa3((int)*(undefined4 *)(iVar2 + 0x8a),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10),
                  *(undefined2 *)((int)uVar6 + 0xf4),*(undefined2 *)((int)uVar6 + 0xf6));
  }
  uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x8a) + 7);
  uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar3 = (int)uVar6;
  uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar2 + 0x8a) + 0xb);
  FUN_1040_13ac((int)uVar6,(int)((ulong)uVar6 >> 0x10),*(undefined2 *)(iVar3 + 0x10),
                *(undefined2 *)(iVar3 + 0x12));
  FUN_1068_3821(0,8,local_a,unaff_SS);
  FUN_1040_20b8((int)*(undefined4 *)(iVar2 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10));
  puVar8 = local_10a;
  puVar7 = local_20a;
  uVar5 = unaff_SS;
  uVar9 = unaff_SS;
  FUN_1050_1d53(iVar2,uVar4);
  uVar6 = FUN_1068_09cc(puVar7,uVar5,puVar8,uVar9);
  DRAWTEXT(0x1068,0x420,local_a,unaff_SS,0xffff,uVar6);
  iVar3 = FUN_1050_18a9(iVar2,uVar4);
  if (iVar3 + -10 < local_6) {
    local_6 = FUN_1050_18a9(iVar2,uVar4);
    local_6 = local_6 + -10;
  }
  puVar8 = local_a;
  iVar3 = FUN_1050_18a9(iVar2,uVar4);
  iVar3 = (iVar3 - local_6) / 2;
  iVar1 = FUN_1050_18f4(iVar2,uVar4);
  OFFSETRECT(0x1050,(iVar1 - local_4) / 2,iVar3,puVar8);
  INFLATERECT(0x1340,1,2,local_a);
  FUN_1040_1c38((int)*(undefined4 *)(iVar2 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x8a) >> 0x10),local_a,unaff_SS);
  return;
}


