
/* ==== FUN_1010_1505 @ 1010:1505 ==== 
 * signature: undefined __stdcall16far FUN_1010_1505(void)
 * body: 1010:1505-1010:1644
 */

void __stdcall16far FUN_1010_1505(undefined4 *param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined1 local_212 [256];
  undefined1 local_112 [256];
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  puVar6 = local_a;
  puVar5 = (undefined1 *)param_3;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  puVar3 = (undefined2 *)((int)*param_1 + 0x34);
  puVar11 = puVar7;
  uVar9 = uVar8;
  (*(code *)*puVar3)();
  FUN_1068_3218(8,local_12,unaff_SS,puVar11,uVar9);
  INFLATERECT(0x1068,0xfffd,0xfffc,local_12);
  if (*(char *)((int)puVar7 + 0x8e) == '\0') {
    uVar10 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar7 + 0x1a),
                           *(undefined2 *)(puVar7 + 7));
    uVar9 = (undefined2)((ulong)uVar10 >> 0x10);
    FUN_1040_1fa3((int)*(undefined4 *)((int)puVar7 + 0x8a),
                  (int)((ulong)*(undefined4 *)((int)puVar7 + 0x8a) >> 0x10),
                  *(undefined2 *)((int)uVar10 + 0xf0),*(undefined2 *)((int)uVar10 + 0xf2));
  }
  else {
    uVar10 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar7 + 0x1a),
                           *(undefined2 *)(puVar7 + 7));
    uVar9 = (undefined2)((ulong)uVar10 >> 0x10);
    FUN_1040_1fa3((int)*(undefined4 *)((int)puVar7 + 0x8a),
                  (int)((ulong)*(undefined4 *)((int)puVar7 + 0x8a) >> 0x10),
                  *(undefined2 *)((int)uVar10 + 0xf4),*(undefined2 *)((int)uVar10 + 0xf6));
  }
  if (*(char *)((int)puVar7 + 0x2a) == '\0') {
    uVar10 = *(undefined4 *)((int)*(undefined4 *)((int)puVar7 + 0x8a) + 7);
    FUN_1040_0fdf((int)uVar10,(int)((ulong)uVar10 >> 0x10),0xffee,0xffff);
  }
  uVar10 = *(undefined4 *)((int)*(undefined4 *)((int)puVar7 + 0x8a) + 7);
  uVar9 = (undefined2)((ulong)uVar10 >> 0x10);
  iVar4 = (int)uVar10;
  uVar10 = *(undefined4 *)((int)*(undefined4 *)((int)puVar7 + 0x8a) + 0xb);
  FUN_1040_13ac((int)uVar10,(int)((ulong)uVar10 >> 0x10),*(undefined2 *)(iVar4 + 0x10),
                *(undefined2 *)(iVar4 + 0x12));
  puVar6 = local_112;
  puVar5 = local_212;
  uVar9 = unaff_SS;
  uVar12 = unaff_SS;
  FUN_1050_1d53(puVar7,uVar8);
  FUN_1068_09cc(puVar5,uVar9,puVar6,uVar12);
  FUN_1040_20b8((int)*(undefined4 *)((int)puVar7 + 0x8a),
                (int)((ulong)*(undefined4 *)((int)puVar7 + 0x8a) >> 0x10));
  DRAWTEXT(0x1040,0x21,local_12,unaff_SS,0xffff,local_112,unaff_SS);
  return;
}


