
/* ==== FUN_1028_2dd4 @ 1028:2dd4 ==== 
 * signature: uint __cdecl16far FUN_1028_2dd4(int param_1, undefined2 param_2, byte * param_3, undefined2 param_4, byte * param_5, undefined2 param_6)
 * body: 1028:2dd4-1028:3032
 */

uint __cdecl16far
FUN_1028_2dd4(int param_1,undefined2 param_2,byte *param_3,undefined2 param_4,byte *param_5,
             undefined2 param_6)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  byte *pbVar3;
  char *pcVar4;
  undefined1 extraout_AH_00;
  uint in_DX;
  uint uVar5;
  uint uVar6;
  undefined4 local_1a;
  byte *local_16;
  uint local_14;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  local_4 = 0;
  iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_font_size_1058_55b6);
  if (iVar2 == 0) {
    local_4 = FUN_1028_3354(CONCAT22(param_2,param_1),(byte *)CONCAT22(param_6,param_5));
  }
  else {
    iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_font_weight_1058_55c0);
    if (iVar2 == 0) {
      local_4 = FUN_1028_30e8(CONCAT22(param_2,param_1),param_5,param_6);
    }
    else {
      iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_font_style_1058_55cc);
      if (iVar2 == 0) {
        local_4 = FUN_1028_323e(CONCAT22(param_2,param_1),param_5,param_6);
      }
      else {
        iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_font_family_1058_55d7);
        if (iVar2 == 0) {
          local_4 = FUN_1028_3034(CONCAT22(param_2,param_1),param_5,param_6);
        }
        else {
          iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_line_height_1058_55e3);
          if (iVar2 == 0) {
            bVar1 = FUN_1028_35ae(param_1,param_2,(byte *)CONCAT22(param_6,param_5));
            local_4 = CONCAT11(extraout_AH,bVar1);
          }
          else {
            iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),(char *)0x105855ef);
            if (iVar2 == 0) {
              pbVar3 = (byte *)FUN_1040_4988((char *)CONCAT22(param_6,param_5),(char *)0x105855f4);
              local_14 = in_DX;
              local_16 = FUN_1040_48e0((byte *)CONCAT22(param_6,param_5),(byte *)0x105855f6);
              uVar5 = local_14 | (uint)local_16;
              if ((uVar5 != 0) &&
                 (local_6 = FUN_1028_323e(CONCAT22(param_2,param_1),local_16,local_14), local_6 != 0
                 )) {
                local_16 = FUN_1040_48e0((byte *)0x0,(byte *)0x105855f8);
                local_14 = uVar5;
              }
              if ((local_14 != 0 || local_16 != (byte *)0x0) &&
                 (local_8 = FUN_1028_30e8(CONCAT22(param_2,param_1),local_16,local_14), local_8 != 0
                 )) {
                local_16 = FUN_1040_48e0((byte *)0x0,(byte *)0x105855fa);
                local_14 = uVar5;
              }
              local_a = 0;
              local_c = 0;
              if (local_14 != 0 || local_16 != (byte *)0x0) {
                pcVar4 = FUN_1040_4988((char *)CONCAT22(local_14,local_16),(char *)0x105855fc);
                local_1a = (char *)CONCAT22(uVar5,pcVar4);
                uVar6 = uVar5 | (uint)pcVar4;
                if (uVar6 != 0) {
                  *local_1a = '\0';
                  bVar1 = FUN_1028_35ae(param_1,param_2,(byte *)CONCAT22(uVar5,pcVar4 + 1));
                  local_c = CONCAT11(extraout_AH_00,bVar1);
                }
                local_a = FUN_1028_3354(CONCAT22(param_2,param_1),
                                        (byte *)CONCAT22(local_14,local_16));
                local_16 = pbVar3;
                local_14 = in_DX;
                if (in_DX == 0 && pbVar3 == (byte *)0x0) {
                  local_16 = FUN_1040_48e0((byte *)0x0,(byte *)0x105855fe);
                  local_14 = uVar6;
                }
              }
              local_e = 0;
              if (local_14 != 0 || local_16 != (byte *)0x0) {
                local_e = FUN_1028_3034(CONCAT22(param_2,param_1),local_16,local_14);
              }
              if ((((local_6 == 0) && (local_8 == 0)) && (local_a == 0)) &&
                 ((local_c == 0 && (local_e == 0)))) {
                local_4 = 0;
              }
              else {
                local_4 = 1;
              }
            }
          }
        }
      }
    }
  }
  return local_4;
}


