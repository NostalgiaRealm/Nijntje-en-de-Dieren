
/* ==== FUN_1040_544f @ 1040:544f ==== 
 * signature: undefined __stdcall16near FUN_1040_544f(void)
 * body: 1040:544f-1040:5655
 */

void FUN_1040_544f(char local_res2,undefined4 param_2,int param_3,undefined1 *param_4,int param_5,
                  int param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puStack_48;
  undefined1 auStack_46 [4];
  undefined1 *puStack_42;
  undefined1 *puStack_3a;
  undefined1 *puStack_38;
  int iStack_36;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined2 uStack_30;
  undefined1 *puStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 local_24 [8];
  int local_1c;
  undefined2 local_1a;
  undefined1 *local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_4;
  
  local_4 = 0;
  if ((param_6 == 0) && ((param_4 == (undefined1 *)0x0 || (param_3 == 0)))) {
    FUN_1040_56a4();
    return;
  }
  uStack_2a = 0x5474;
  local_18 = (undefined1 *)GETDC();
  uStack_2a = 0x1340;
  uStack_2c = 0x547f;
  local_1a = CREATECOMPATIBLEDC();
  uStack_2a = 0x1340;
  uStack_2c = 0x5449;
  uStack_30 = DAT_1070_0bbe;
  if (local_res2 == '\0') {
    puStack_32 = local_18;
    puStack_34 = param_4;
    iStack_36 = param_3;
    puStack_38 = (undefined1 *)0x1340;
    puStack_3a = (undefined1 *)0x54bc;
    DAT_1070_0bbe = (undefined1 **)&uStack_30;
    puStack_2e = &stack0xfffe;
    local_4 = CREATECOMPATIBLEBITMAP();
  }
  else {
    puStack_32 = param_4;
    puStack_34 = (undefined1 *)param_3;
    iStack_36 = 1;
    puStack_38 = (undefined1 *)0x1;
    puStack_3a = (undefined1 *)0x0;
    DAT_1070_0bbe = (undefined1 **)&uStack_30;
    puStack_2e = &stack0xfffe;
    local_4 = CREATEBITMAP();
  }
  if (local_4 == 0) {
                    /* WARNING: Subroutine does not return */
    puStack_34 = (undefined1 *)0x54c8;
    FUN_1040_246a();
  }
  puStack_34 = (undefined1 *)0x1340;
  iStack_36 = 0x543f;
  puStack_3a = (undefined1 *)DAT_1070_0bbe;
  puStack_42 = (undefined1 *)0x54e1;
  DAT_1070_0bbe = &puStack_3a;
  puStack_38 = &stack0xfffe;
  local_16 = SELECTOBJECT();
  if ((int)param_2 == 0 && param_2._2_2_ == 0) {
    puStack_42 = (undefined1 *)0x0;
    auStack_46._2_2_ = param_4;
    auStack_46._0_2_ = param_3;
    puStack_48 = (undefined1 *)0xff;
    PATBLT(0x1340,0x62);
  }
  else {
    puStack_42 = local_24;
    auStack_46._2_2_ = 0;
    auStack_46._0_2_ = 0;
    puStack_48 = param_4;
    FUN_1060_0688(param_3);
    auStack_46._2_2_ = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 0xf) >> 0x10);
    auStack_46._0_2_ = (undefined2)*(undefined4 *)((int)param_2 + 0xf);
    puStack_48 = (undefined1 *)0x1060;
    auStack_46._2_2_ = FUN_1040_1692();
    auStack_46._0_2_ = 0x1040;
    puStack_48 = (undefined1 *)0x5517;
    FILLRECT();
    uVar2 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 7) >> 0x10);
    iVar1 = (int)*(undefined4 *)((int)param_2 + 7);
    puStack_42 = (undefined1 *)*(undefined2 *)(iVar1 + 0x12);
    auStack_46._2_2_ = *(undefined2 *)(iVar1 + 0x10);
    auStack_46._0_2_ = 0x1340;
    puStack_48 = (undefined1 *)0x552e;
    join_0x00000008_0x00000000_ = FUN_1040_0ca5();
    auStack_46._0_2_ = 0x1040;
    puStack_48 = (undefined1 *)0x5535;
    SETTEXTCOLOR();
    puStack_42 = (undefined1 *)local_1a;
    auStack_46._2_2_ = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 0xf) >> 0x10);
    auStack_46._0_2_ = (undefined2)*(undefined4 *)((int)param_2 + 0xf);
    puStack_48 = (undefined1 *)0x1340;
    auStack_46 = (undefined1  [4])FUN_1040_1633();
    puStack_48 = (undefined1 *)0x1040;
    uVar3 = FUN_1040_0ca5();
    puStack_48 = (undefined1 *)0x1040;
    auStack_46 = (undefined1  [4])uVar3;
    SETBKCOLOR();
  }
  if (param_6 == 0) {
    FUN_1040_565f();
    return;
  }
  puStack_42 = (undefined1 *)0x1340;
  auStack_46._2_2_ = 0x557e;
  local_1c = CREATECOMPATIBLEDC();
  if (local_1c == 0) {
                    /* WARNING: Subroutine does not return */
    puStack_42 = (undefined1 *)0x558a;
    FUN_1040_246a();
  }
  puStack_42 = (undefined1 *)0x1340;
  auStack_46._2_2_ = 0x5439;
  puStack_48 = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_48;
  auStack_46._0_2_ = &stack0xfffe;
  FUN_1040_5191(param_6);
  iVar1 = local_1c;
  local_14 = SELECTOBJECT(0x1340,param_6);
  if (param_5 != 0) {
    iVar4 = local_1c;
    SELECTPALETTE(0x1340,1,param_5);
    REALIZEPALETTE(0x1340,local_1c,iVar4,iVar1);
    uVar2 = local_1a;
    SELECTPALETTE(0x1340,1,param_5);
    REALIZEPALETTE(0x1340,local_1a,uVar2);
  }
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 7) >> 0x10);
    iVar1 = (int)*(undefined4 *)((int)param_2 + 7);
    uVar3 = FUN_1040_0ca5(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12));
    SETTEXTCOLOR(0x1040,uVar3);
    uVar3 = FUN_1040_1633((int)*(undefined4 *)((int)param_2 + 0xf),
                          (int)((ulong)*(undefined4 *)((int)param_2 + 0xf) >> 0x10));
    uVar3 = FUN_1040_0ca5(uVar3);
    SETBKCOLOR(0x1040,uVar3);
  }
  BITBLT(0x1340,0x20,0xcc,0,0,local_1c,param_3,param_4,0,0);
  iVar1 = local_1c;
  SELECTOBJECT(0x1340,local_14);
  DAT_1070_0bbe = (undefined1 **)iVar1;
  DELETEDC(0x1340,local_1c,0x565f,0x1340);
  return;
}


