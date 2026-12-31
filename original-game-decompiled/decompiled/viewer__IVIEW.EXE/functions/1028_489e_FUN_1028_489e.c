
/* ==== FUN_1028_489e @ 1028:489e ==== 
 * signature: undefined2 __cdecl16far FUN_1028_489e(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1028:489e-1028:4a44
 */

undefined2 __cdecl16far FUN_1028_489e(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint in_DX;
  uint uVar4;
  uint uVar5;
  undefined4 local_14;
  byte *local_10;
  uint local_e;
  int local_c;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = FUN_1040_48e0((byte *)CONCAT22(param_3,param_2),(byte *)0x105859bc);
  uVar4 = in_DX | (uint)local_10;
  local_e = in_DX;
  if ((uVar4 != 0) &&
     (local_6 = FUN_1028_4afc(param_1,local_10,in_DX), local_e = in_DX, local_6 != 0)) {
    local_10 = FUN_1040_48e0((byte *)0x0,(byte *)0x105859be);
    local_e = uVar4;
  }
  if ((local_e != 0 || local_10 != (byte *)0x0) &&
     (local_8 = FUN_1028_4a46(param_1,(byte *)CONCAT22(local_e,local_10)), local_8 != 0)) {
    local_10 = FUN_1040_48e0((byte *)0x0,(byte *)0x105859c0);
    local_e = uVar4;
  }
  if (local_e != 0 || local_10 != (byte *)0x0) {
    pcVar1 = FUN_1040_4988((char *)CONCAT22(local_e,local_10),(char *)0x105859c2);
    uVar4 = uVar4 | (uint)pcVar1;
    if (uVar4 != 0) {
      pcVar1 = FUN_1040_4988((char *)CONCAT22(local_e,local_10),(char *)0x105859c6);
      local_14 = (char *)CONCAT22(uVar4,pcVar1);
      uVar4 = uVar4 | (uint)pcVar1;
      uVar5 = 0;
      if (uVar4 != 0) {
        *local_14 = '\0';
        pcVar1 = FUN_1040_4988((char *)CONCAT22(local_e,local_10),(char *)0x105859c8);
        uVar5 = 0;
        if (uVar4 != 0 || pcVar1 != (char *)0x0) {
          pcVar1 = pcVar1 + 1;
          uVar5 = uVar4 | (uint)pcVar1;
          if (uVar5 != 0) {
            uVar2 = FUN_1040_2cb8((char *)CONCAT22(uVar4,pcVar1));
            puVar3 = FUN_1040_2879(uVar2 + 1);
            *(undefined2 *)((int)param_1 + 0xc) = puVar3;
            *(uint *)((int)param_1 + 0xe) = uVar5;
            *(undefined2 *)((int)param_1 + 10) = 9;
            FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)param_1 + 0xe),
                                           (char *)*(undefined2 *)((int)param_1 + 0xc)),
                          (char *)CONCAT22(uVar4,pcVar1));
          }
        }
      }
      local_10 = FUN_1040_48e0((byte *)0x0,(byte *)0x105859ca);
      local_e = uVar5;
    }
  }
  if (local_e != 0 || local_10 != (byte *)0x0) {
    local_c = FUN_1028_35e8((uint *)CONCAT22(param_1._2_2_,(uint *)((int)param_1 + 0x18)),local_10,
                            local_e);
  }
  if (((local_6 == 0) && (local_8 == 0)) && (local_c == 0)) {
    local_4 = 0;
  }
  else {
    local_4 = 1;
  }
  return local_4;
}


