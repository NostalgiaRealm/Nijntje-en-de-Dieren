
/* ==== FUN_1038_0506 @ 1038:0506 ==== 
 * signature: undefined __stdcall16far FUN_1038_0506(undefined4 * param_1)
 * body: 1038:0506-1038:06a0
 */

void __stdcall16far FUN_1038_0506(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_60 [4];
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  byte local_4f;
  undefined1 local_4e [32];
  int local_2e [3];
  int local_28;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  byte local_17;
  undefined1 local_16;
  undefined2 local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 6) != 0) {
    if (*(int *)(puVar3 + 6) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x2c);
      (*(code *)*puVar1)();
    }
    else if (*(int *)(puVar3 + 1) != 0) {
      GETOBJECT(unaff_CS,local_60,unaff_SS,0x32);
      GETTEXTFACE((char *)s_Show_Status_Bar_1058_1326 + 2,local_4e,unaff_SS,0x20);
      GETTEXTMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,local_2e,unaff_SS);
      local_60[0] = local_2e[0];
      if (-1 < local_2e[0]) {
        local_60[0] = local_28 - local_2e[0];
      }
      local_60[1] = 0;
      local_58 = local_20;
      local_56 = local_1e;
      local_55 = local_1d;
      local_54 = local_1c;
      local_53 = local_16;
      local_4f = local_17;
      iVar2 = CREATEFONTINDIRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_60);
      uVar6 = *(undefined2 *)(puVar3 + 1);
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
      uVar7 = *(undefined2 *)(puVar3 + 1);
      GETTEXTMETRICS((char *)s_Show_Status_Bar_1058_1326 + 2,local_2e,unaff_SS);
      local_4 = -local_60[0];
      if (local_2e[0] < 0) {
        local_6 = -local_2e[0];
      }
      else {
        local_6 = local_2e[0] - local_28;
      }
      local_a = GETWINDOWEXT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(puVar3 + 1),
                             uVar7,uVar6);
      lVar5 = GETVIEWPORTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(puVar3 + 1));
      local_c = (int)((ulong)lVar5 >> 0x10);
      local_e = (undefined2)lVar5;
      if (local_a < 0) {
        local_a._2_2_ = -local_a._2_2_;
      }
      if (lVar5 < 0) {
        local_c = -local_c;
      }
      local_4 = MULDIV((char *)s_Show_Status_Bar_1058_1326 + 2,local_a._2_2_,local_c);
      local_6 = MULDIV((char *)s_Show_Status_Bar_1058_1326 + 2,local_a._2_2_,local_c);
      if (local_4 < local_6) {
        local_4e[0] = 0;
        local_4f = local_4f & 0xf0;
        if (local_4f != 0x50) {
          local_4f = 0;
        }
        local_4 = CREATEFONTINDIRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_60);
        uVar6 = *(undefined2 *)(puVar3 + 1);
        SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_4);
        DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2,uVar6);
        iVar2 = local_4;
      }
      if (*(int *)((int)puVar3 + 0x16) != 0) {
        DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)puVar3 + 0x16));
      }
      *(int *)((int)puVar3 + 0x16) = iVar2;
    }
  }
  return;
}


