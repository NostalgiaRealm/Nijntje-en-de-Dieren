
/* ==== FUN_1028_3034 @ 1028:3034 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_3034(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1028:3034-1028:30e7
 */

undefined2 __cdecl16far FUN_1028_3034(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  uint in_DX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    pcVar1 = FUN_1040_4988((char *)CONCAT22(param_3,param_2),(char *)0x10585600);
    local_a = (char *)CONCAT22(in_DX,pcVar1);
    in_DX = in_DX | (uint)pcVar1;
    if (in_DX == 0) break;
    *local_a = ',';
  }
  pbVar10 = (byte *)0x10585602;
  pbVar9 = (byte *)CONCAT22(param_3,param_2);
  iVar5 = 0;
  while( true ) {
    pbVar2 = FUN_1040_48e0(pbVar9,pbVar10);
    if ((iVar5 == 0 && pbVar2 == (byte *)0x0) || (2 < local_6)) break;
    iVar6 = iVar5;
    uVar3 = FUN_1040_2cb8((char *)CONCAT22(iVar5,pbVar2));
    puVar4 = FUN_1040_2879(uVar3 + 1);
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    iVar7 = (int)param_1;
    *(undefined2 *)(iVar7 + local_6 * 4 + 10) = puVar4;
    *(int *)(iVar7 + local_6 * 4 + 0xc) = iVar6;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar7 + 10 + local_6 * 4 + 2),
                                   (char *)*(undefined2 *)(iVar7 + 10 + local_6 * 4)),
                  (char *)CONCAT22(iVar5,pbVar2));
    local_4 = 1;
    pbVar10 = (byte *)0x10585604;
    pbVar9 = (byte *)0x0;
    iVar5 = iVar6;
    local_6 = local_6 + 1;
  }
  return local_4;
}


