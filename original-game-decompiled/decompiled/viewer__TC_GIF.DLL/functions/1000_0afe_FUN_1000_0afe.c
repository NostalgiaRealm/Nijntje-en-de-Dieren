
/* ==== FUN_1000_0afe @ 1000:0afe ==== 
 * signature: uint * __cdecl16far FUN_1000_0afe(uint * param_1, int param_2, uint param_3)
 * body: 1000:0afe-1000:0b91
 */

uint * __cdecl16far FUN_1000_0afe(uint *param_1,int param_2,uint param_3)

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
  undefined2 uVar9;
  
  bVar7 = false;
  if (param_1 == (uint *)0x0 && param_2 == 0) {
    puVar3 = FUN_1000_0a57(param_3);
    return puVar3;
  }
  if (param_3 == 0) {
    FUN_1000_0a36((uint *)CONCAT22(param_2,param_1));
  }
  else {
    FUN_1000_170a();
    if (!bVar7) {
      uVar4 = param_1[-1];
      FUN_1000_1642();
      if (!bVar7) {
        *(byte *)(param_1 + -1) = (byte)param_1[-1] & 0xfe;
        return param_1;
      }
      uVar9 = 0x1008;
      iVar5 = extraout_DX;
      puVar3 = FUN_1000_0a57(param_3);
      if (puVar3 != (uint *)0x0 || iVar5 != 0) {
        puVar8 = (uint *)CONCAT22(uVar9,param_1);
        puVar6 = puVar3;
        for (uVar4 = uVar4 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = param_1;
          param_1 = param_1 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1000_0a36(puVar8);
        return puVar3;
      }
      FUN_1000_1642();
    }
  }
  return (uint *)0x0;
}


