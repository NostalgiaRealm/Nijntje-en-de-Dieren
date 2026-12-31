
/* ==== FUN_1010_0dc0 @ 1010:0dc0 ==== 
 * signature: undefined __stdcall16far FUN_1010_0dc0(void)
 * body: 1010:0dc0-1010:10f7
 */

void __stdcall16far FUN_1010_0dc0(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_10c [252];
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_c = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar6 = puVar3;
  uVar8 = uVar4;
  (*(code *)*puVar1)();
  FUN_1068_3218(8,&local_a,unaff_SS,puVar6,uVar8);
  if (*(int *)((int)puVar3 + 0x1a) != 0 || *(int *)(puVar3 + 7) != 0) {
    puVar7 = local_10c;
    uVar8 = unaff_SS;
    FUN_1050_1d53(puVar3,uVar4);
    uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                          *(undefined2 *)(puVar3 + 7));
    local_c = FUN_1010_2e98(uVar5,puVar7,uVar8);
  }
  uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),*(undefined2 *)(puVar3 + 7)
                       );
  iVar2 = *(int *)((int)uVar5 + 0xf8);
  uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),*(undefined2 *)(puVar3 + 7)
                       );
  iVar2 = *(int *)((int)uVar5 + 0xee) / iVar2;
  uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),*(undefined2 *)(puVar3 + 7)
                       );
  if (local_c / *(int *)((int)uVar5 + 0xf8) == iVar2) {
    local_6 = local_6 + -1;
    local_10 = *(undefined4 *)((int)puVar3 + 0x8a);
    uVar5 = *(undefined4 *)((int)local_10 + 0xb);
    FUN_1040_13ac((int)uVar5,(int)((ulong)uVar5 >> 0x10),0xffeb,0xffff);
    FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4,local_a + 2);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_8 + 4,local_a + 2);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_8 + 2,local_a + 4);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_8 + 2,local_6 + -4);
    FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -2,local_6);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -1,local_6);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -1,local_6 + -2);
    FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -2,local_a);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4,local_a);
    uVar5 = *(undefined4 *)((int)local_10 + 0xb);
    FUN_1040_13ac((int)uVar5,(int)((ulong)uVar5 >> 0x10),0xffef,0xffff);
    FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_8 + 2,local_6 + -4);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_8 + 4,local_6 + -2);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4,local_6 + -2);
    uVar5 = *(undefined4 *)((int)local_10 + 0xb);
    FUN_1040_13ac((int)uVar5,(int)((ulong)uVar5 >> 0x10),0,0);
    FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -3,local_6);
    FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -4,local_6);
    uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                          *(undefined2 *)(puVar3 + 7));
    if (local_c % *(int *)((int)uVar5 + 0xf8) == 0) {
      FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -2,local_a);
      FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4,local_a);
    }
    else {
      uVar5 = FUN_1068_3b9c(0x1ed,0x1010,*(undefined2 *)((int)puVar3 + 0x1a),
                            *(undefined2 *)(puVar3 + 7));
      if ((local_c + 1) % *(int *)((int)uVar5 + 0xf8) == 0) {
        FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -3,local_6);
        FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4,local_6);
        uVar5 = *(undefined4 *)((int)local_10 + 0xb);
        FUN_1040_13ac((int)uVar5,(int)((ulong)uVar5 >> 0x10),0xffef,0xffff);
        FUN_1040_1d96((int)local_10,(int)((ulong)local_10 >> 0x10),local_4 + -3,local_6 + -1);
        FUN_1040_1d59((int)local_10,(int)((ulong)local_10 >> 0x10),local_4,local_6 + -1);
      }
    }
  }
  local_8 = local_8 + 1;
  FUN_1010_1505(puVar3,uVar4,param_2,&local_a,unaff_SS);
  return;
}


