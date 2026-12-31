
/* ==== FUN_1000_132c @ 1000:132c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_132c(char * param_1, undefined4 param_2)
 * body: 1000:132c-1000:148d
 */

undefined2 __cdecl16far FUN_1000_132c(char *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined4 uVar8;
  uint local_12;
  uint local_10;
  uint local_a;
  int local_8;
  uint local_6;
  
  uVar1 = FUN_1040_2cb8(param_1);
  iVar4 = 0;
  uVar2 = FUN_1040_538c();
  if ((iVar4 == 0) && (uVar2 == 0)) {
    uVar2 = 1;
  }
  local_8 = 0;
  local_a = 0;
  local_10 = 0;
  local_12 = 0;
  bVar7 = false;
  local_6 = 0;
  while( true ) {
    iVar5 = (int)param_2;
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    if ((bVar7) || (0xf < local_6)) break;
    if (local_6 != 10) {
      if ((((local_8 == 0) && (local_a < uVar1)) && (local_6 != 7)) &&
         (((local_6 != 9 && (local_6 != 0xe)) && (local_6 != 0xc)))) {
        if ((*(char *)(((char *)param_1)[local_a] % '^' + 500) + -0x20) % 10 -
            (int)*(char *)(local_6 + iVar5) != -0x30) {
          return 0;
        }
      }
      else {
        uVar3 = (uint)*(char *)(local_6 + iVar5);
        bVar7 = CARRY2(local_12,uVar3);
        local_12 = local_12 + uVar3;
        local_10 = local_10 + ((int)uVar3 >> 0xf) + (uint)bVar7;
      }
    }
    bVar7 = CARRY2(local_a,uVar2);
    local_a = local_a + uVar2;
    local_8 = local_8 + iVar4 + (uint)bVar7;
    bVar7 = 0xfffe < local_6;
    local_6 = local_6 + 1;
  }
  uVar8 = FUN_1040_5322(local_12,local_10,10,0);
  if ((char)('9' - *(char *)(iVar5 + 10)) != (char)uVar8) {
    return 0;
  }
  if (*(char *)(iVar5 + 0xc) != '4') {
    if (*(char *)(iVar5 + 0xc) == '5') {
      return 2;
    }
    if (*(char *)(iVar5 + 0xc) != '6') {
      if (*(char *)(iVar5 + 0xc) == '1') {
        return 1;
      }
      if (*(char *)(iVar5 + 0xc) == '2') {
        return 2;
      }
      if (*(char *)(iVar5 + 0xc) != '3') {
        return 0;
      }
    }
    return 3;
  }
  return 1;
}


