
/* ==== FUN_1000_15dc @ 1000:15dc ==== 
 * signature: undefined __stdcall16far FUN_1000_15dc(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4, undefined2 * param_5)
 * body: 1000:15dc-1000:18f4
 */

void __stdcall16far
FUN_1000_15dc(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 *param_5)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  char *pcVar8;
  int iVar9;
  uint local_d0;
  int local_b4;
  char local_b2 [4];
  char local_ae;
  char local_ad;
  char local_ac;
  char local_ab;
  char local_58 [63];
  undefined1 uStack_19;
  undefined1 local_16;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  puVar5 = (undefined2 *)param_5;
  pcVar8 = (char *)*param_5;
  iVar9 = puVar5[1];
  uVar3 = param_2;
  piVar2 = FUN_1030_3fc2(param_1 + 0xb4,param_2,(char *)s_User_Name_1058_0437,0x1058);
  FUN_1028_88c4(piVar2,uVar3,pcVar8,iVar9);
  FUN_1030_d212(CONCAT22(param_2,param_1),*param_5,puVar5[1],0x441,
                (char *)s_Sound_Files____wav__1058_1053 + 5,1099);
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  pcVar8 = (char *)*param_4;
  iVar9 = ((undefined2 *)param_4)[1];
  uVar3 = param_2;
  piVar2 = FUN_1030_3fc2(param_1 + 0xb4,param_2,(char *)s_Company_Name_1058_0453,0x1058);
  FUN_1028_88c4(piVar2,uVar3,pcVar8,iVar9);
  FUN_1030_d212(CONCAT22(param_2,param_1),*param_4,((undefined2 *)param_4)[1],0x460,
                (char *)s_Sound_Files____wav__1058_1053 + 5,0x46d);
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar8 = (char *)*param_3;
  iVar9 = ((undefined2 *)param_3)[1];
  uVar3 = param_2;
  piVar2 = FUN_1030_3fc2(param_1 + 0xb4,param_2,(char *)s_License_Code_1058_0475,0x1058);
  FUN_1028_88c4(piVar2,uVar3,pcVar8,iVar9);
  uVar3 = FUN_1040_3920((int *)0x0);
  FUN_1040_4d60(uVar3);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_b2),(char *)CONCAT22(puVar5[1],(char *)*param_5));
  uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_b2));
  if (uVar4 < 7) {
    for (local_d0 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_b2)); (int)local_d0 < 9;
        local_d0 = local_d0 + 1) {
      local_b2[local_d0] = ' ';
    }
    local_b2[local_d0] = '\0';
  }
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,&local_14),
                (char *)CONCAT22(((undefined2 *)param_3)[1],(char *)*param_3));
  local_b4 = 0;
  do {
    if (0x41 < local_b4) {
      local_16 = 0;
      FUN_1030_d212(CONCAT22(param_2,param_1),local_58,unaff_SS,0x482,
                    (char *)s_Sound_Files____wav__1058_1053 + 5,0x48f);
      return;
    }
    if (local_b4 == 2) {
      cVar1 = local_14 + '\n';
LAB_1000_18b1:
      local_58[local_b4] = cVar1;
    }
    else {
      if (local_b4 == 6) {
        cVar1 = local_13 + '\x15';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 8) {
        cVar1 = local_12 + '\x16';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 9) {
        cVar1 = local_11 + '\x17';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0xb) {
        cVar1 = local_10 + '\x18';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0xf) {
        cVar1 = local_f + '\x19';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x11) {
        cVar1 = local_e + '$';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x15) {
        cVar1 = local_d + '%';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x17) {
        cVar1 = local_c + '&';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x1d) {
        cVar1 = local_b + '\'';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x21) {
        cVar1 = local_a + '(';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x25) {
        cVar1 = local_9 + ')';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x2b) {
        cVar1 = local_8 + '*';
        goto LAB_1000_18b1;
      }
      cVar1 = local_b2[0];
      if (local_b4 == 0x2d) goto LAB_1000_18b1;
      cVar1 = local_b2[1];
      if (local_b4 == 0x2e) {
LAB_1000_1804:
        cVar1 = cVar1 + '\x01';
        goto LAB_1000_18b1;
      }
      cVar1 = local_b2[2];
      if (local_b4 == 0x2f) {
LAB_1000_1814:
        cVar1 = cVar1 + '\x02';
        goto LAB_1000_18b1;
      }
      cVar1 = local_b2[3];
      if (local_b4 == 0x30) {
LAB_1000_1824:
        cVar1 = cVar1 + '\x03';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x31) {
        cVar1 = local_7 + '+';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x32) {
        cVar1 = local_6 + ',';
        goto LAB_1000_18b1;
      }
      if (local_b4 == 0x33) {
        cVar1 = local_ae + '\x04';
        goto LAB_1000_18b1;
      }
      cVar1 = local_ad;
      if (local_b4 == 0x34) goto LAB_1000_1824;
      cVar1 = local_ac;
      if (local_b4 == 0x35) goto LAB_1000_1814;
      cVar1 = local_ab;
      if (local_b4 == 0x36) goto LAB_1000_1804;
      if (local_b4 == 0x39) {
        cVar1 = local_5 + '-';
        goto LAB_1000_18b1;
      }
      if (local_b4 != 0x3f) {
        uVar4 = FUN_1040_4d78();
        cVar1 = *(char *)((int)uVar4 % 0x5e + 500);
        goto LAB_1000_18b1;
      }
      uStack_19 = 0x1b;
    }
    local_b4 = local_b4 + 1;
  } while( true );
}


