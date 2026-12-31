
/* ==== FUN_1000_2660 @ 1000:2660 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2660(uint param_1, byte param_2)
 * body: 1000:2660-1000:278a;1000:278c-1000:280a;1000:280c-1000:281f
 */

undefined2 __cdecl16far FUN_1000_2660(uint param_1,byte param_2)

{
  uint uVar1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_c;
  int local_8;
  byte bVar2;
  
  local_8 = -1;
  local_c = -1;
  bVar2 = (byte)(param_1 >> 8);
  uVar1 = param_1 & 0xff;
  uVar6 = (uint)bVar2;
  uVar3 = (uint)param_2;
  uVar5 = (int)(uVar1 - 0xc0) >> 0xf;
  if ((((int)((uVar1 - 0xc0 ^ uVar5) - uVar5) < 0x21) &&
      (uVar5 = (int)(uVar6 - 0xc0) >> 0xf, (int)((uVar6 - 0xc0 ^ uVar5) - uVar5) < 0x21)) &&
     (uVar5 = (int)(uVar3 - 0xc0) >> 0xf, (int)((uVar3 - 0xc0 ^ uVar5) - uVar5) < 0x21)) {
    return 0xc0c0;
  }
  uVar5 = (int)(uVar1 - 0x80) >> 0xf;
  if (((((int)((uVar1 - 0x80 ^ uVar5) - uVar5) < 0x41) || (uVar1 < 0x41)) &&
      ((uVar5 = (int)(uVar6 - 0x80) >> 0xf, (int)((uVar6 - 0x80 ^ uVar5) - uVar5) < 0x41 ||
       (uVar6 == 0x40 || bVar2 < 0x40)))) &&
     ((uVar5 = (int)(uVar3 - 0x80) >> 0xf, (int)((uVar3 - 0x80 ^ uVar5) - uVar5) < 0x41 ||
      (uVar3 == 0x40 || param_2 < 0x40)))) {
    iVar4 = 0;
    iVar7 = -1;
    do {
      uVar5 = (int)(uVar1 - iVar4) >> 0xf;
      if (((int)((uVar1 - iVar4 ^ uVar5) - uVar5) < 0x41) && (local_8 == -1)) {
        local_8 = iVar4;
      }
      uVar5 = (int)(uVar6 - iVar4) >> 0xf;
      if (((int)((uVar6 - iVar4 ^ uVar5) - uVar5) < 0x41) && (iVar7 == -1)) {
        iVar7 = iVar4;
      }
      uVar5 = (int)(uVar3 - iVar4) >> 0xf;
      if (((int)((uVar3 - iVar4 ^ uVar5) - uVar5) < 0x41) && (local_c == -1)) {
        local_c = iVar4;
      }
      iVar4 = iVar4 + 0x80;
    } while (iVar4 < 0x81);
    if (((local_8 != -1) && (iVar7 != -1)) && (local_c != -1)) {
      return CONCAT11((char)iVar7,(undefined1)local_8);
    }
  }
  else {
    iVar7 = 0;
    iVar4 = -1;
    do {
      uVar5 = (int)(uVar1 - iVar7) >> 0xf;
      if (((int)((uVar1 - iVar7 ^ uVar5) - uVar5) < 0x81) && (local_8 == -1)) {
        local_8 = iVar7;
      }
      uVar5 = (int)(uVar6 - iVar7) >> 0xf;
      if (((int)((uVar6 - iVar7 ^ uVar5) - uVar5) < 0x81) && (iVar4 == -1)) {
        iVar4 = iVar7;
      }
      uVar5 = (int)(uVar3 - iVar7) >> 0xf;
      if (((int)((uVar3 - iVar7 ^ uVar5) - uVar5) < 0x81) && (local_c == -1)) {
        local_c = iVar7;
      }
      iVar7 = iVar7 + 0xff;
    } while (iVar7 < 0x100);
    if (((local_8 != -1) && (iVar4 != -1)) && (local_c != -1)) {
      return CONCAT11((char)iVar4,(char)local_8);
    }
  }
  return 0xffff;
}


