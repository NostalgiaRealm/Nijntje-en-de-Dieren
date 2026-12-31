
/* ==== FUN_1028_40fe @ 1028:40fe ==== 
 * signature: undefined2 __cdecl16far FUN_1028_40fe(undefined4 param_1, int param_2, int param_3, byte * param_4, int param_5)
 * body: 1028:40fe-1028:4395
 */

undefined2 __cdecl16far
FUN_1028_40fe(undefined4 param_1,int param_2,int param_3,byte *param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  uint in_DX;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 local_8;
  undefined2 local_4;
  
  local_4 = 0;
  iVar1 = FUN_1028_04a0(param_2,param_3,s_display_1058_58bf,7);
  iVar7 = (int)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_1028_04a0(param_2,param_3,s_list_style_1058_58e3,10);
    if (iVar1 == 0) {
      iVar1 = FUN_1028_04a0(param_2,param_3,s_white_spacing_1058_591d,0xd);
      if (iVar1 != 0) {
        iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_normal_1058_592b);
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),(char *)0x10585932);
          if (iVar1 != 0) {
            return 0;
          }
          uVar5 = 1;
        }
        local_4 = 1;
        *(undefined2 *)(iVar7 + 0x14) = uVar5;
      }
    }
    else {
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),(char *)0x105858ee);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_circle_1058_58f3);
        if (iVar1 != 0) {
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_square_1058_58fa);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar7 + 6) = 2;
            return 1;
          }
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_decimal_1058_5901);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar7 + 6) = 3;
            return 1;
          }
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_lower_roman_1058_5909);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar7 + 6) = 4;
            return 1;
          }
          iVar1 = FUN_1028_04a0((int)param_4,param_5,(char *)0x10585915,3);
          if (iVar1 == 0) {
            return 0;
          }
          pcVar2 = FUN_1040_4988((char *)CONCAT22(param_5,param_4),(char *)0x10585919);
          local_8 = (char *)CONCAT22(in_DX,pcVar2);
          in_DX = in_DX | (uint)pcVar2;
          if (in_DX == 0) {
            return 0;
          }
          *local_8 = '\0';
          pcVar2 = FUN_1040_4988((char *)CONCAT22(param_5,param_4),(char *)0x1058591b);
          if (in_DX == 0 && pcVar2 == (char *)0x0) {
            return 0;
          }
          pcVar2 = pcVar2 + 1;
          uVar6 = in_DX | (uint)pcVar2;
          if (uVar6 == 0) {
            return 0;
          }
          uVar3 = FUN_1040_2cb8((char *)CONCAT22(in_DX,pcVar2));
          puVar4 = FUN_1040_2879(uVar3 + 1);
          *(undefined2 *)(iVar7 + 8) = puVar4;
          *(uint *)(iVar7 + 10) = uVar6;
          *(undefined2 *)(iVar7 + 6) = 5;
          FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar7 + 10),
                                         (char *)*(undefined2 *)(iVar7 + 8)),
                        (char *)CONCAT22(in_DX,pcVar2));
          return 1;
        }
        uVar5 = 1;
      }
      local_4 = 1;
      *(undefined2 *)(iVar7 + 6) = uVar5;
    }
  }
  else {
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),(char *)0x105858c7);
    if (iVar1 == 0) {
      local_4 = 1;
      *(undefined2 *)(iVar7 + 4) = 3;
    }
    else {
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_block_1058_58cc);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_inline_1058_58d2);
        if (iVar1 != 0) {
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_5,param_4),s_list_item_1058_58d9);
          if (iVar1 != 0) {
            return 0;
          }
          *(undefined2 *)(iVar7 + 4) = 2;
          return 1;
        }
        uVar5 = 1;
      }
      local_4 = 1;
      *(undefined2 *)(iVar7 + 4) = uVar5;
    }
  }
  return local_4;
}


