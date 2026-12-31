
/* ==== FUN_1068_14be @ 1068:14be ==== 
 * signature: undefined FUN_1068_14be(void)
 * body: 1068:14be-1068:1644
 */

void FUN_1068_14be(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  char *local_176;
  char *local_16e;
  char local_15e [256];
  undefined4 local_5e;
  undefined2 local_5a;
  undefined2 local_58;
  char local_56 [80];
  undefined4 local_6;
  
  if (param_4 == 1) {
    local_6 = CONCAT22(DAT_1070_17f8,DAT_1070_17f6);
  }
  else if ((param_4 == 2) || ((3 < param_4 && (param_4 < 0xb)))) {
    uVar1 = *(undefined4 *)(param_4 * 6 + 0xb58);
    local_6 = FUN_1068_1335((int)uVar1,(int)((ulong)uVar1 >> 0x10),1,
                            *(undefined2 *)(param_4 * 6 + 0xb5c));
  }
  else if ((param_4 == 3) || ((10 < param_4 && (param_4 < 0x11)))) {
    local_5e = (undefined4 *)CONCAT22(0x1070,(undefined4 *)(param_4 * 6 + 0xb58));
    local_5a = param_2;
    local_58 = param_3;
    FUN_1068_10b4(&local_58,unaff_SS,local_56,unaff_SS);
    uVar2 = (undefined2)((ulong)local_5e >> 0x10);
    if (local_56[0] == '\0') {
      uVar3 = 0xffa2;
      FUN_1068_0796(*(undefined2 *)((undefined4 *)local_5e + 1));
      local_16e = local_15e;
      local_6 = FUN_1068_137c((int)*local_5e,(int)((ulong)*local_5e >> 0x10),1,1,&local_16e,unaff_SS
                              ,uVar3);
    }
    else {
      uVar3 = 0xffa1;
      FUN_1068_0796(*(undefined2 *)((undefined4 *)local_5e + 1));
      local_176 = local_15e;
      local_16e = local_56;
      local_6 = FUN_1068_137c((int)*local_5e,(int)((ulong)*local_5e >> 0x10),1,2,&local_176,unaff_SS
                              ,uVar3);
    }
  }
  else {
    local_6 = FUN_1068_142e();
  }
  FUN_1068_2f96(param_3,local_6);
  return;
}


