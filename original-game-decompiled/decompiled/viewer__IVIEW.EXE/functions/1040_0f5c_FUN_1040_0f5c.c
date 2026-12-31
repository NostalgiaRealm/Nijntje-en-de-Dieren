
/* ==== FUN_1040_0f5c @ 1040:0f5c ==== 
 * signature: undefined2 __cdecl16near FUN_1040_0f5c(int * param_1)
 * body: 1040:0f5c-1040:0fe7
 */

undefined2 __cdecl16near FUN_1040_0f5c(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  
  if (DAT_1058_6cb2 != 0) {
    pbVar4 = (byte *)(param_1 + 0x78);
    piVar3 = (int *)&DAT_1058_68c2;
    if ((param_1 == (int *)&DAT_1058_6da4) ||
       (piVar3 = (int *)&DAT_1058_68c6, param_1 == (int *)0x6db0)) {
      if (((*(byte *)(param_1 + 5) & 0xc) == 0) && ((*pbVar4 & 1) == 0)) {
        puVar1 = (uint *)*piVar3;
        iVar2 = piVar3[1];
        if (puVar1 == (uint *)0x0 && iVar2 == 0) {
          puVar1 = FUN_1040_2879(0x200);
          if (iVar2 == 0) {
            return 0;
          }
          *piVar3 = (int)puVar1;
          piVar3[1] = iVar2;
        }
        param_1[3] = (int)puVar1;
        param_1[4] = iVar2;
        *param_1 = (int)puVar1;
        param_1[1] = iVar2;
        param_1[2] = 0x200;
        param_1[0x79] = 0x200;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
        *pbVar4 = 0x11;
        return 1;
      }
    }
    else if ((byte)DAT_1058_685a <= *(byte *)((int)param_1 + 0xb)) {
      *pbVar4 = *pbVar4 | 0x10;
    }
  }
  return 0;
}


