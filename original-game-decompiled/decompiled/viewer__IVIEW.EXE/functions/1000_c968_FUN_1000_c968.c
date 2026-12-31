
/* ==== FUN_1000_c968 @ 1000:c968 ==== 
 * signature: undefined __stdcall16far FUN_1000_c968(undefined4 param_1)
 * body: 1000:c968-1000:cac5
 */

void __stdcall16far FUN_1000_c968(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 extraout_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int local_16;
  int local_14;
  uint *local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar1 = (undefined4 *)*(int *)(iVar4 + 0x328);
  iVar5 = *(int *)(iVar4 + 0x32a);
  local_6 = (undefined4 *)CONCAT22(iVar5,puVar1);
  local_a = (undefined4 *)*(undefined2 *)(iVar4 + 0x32c);
  uStack_8 = *(undefined2 *)(iVar4 + 0x32e);
  if ((iVar5 != 0 || puVar1 != (undefined4 *)0x0) &&
     (*(int *)((int)puVar1 + 0x52) != 0 || *(int *)(puVar1 + 0x14) != 0)) {
    local_e = *(uint *)(iVar4 + 0x24);
    iVar4 = *(int *)(iVar4 + 0x26);
    local_c = iVar4;
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar1 + 0x52),
                                           *(char **)(puVar1 + 0x14)));
    local_12 = FUN_1040_2879(uVar2 + 1);
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    local_10 = iVar4;
    FUN_1040_2c52((char *)CONCAT22(iVar4,local_12),
                  (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)local_6 + 0x52),
                                   *(char **)((undefined4 *)local_6 + 0x14)));
    puVar12 = (uint *)CONCAT22(local_10,local_12);
    iVar5 = (int)*local_6;
    puVar11 = local_6;
    (*(code *)*(undefined2 *)(iVar5 + 0x4c))();
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    uVar6 = extraout_DX;
    pcVar3 = FUN_1028_05aa((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)local_6 + 0x52),
                                            *(char **)((undefined4 *)local_6 + 0x14)));
    (*(code *)*(undefined2 *)(iVar5 + 0x34))
              ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,(undefined4 *)local_6,
               local_6._2_2_,1,pcVar3,uVar6,puVar11,puVar12);
    (*(code *)*(undefined2 *)(iVar5 + 0x30))();
    FUN_1040_2858((uint *)CONCAT22(local_10,local_12));
    local_14 = 100;
    local_16 = 0;
    FUN_1028_a086((undefined4 *)CONCAT22(uStack_8,local_a),&local_14,unaff_SS,&local_16,unaff_SS,1);
    *(uint *)(local_a + 9) = local_e;
    *(int *)((int)local_a + 0x26) = local_c;
    uVar2 = *(uint *)((int)local_a + 0x2a);
    uVar6 = 1;
    uVar10 = *(uint *)(local_a + 10);
    lVar8 = FUN_1040_5224(local_14 - local_16,local_14 - local_16 >> 0xf,local_e,local_c);
    uVar9 = FUN_1040_518a((uint)lVar8,(uint)((ulong)lVar8 >> 0x10),uVar10,uVar2);
    FUN_1028_9fac(local_a,uStack_8,1,(int)uVar9 + local_16,uVar6);
    INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,1,0,0,
                   *(undefined2 *)(local_a + 5));
  }
  return;
}


