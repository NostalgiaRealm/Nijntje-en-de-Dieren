
/* ==== FUN_1030_0541 @ 1030:0541 ==== 
 * signature: undefined __stdcall16far FUN_1030_0541(void)
 * body: 1030:0541-1030:07ce
 */

void __stdcall16far
FUN_1030_0541(char param_1,char param_2,char param_3,char param_4,int param_5,undefined4 param_6,
             undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  char local_3;
  
  if (((param_4 == '\0') && (DAT_1070_1562 != '\0')) || (param_4 == '\x02')) {
    local_3 = '\x01';
  }
  else {
    local_3 = '\0';
  }
  uVar2 = (undefined2)((ulong)param_6 >> 0x10);
  FUN_1068_3218(8,&local_c,unaff_SS,(int)param_6,uVar2);
  uVar3 = (undefined2)((ulong)param_7 >> 0x10);
  iVar1 = (int)param_7;
  local_10 = iVar1;
  uStack_e = uVar3;
  if (local_3 == '\0') {
    FUN_1040_13ac((int)*(undefined4 *)(iVar1 + 0xb),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0xb) >> 0x10),0xfff9,0xffff);
    FUN_1040_1656((int)*(undefined4 *)(local_10 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_10 + 0xf) >> 0x10),0xfff0,0xffff);
    FUN_1040_174e((int)*(undefined4 *)(local_10 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_10 + 0xf) >> 0x10),0);
    FUN_1040_1e00(local_10,uStack_e,local_6,local_8,local_a,local_c);
    if (param_3 != '\0') {
      FUN_1040_206e(local_10,uStack_e,0xfff0,0xffff,local_a,local_c);
      FUN_1040_206e(local_10,uStack_e,0xfff0,0xffff,local_6 + -1,local_c);
      FUN_1040_206e(local_10,uStack_e,0xfff0,0xffff,local_a,local_8 + -1);
      FUN_1040_206e(local_10,uStack_e,0xfff0,0xffff,local_6 + -1,local_8 + -1);
    }
    if (param_1 != '\0') {
      INFLATERECT(0x1040,0xffff,0xffff,&local_c);
      FUN_1040_174e((int)*(undefined4 *)(local_10 + 0xf),
                    (int)((ulong)*(undefined4 *)(local_10 + 0xf) >> 0x10),1);
      FUN_1040_1e00(local_10,uStack_e,local_6,local_8,local_a,local_c);
    }
    INFLATERECT(0x1040,0xffff,0xffff,&local_c);
    if (param_2 == '\0') {
      FUN_1030_3306(param_5,0xffef,0xffff,0xffeb,0xffff,&local_c,unaff_SS,iVar1,uVar3);
    }
    else {
      FUN_1040_13ac((int)*(undefined4 *)(local_10 + 0xb),
                    (int)((ulong)*(undefined4 *)(local_10 + 0xb) >> 0x10),0xffef,0xffff);
      local_1c = FUN_1060_066e(local_6 + -1,local_c);
      local_18 = FUN_1060_066e(local_a,local_c);
      local_14 = FUN_1060_066e(local_a,local_8);
      FUN_1040_1dbf(local_10,uStack_e,2,&local_1c,unaff_SS);
    }
  }
  else {
    FUN_1040_1656((int)*(undefined4 *)(iVar1 + 0xf),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0xf) >> 0x10),0xfff0,0xffff);
    FUN_1040_174e((int)*(undefined4 *)(local_10 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_10 + 0xf) >> 0x10),0);
    FUN_1040_1c74(local_10,uStack_e,&local_c,unaff_SS);
    if (param_2 == '\0') {
      FUN_1030_3306(1,0xfff9,0xffff,0xffef,0xffff,&local_c,unaff_SS,iVar1,uVar3);
      FUN_1030_3306(1,0xffef,0xffff,0xffeb,0xffff,&local_c,unaff_SS,iVar1,uVar3);
    }
    else {
      FUN_1030_3306(1,0xffeb,0xffff,0xffef,0xffff,&local_c,unaff_SS,iVar1,uVar3);
      FUN_1030_3306(1,0xffef,0xffff,0xfff9,0xffff,&local_c,unaff_SS,iVar1,uVar3);
    }
  }
  uVar3 = (undefined2)param_8;
  FUN_1068_3218(8,uVar3,(int)((ulong)param_8 >> 0x10),(int)param_6,uVar2);
  INFLATERECT(0x1068,-param_5,-param_5,uVar3);
  if (param_2 != '\0') {
    OFFSETRECT(0x1340,1,1,uVar3);
  }
  return;
}


