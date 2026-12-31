
/* ==== FUN_1008_b370 @ 1008:b370 ==== 
 * signature: undefined __stdcall16far FUN_1008_b370(undefined4 param_1)
 * body: 1008:b370-1008:b53e
 */

void __stdcall16far FUN_1008_b370(undefined4 param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_3a;
  int local_38 [3];
  int local_32;
  uint local_30;
  int local_2e;
  undefined2 local_2c;
  uint local_2a;
  undefined2 local_28;
  undefined2 local_26;
  long local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10 [2];
  int local_e;
  uint local_c;
  byte local_8;
  byte local_7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)((int)*(undefined4 *)(iVar5 + 4) + 6) == 0) {
    return;
  }
  piVar1 = (int *)*(undefined4 *)(iVar5 + 4);
  if (((int *)piVar1)[1] != 0 || *piVar1 != 0) {
    return;
  }
  uVar9 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 4) + 6);
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  local_38[0] = 0x28;
  local_38[1] = 0;
  local_32 = local_e >> 0xf;
  local_38[2] = local_e;
  local_2e = (int)local_c >> 0xf;
  local_30 = local_c;
  local_2c = 1;
  local_2a = (uint)local_8 * (uint)local_7;
  local_26 = 0;
  local_28 = 0;
  *(int *)((int)*(undefined4 *)(iVar5 + 4) + 8) = local_e;
  *(uint *)((int)*(undefined4 *)(iVar5 + 4) + 10) = local_c;
  iVar3 = local_e * local_2a + 0x1f;
  *(int *)((int)*(undefined4 *)(iVar5 + 4) + 0xc) =
       ((int)(iVar3 + (iVar3 >> 0xf & 0x1fU)) >> 5) << 2;
  local_24 = FUN_1040_5224(*(uint *)((int)*(undefined4 *)(iVar5 + 4) + 0xc),0,local_c,local_2e);
  local_1e = 0;
  local_20 = 0;
  local_1a = 0;
  local_1c = 0;
  if (local_2a == 8) {
    local_3a = 0x100;
    goto LAB_1008_b46a;
  }
  if (local_2a < 9) {
    if ((char)local_2a == '\x01') {
      local_3a = 2;
      goto LAB_1008_b46a;
    }
    if ((char)local_2a == '\x04') {
      local_3a = 0x10;
      goto LAB_1008_b46a;
    }
  }
  local_3a = 0;
LAB_1008_b46a:
  local_16 = 0;
  local_18 = local_3a;
  local_12 = 0;
  local_14 = 0;
  uVar8 = 0x42;
  uVar4 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                      local_24 + (ulong)(uint)((local_3a + 10) * 4));
  uVar7 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,uVar8,uVar9);
  puVar2 = (undefined2 *)*(undefined4 *)(iVar5 + 4);
  *puVar2 = (int)uVar7;
  ((undefined2 *)puVar2)[1] = (int)((ulong)uVar7 >> 0x10);
  piVar1 = (int *)*(undefined4 *)(iVar5 + 4);
  if (((int *)piVar1)[1] != 0 || *piVar1 != 0) {
    GETDC((char *)s_Show_Status_Bar_1058_1326 + 2,0);
    puVar2 = (undefined2 *)*(undefined4 *)(iVar5 + 4);
    FUN_1040_53f4((undefined2 *)CONCAT22(((undefined2 *)puVar2)[1],(undefined2 *)*puVar2),
                  (int *)CONCAT22(unaff_SS,local_38),local_38[0]);
    piVar1 = (int *)*(undefined4 *)(iVar5 + 4);
    uVar6 = (undefined2)((ulong)piVar1 >> 0x10);
    iVar5 = ((int *)piVar1)[1];
    GETDIBITS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0,*piVar1,iVar5,
              *piVar1 + local_3a * 4 + local_38[0],iVar5,local_30,0,((int *)piVar1)[3]);
    RELEASEDC();
  }
  return;
}


