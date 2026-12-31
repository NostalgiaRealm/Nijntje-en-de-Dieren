
/* ==== FUN_1068_381d @ 1068:381d ==== 
 * signature: undefined __stdcall16far FUN_1068_381d(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1068:381d-1068:3a11
 */

void __stdcall16far
FUN_1068_381d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte local_10e [256];
  long local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined4 *)param_2;
  if (*(int *)(puVar5 + 2) == 0 && *(int *)((int)puVar5 + 10) == 0) {
    pbVar12 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1070_07eb(0xf017,pbVar12);
    FUN_1068_2a75(pbVar12);
  }
  puVar11 = *(undefined1 **)param_2;
  uVar6 = *(undefined2 *)((int)puVar5 + 2);
  local_6 = (undefined1 *)CONCAT22(uVar6,puVar11);
  puVar5 = (undefined4 *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  switch(*local_6) {
  case 1:
    cVar1 = FUN_1068_2e43(param_1);
    if (cVar1 == '\a') {
      FUN_1068_3347(param_1,(byte *)CONCAT22(unaff_SS,local_10e));
      FUN_1068_3772();
    }
    else {
      puVar13 = (undefined4 *)CONCAT22(param_4,param_3);
      uVar8 = FUN_1068_33be(param_1);
      FUN_1030_1c55((int)uVar8,(int)((ulong)uVar8 >> 0x10),param_2,puVar13);
    }
    break;
  case 2:
    puVar13 = (undefined4 *)CONCAT22(param_4,param_3);
    bVar2 = FUN_1068_2f67(param_1);
    FUN_1030_1c55((uint)bVar2,0,param_2,puVar13);
    break;
  case 3:
    puVar13 = (undefined4 *)CONCAT22(param_4,param_3);
    pbVar10 = local_10e;
    FUN_1068_3347(param_1,(byte *)CONCAT22(unaff_SS,pbVar10));
    iVar3 = FUN_1068_2ac6((byte *)CONCAT22(unaff_SS,pbVar10),puVar11,uVar6);
    FUN_1030_1c55(iVar3,iVar3 >> 0xf,param_2,puVar13);
    break;
  case 4:
    FUN_1068_330f(param_1);
    FUN_1030_1e16();
    break;
  case 5:
    puVar13 = (undefined4 *)CONCAT22(param_4,param_3);
    pbVar10 = local_10e;
    FUN_1068_3d29(param_1,(byte *)CONCAT22(unaff_SS,pbVar10));
    FUN_1030_1d2f((byte *)CONCAT22(unaff_SS,pbVar10),param_2,puVar13);
    break;
  case 6:
    puVar13 = (undefined4 *)CONCAT22(param_4,param_3);
    uVar4 = FUN_1068_3c06(param_1,puVar11,uVar6);
    FUN_1030_1c55(uVar4,0,param_2,puVar13);
    break;
  case 7:
    pbVar10 = local_10e;
    FUN_1068_3347(param_1,(byte *)CONCAT22(unaff_SS,pbVar10));
    puVar9 = FUN_1068_29fa((byte *)CONCAT22(unaff_SS,pbVar10),(undefined4 *)param_2,
                           (int)((ulong)param_2 >> 0x10),param_3,param_4);
    FUN_1068_0c2b((undefined4 *)*(undefined4 *)((int)puVar5 + 0x1e),(undefined2 *)puVar9,
                  (int)((ulong)puVar9 >> 0x10));
    break;
  case 8:
    uVar8 = CONCAT22(*(undefined2 *)(puVar5 + 5),*(undefined2 *)((int)puVar5 + 0x12));
    pbVar12 = (byte *)CONCAT22(unaff_SS,local_10e);
    FUN_1068_3347(param_1,pbVar12);
    puVar9 = (undefined2 *)((int)*param_1 + 0xc);
    local_e = (*(code *)*puVar9)(0x1068,param_1,pbVar12,uVar8);
    local_a = *(undefined2 *)((int)puVar5 + 0x12);
    local_8 = *(undefined2 *)(puVar5 + 5);
    if (local_e != 0) {
      FUN_1030_1f0e((undefined2 *)CONCAT22(unaff_SS,&local_e),param_2,
                    (undefined4 *)CONCAT22(param_4,param_3));
    }
  }
  return;
}


