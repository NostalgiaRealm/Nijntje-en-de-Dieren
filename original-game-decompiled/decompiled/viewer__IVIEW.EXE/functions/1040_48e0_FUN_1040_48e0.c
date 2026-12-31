
/* ==== FUN_1040_48e0 @ 1040:48e0 ==== 
 * signature: byte * __cdecl16far FUN_1040_48e0(byte * param_1, byte * param_2)
 * body: 1040:48e0-1040:4986
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __cdecl16far FUN_1040_48e0(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar5 = local_22;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  pbVar5 = (byte *)param_2;
  while( true ) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  if (param_1 == (byte *)0x0) {
    param_1 = _DAT_1058_6bea;
  }
  do {
    pbVar2 = param_1;
    DAT_1058_6bec = (undefined2)((ulong)pbVar2 >> 0x10);
    DAT_1058_6bea = (byte *)pbVar2;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      _DAT_1058_6bea = pbVar2;
      return (byte *)0x0;
    }
    pbVar5 = DAT_1058_6bea + 1;
    param_1 = (byte *)CONCAT22(DAT_1058_6bec,DAT_1058_6bea + 1);
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) != 0);
  do {
    pbVar3 = pbVar5;
    bVar1 = *pbVar3;
    if (bVar1 == 0) goto LAB_1040_4978;
    pbVar5 = pbVar3 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) == 0);
  *pbVar3 = 0;
  pbVar2 = (byte *)CONCAT22(DAT_1058_6bec,DAT_1058_6bea);
  pbVar3 = pbVar3 + 1;
LAB_1040_4978:
  DAT_1058_6bec = (undefined2)((ulong)pbVar2 >> 0x10);
  DAT_1058_6bea = (byte *)pbVar2;
  pbVar5 = DAT_1058_6bea;
  LOCK();
  _DAT_1058_6bea = (byte *)CONCAT22(DAT_1058_6bec,pbVar3);
  UNLOCK();
  return pbVar5;
}


