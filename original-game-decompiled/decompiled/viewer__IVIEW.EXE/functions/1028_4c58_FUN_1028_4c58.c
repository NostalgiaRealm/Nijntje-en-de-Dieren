
/* ==== FUN_1028_4c58 @ 1028:4c58 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_4c58(int param_1, undefined2 param_2, byte * param_3, undefined2 param_4, byte * param_5, undefined2 param_6)
 * body: 1028:4c58-1028:4ecc
 */

undefined2 __cdecl16far
FUN_1028_4c58(int param_1,undefined2 param_2,byte *param_3,undefined2 param_4,byte *param_5,
             undefined2 param_6)

{
  byte *pbVar1;
  int iVar2;
  float *pfVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int in_DX;
  undefined2 unaff_SS;
  byte *local_16;
  int local_14;
  byte *local_12;
  undefined2 local_10;
  byte *local_e;
  undefined2 local_c;
  byte *local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_16 = FUN_1040_48e0((byte *)CONCAT22(param_6,param_5),(byte *)0x10585a18);
  local_14 = in_DX;
  while ((&local_14)[local_6 * 2] != 0 || (&local_16)[local_6 * 2] != (byte *)0x0) {
    pbVar1 = FUN_1040_48e0((byte *)0x0,(byte *)0x10585a1a);
    iVar2 = local_6 + 1;
    local_6 = iVar2;
    (&local_16)[iVar2 * 2] = pbVar1;
    (&local_14)[iVar2 * 2] = in_DX;
  }
  iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_margin_top_1058_5a1c);
  if (iVar2 == 0) {
    pfVar3 = (float *)(param_1 + 0x10);
  }
  else {
    iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_margin_bottom_1058_5a27);
    if (iVar2 == 0) {
      pfVar3 = (float *)(param_1 + 0x16);
    }
    else {
      iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_margin_left_1058_5a35);
      if (iVar2 == 0) {
        pfVar3 = (float *)(param_1 + 4);
      }
      else {
        iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_margin_right_1058_5a41);
        if (iVar2 != 0) {
          iVar2 = FUN_1040_2c8e((byte *)CONCAT22(param_4,param_3),s_margin_1058_5a4e);
          if (iVar2 != 0) {
            return local_4;
          }
          FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x10)),local_16,local_14);
          local_4 = 1;
          if (local_6 == 1) {
            puVar4 = (undefined2 *)(param_1 + 0x10);
            FUN_1040_4b04((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x16)),
                          (undefined2 *)CONCAT22(param_2,puVar4),6);
            FUN_1040_4b04((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 4)),
                          (undefined2 *)CONCAT22(param_2,puVar4),6);
            puVar5 = (undefined2 *)(param_1 + 10);
          }
          else {
            if (local_6 == 2) {
              FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 10)),local_12,local_10);
              FUN_1040_4b04((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x16)),
                            (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x10)),6);
            }
            else {
              if (local_6 != 3) {
                if (local_6 == 4) {
                  FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 10)),local_12,local_10
                               );
                  FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x16)),local_e,local_c
                               );
                  FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 4)),local_a,local_8);
                  return local_4;
                }
                return 0;
              }
              FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 10)),local_12,local_10);
              FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x16)),local_e,local_c);
            }
            puVar4 = (undefined2 *)(param_1 + 10);
            puVar5 = (undefined2 *)(param_1 + 4);
          }
          FUN_1040_4b04((undefined2 *)CONCAT22(param_2,puVar5),
                        (undefined2 *)CONCAT22(param_2,puVar4),6);
          return local_4;
        }
        pfVar3 = (float *)(param_1 + 10);
      }
    }
  }
  FUN_1028_348c((float *)CONCAT22(param_2,pfVar3),local_16,local_14);
  return 1;
}


