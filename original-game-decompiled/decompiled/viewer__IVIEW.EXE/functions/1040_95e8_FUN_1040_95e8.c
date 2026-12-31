
/* ==== FUN_1040_95e8 @ 1040:95e8 ==== 
 * signature: uint * __cdecl16far FUN_1040_95e8(uint * param_1, int param_2, uint param_3)
 * body: 1040:95e8-1040:967b
 */

uint * __cdecl16far FUN_1040_95e8(uint *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int extraout_DX;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  uint *puVar8;
  char *pcVar9;
  
  bVar7 = false;
  if (param_1 == (uint *)0x0 && param_2 == 0) {
    puVar3 = FUN_1040_2879(param_3);
    return puVar3;
  }
  if (param_3 == 0) {
    FUN_1040_2858((uint *)CONCAT22(param_2,param_1));
  }
  else {
    FUN_1040_977e();
    if (!bVar7) {
      uVar4 = param_1[-1];
      FUN_1040_96b6();
      if (!bVar7) {
        *(byte *)(param_1 + -1) = (byte)param_1[-1] & 0xfe;
        return param_1;
      }
      pcVar9 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      iVar5 = extraout_DX;
      puVar3 = FUN_1040_2879(param_3);
      if (puVar3 != (uint *)0x0 || iVar5 != 0) {
        puVar8 = (uint *)CONCAT22(pcVar9,param_1);
        puVar6 = puVar3;
        for (uVar4 = uVar4 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = param_1;
          param_1 = param_1 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1040_2858(puVar8);
        return puVar3;
      }
      FUN_1040_96b6();
    }
  }
  return (uint *)0x0;
}


