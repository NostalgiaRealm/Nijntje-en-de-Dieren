
/* ==== FUN_1040_0e1c @ 1040:0e1c ==== 
 * signature: undefined2 * __cdecl16far FUN_1040_0e1c(undefined2 param_1, undefined2 param_2, byte * param_3, byte param_4, undefined2 * param_5)
 * body: 1040:0e1c-1040:0e4c;1040:0e4e-1040:0e92;1040:0e94-1040:0e9c;1040:0e9e-1040:0ea2;1040:0ea4-1040:0f5b
 */

undefined2 * __cdecl16far
FUN_1040_0e1c(undefined2 param_1,undefined2 param_2,byte *param_3,byte param_4,undefined2 *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 local_e;
  byte local_8;
  undefined1 local_6;
  
  local_8 = DAT_1058_693a;
  bVar3 = false;
  bVar1 = *param_3;
  if (bVar1 == 0x77) {
    uVar4 = 0x301;
  }
  else {
    if (0x77 < bVar1) {
      return (undefined2 *)0x0;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x72) {
        return (undefined2 *)0x0;
      }
      uVar4 = 0;
      local_6 = 1;
      goto LAB_1040_0e54;
    }
    uVar4 = 0x109;
  }
  local_6 = 2;
LAB_1040_0e54:
  bVar2 = true;
LAB_1040_0e59:
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
  if ((*param_3 == 0) || (!bVar2)) {
    uVar4 = FUN_1040_222a(param_1,param_2,uVar4,param_4,0x1a4);
    if ((int)uVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1058_68be = DAT_1058_68be + 1;
    *(undefined1 *)(param_5 + 5) = local_6;
    param_5[1] = 0;
    *param_5 = 0;
    param_5[4] = 0;
    param_5[3] = 0;
    local_e = (undefined1)uVar4;
    *(undefined1 *)((int)param_5 + 0xb) = local_e;
    *(byte *)(param_5 + 0x78) = local_8;
    param_5[2] = 0;
    param_5[0x7a] = 0;
    return param_5;
  }
  bVar1 = *param_3;
  if (bVar1 == 0x74) {
    if ((uVar4 & 0xc000) == 0) {
      uVar4 = uVar4 | 0x4000;
      goto LAB_1040_0e59;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1040_0e8c;
    if (bVar1 == 0x2b) {
      if ((uVar4 & 2) != 0) goto LAB_1040_0e8c;
      uVar4 = uVar4 & 0xfffe | 2;
      local_6 = 0x80;
      goto LAB_1040_0e59;
    }
    if (bVar1 == 0x62) {
      if ((uVar4 & 0xc000) == 0) {
        uVar4 = uVar4 | 0x8000;
        goto LAB_1040_0e59;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1040_0e8c;
        bVar3 = true;
        local_8 = local_8 & 0xbf;
        goto LAB_1040_0e59;
      }
      if (!bVar3) {
        bVar3 = true;
        local_8 = local_8 | 0x40;
        goto LAB_1040_0e59;
      }
    }
  }
LAB_1040_0e8c:
  bVar2 = false;
  goto LAB_1040_0e59;
}


