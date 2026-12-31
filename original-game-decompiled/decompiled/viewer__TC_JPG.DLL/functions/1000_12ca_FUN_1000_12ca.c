
/* ==== FUN_1000_12ca @ 1000:12ca ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_12ca(undefined2 param_1, undefined2 param_2, byte * param_3, byte param_4, undefined2 * param_5)
 * body: 1000:12ca-1000:12fa;1000:12fc-1000:1340;1000:1342-1000:134a;1000:134c-1000:1350;1000:1352-1000:1409
 */

undefined2 * __cdecl16far
FUN_1000_12ca(undefined2 param_1,undefined2 param_2,byte *param_3,byte param_4,undefined2 *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 local_e;
  byte local_8;
  undefined1 local_6;
  
  local_8 = DAT_1018_0a86;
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
      goto LAB_1000_1302;
    }
    uVar4 = 0x109;
  }
  local_6 = 2;
LAB_1000_1302:
  bVar2 = true;
LAB_1000_1307:
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
  if ((*param_3 == 0) || (!bVar2)) {
    uVar4 = FUN_1000_24a4(param_1,param_2,uVar4,param_4,0x1a4);
    if ((int)uVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1018_0a70 = DAT_1018_0a70 + 1;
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
      goto LAB_1000_1307;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1000_133a;
    if (bVar1 == 0x2b) {
      if ((uVar4 & 2) != 0) goto LAB_1000_133a;
      uVar4 = uVar4 & 0xfffe | 2;
      local_6 = 0x80;
      goto LAB_1000_1307;
    }
    if (bVar1 == 0x62) {
      if ((uVar4 & 0xc000) == 0) {
        uVar4 = uVar4 | 0x8000;
        goto LAB_1000_1307;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1000_133a;
        bVar3 = true;
        local_8 = local_8 & 0xbf;
        goto LAB_1000_1307;
      }
      if (!bVar3) {
        bVar3 = true;
        local_8 = local_8 | 0x40;
        goto LAB_1000_1307;
      }
    }
  }
LAB_1000_133a:
  bVar2 = false;
  goto LAB_1000_1307;
}


