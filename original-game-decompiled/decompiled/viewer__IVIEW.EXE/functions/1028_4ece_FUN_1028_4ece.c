
/* ==== FUN_1028_4ece @ 1028:4ece ==== 
 * signature: undefined2 __cdecl16far FUN_1028_4ece(int param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1028:4ece-1028:507a
 */

undefined2 __cdecl16far
FUN_1028_4ece(int param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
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
  
  local_4 = 1;
  local_6 = 0;
  local_16 = FUN_1040_48e0((byte *)CONCAT22(param_4,param_3),(byte *)0x10585a55);
  local_14 = in_DX;
  while ((&local_14)[local_6 * 2] != 0 || (&local_16)[local_6 * 2] != (byte *)0x0) {
    pbVar2 = FUN_1040_48e0((byte *)0x0,(byte *)0x10585a57);
    iVar1 = local_6 + 1;
    local_6 = iVar1;
    (&local_16)[iVar1 * 2] = pbVar2;
    (&local_14)[iVar1 * 2] = in_DX;
  }
  FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x28)),local_16,local_14);
  if (local_6 == 1) {
    puVar3 = (undefined2 *)(param_1 + 0x28);
    FUN_1040_4b04((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x2e)),
                  (undefined2 *)CONCAT22(param_2,puVar3),6);
    FUN_1040_4b04((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x1c)),
                  (undefined2 *)CONCAT22(param_2,puVar3),6);
    puVar4 = (undefined2 *)(param_1 + 0x22);
  }
  else {
    if (local_6 == 2) {
      FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x22)),local_12,local_10);
      FUN_1040_4b04((undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x2e)),
                    (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x28)),6);
    }
    else {
      if (local_6 != 3) {
        if (local_6 == 4) {
          FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x22)),local_12,local_10);
          FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x2e)),local_e,local_c);
          FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x1c)),local_a,local_8);
          return local_4;
        }
        return 0;
      }
      FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x22)),local_12,local_10);
      FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x2e)),local_e,local_c);
    }
    puVar3 = (undefined2 *)(param_1 + 0x22);
    puVar4 = (undefined2 *)(param_1 + 0x1c);
  }
  FUN_1040_4b04((undefined2 *)CONCAT22(param_2,puVar4),(undefined2 *)CONCAT22(param_2,puVar3),6);
  return local_4;
}


