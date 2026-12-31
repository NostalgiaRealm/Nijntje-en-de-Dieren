
/* ==== FUN_1000_148e @ 1000:148e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_148e(undefined2 * param_1, undefined2 * param_2)
 * body: 1000:148e-1000:157c
 */

undefined2 __cdecl16far FUN_1000_148e(undefined2 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  char *pcVar3;
  char local_58;
  char local_57;
  char local_56;
  char local_55;
  char local_54;
  char local_53;
  char local_52;
  char local_51;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  undefined1 local_48;
  char local_46 [2];
  char local_44;
  char local_40;
  char local_3e;
  char local_3d;
  char local_3b;
  char local_37;
  char local_35;
  char local_31;
  char local_2f;
  char local_29;
  char local_25;
  char local_21;
  char local_1b;
  char local_15;
  char local_14;
  char local_d;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_46),
                (char *)CONCAT22(((undefined2 *)param_2)[1],(char *)*param_2));
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_46));
  if (uVar1 == 0x10) {
    pcVar3 = (char *)CONCAT22(((undefined2 *)param_2)[1],(char *)*param_2);
  }
  else {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_46));
    if (uVar1 != 0x42) {
      return 0;
    }
    local_58 = local_44 + -10;
    local_57 = local_40 + -0x15;
    local_56 = local_3e + -0x16;
    local_55 = local_3d + -0x17;
    local_54 = local_3b + -0x18;
    local_53 = local_37 + -0x19;
    local_52 = local_35 + -0x24;
    local_51 = local_31 + -0x25;
    local_50 = local_2f + -0x26;
    local_4f = local_29 + -0x27;
    local_4e = local_25 + -0x28;
    local_4d = local_21 + -0x29;
    local_4c = local_1b + -0x2a;
    local_4b = local_15 + -0x2b;
    local_4a = local_14 + -0x2c;
    local_49 = local_d + -0x2d;
    local_48 = 0x30;
    pcVar3 = (char *)CONCAT22(unaff_SS,&local_58);
  }
  uVar2 = FUN_1000_132c((char *)CONCAT22(((undefined2 *)param_1)[1],(char *)*param_1),pcVar3);
  return uVar2;
}


