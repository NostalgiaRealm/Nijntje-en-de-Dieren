
/* ==== FUN_1000_6572 @ 1000:6572 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_6572(undefined4 param_1, undefined4 param_2)
 * body: 1000:6572-1000:675f
 */

/* WARNING: Removing unreachable block (ram,0x100065f2) */
/* WARNING: Removing unreachable block (ram,0x10006665) */

undefined2 __stdcall16far FUN_1000_6572(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  int *piVar5;
  long lVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  char *pcVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined1 local_2c [22];
  int local_16;
  int iStack_14;
  int *local_12;
  undefined2 local_10;
  uint *local_e;
  int local_c;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  local_c = 0;
  local_e = (uint *)0x0;
  piVar5 = (int *)*(undefined4 *)((int)param_2 + 0xc);
  uVar11 = (undefined2)((ulong)piVar5 >> 0x10);
  piVar9 = (int *)piVar5;
  _local_16 = CONCAT22(piVar9[1],*piVar5);
  puVar4 = (undefined2 *)(*piVar5 + 0x28);
  local_12 = piVar9;
  local_10 = uVar11;
  local_a = (*(code *)*puVar4)();
  FUN_1030_0878(param_2,1,&local_4,unaff_SS);
  if (local_4 == -1) {
    uVar11 = 0;
  }
  else {
    uVar14 = 2;
    uVar7 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_a + 10);
    uVar13 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar7,uVar14,piVar9,uVar11);
    iVar8 = (int)((ulong)uVar13 >> 0x10);
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    iVar10 = (int)param_1;
    *(undefined2 *)(iVar10 + 0x80) = (int)uVar13;
    *(int *)(iVar10 + 0x82) = iVar8;
    if (31999 < local_a) {
      local_e = FUN_1040_2879(0x7d01);
      local_c = iVar8;
    }
    *(undefined1 *)*(undefined4 *)(iVar10 + 0x80) = (undefined1)local_4;
    *(undefined2 *)(iVar10 + 0x7c) = 1;
    *(undefined2 *)(iVar10 + 0x7e) = 0;
    lVar6 = local_a;
    while( true ) {
      local_a._2_2_ = (int)((ulong)lVar6 >> 0x10);
      local_a._0_2_ = (uint)lVar6;
      local_a = lVar6;
      if ((local_a._2_2_ < *(int *)(iVar10 + 0x7e)) ||
         ((local_a._2_2_ <= *(int *)(iVar10 + 0x7e) && ((uint)local_a <= *(uint *)(iVar10 + 0x7c))))
         ) break;
      local_6 = (uint)local_a - *(uint *)(iVar10 + 0x7c);
      uVar2 = (uint)((uint)local_a < *(uint *)(iVar10 + 0x7c));
      uVar3 = local_a._2_2_ - *(int *)(iVar10 + 0x7e);
      if ((-1 < (int)(uVar3 - uVar2)) && ((uVar3 != uVar2 || (32000 < local_6)))) {
        local_6 = 32000;
      }
      if (lVar6 < 32000) {
        pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
        local_6 = FUN_1030_0878(param_2,local_6,
                                (undefined2 *)(*(int *)(iVar10 + 0x7c) + *(int *)(iVar10 + 0x80)),
                                *(undefined2 *)(iVar10 + 0x82));
      }
      else {
        local_6 = FUN_1030_0878(param_2,local_6,local_e,local_c);
        pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1040_4b04((undefined2 *)
                      CONCAT22(*(undefined2 *)(iVar10 + 0x82),
                               (undefined2 *)(*(int *)(iVar10 + 0x7c) + *(int *)(iVar10 + 0x80))),
                      (uint *)CONCAT22(local_c,local_e),local_6);
      }
      puVar1 = (uint *)(iVar10 + 0x7c);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + local_6;
      *(int *)(iVar10 + 0x7e) = *(int *)(iVar10 + 0x7e) + (uint)CARRY2(uVar2,local_6);
      while( true ) {
        iVar8 = PEEKMESSAGE(pcVar12,1,0x113,0x113,0,local_2c,unaff_SS);
        lVar6 = local_a;
        if (iVar8 == 0) break;
        TRANSLATEMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,local_2c);
        pcVar12 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        DISPATCHMESSAGE();
      }
    }
    *(undefined1 *)(*(int *)(iVar10 + 0x7c) + *(int *)(iVar10 + 0x80)) = 0;
    if (local_c != 0 || local_e != (uint *)0x0) {
      FUN_1040_2858((uint *)CONCAT22(local_c,local_e));
    }
    uVar11 = 1;
  }
  return uVar11;
}


