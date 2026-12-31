
/* ==== FUN_1010_0aa4 @ 1010:0aa4 ==== 
 * signature: int __cdecl16far FUN_1010_0aa4(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1010:0aa4-1010:0c2d
 */

int __cdecl16far
FUN_1010_0aa4(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint in_DX;
  uint uVar6;
  int *piVar7;
  undefined4 local_6;
  
  while( true ) {
    if (param_6 <= param_5) {
      return param_5;
    }
    if (param_6 < param_5 * 2) {
      piVar1 = (int *)FUN_1010_062e(param_3,param_4,param_5);
      uVar6 = in_DX;
    }
    else {
      piVar1 = (int *)FUN_1010_05be(param_3,param_4,param_5);
      uVar6 = in_DX;
    }
    local_6 = (int *)CONCAT22(uVar6,piVar1);
    in_DX = uVar6 | (uint)piVar1;
    if (in_DX == 0) break;
    piVar7 = (int *)(param_5 * 0x14 + param_3);
    piVar7[1] = piVar1[1];
    piVar7[3] = piVar1[3];
    piVar7[5] = piVar1[5];
    *piVar7 = *local_6;
    piVar7[2] = piVar1[2];
    piVar7[4] = piVar1[4];
    iVar2 = (piVar1[1] - *local_6) * 0x10;
    iVar5 = (piVar1[3] - piVar1[2]) * 0xc;
    iVar3 = iVar5;
    if (iVar5 < iVar2) {
      iVar3 = iVar2;
    }
    cVar4 = iVar5 >= iVar2;
    if (iVar3 < (piVar1[5] - piVar1[4]) * 8) {
      cVar4 = '\x02';
    }
    if (cVar4 == '\0') {
      in_DX = piVar1[1] + *local_6 >> 0xf;
      iVar3 = (piVar1[1] + *local_6) / 2;
      piVar1[1] = iVar3;
      *piVar7 = iVar3 + 1;
    }
    else if (cVar4 == '\x01') {
      in_DX = piVar1[2] + piVar1[3] >> 0xf;
      iVar3 = (piVar1[2] + piVar1[3]) / 2;
      piVar1[3] = iVar3;
      piVar7[2] = iVar3 + 1;
    }
    else if (cVar4 == '\x02') {
      in_DX = piVar1[4] + piVar1[5] >> 0xf;
      iVar3 = (piVar1[4] + piVar1[5]) / 2;
      piVar1[5] = iVar3;
      piVar7[4] = iVar3 + 1;
    }
    FUN_1010_068e(CONCAT22(param_2,param_1),(int *)CONCAT22(uVar6,piVar1));
    FUN_1010_068e(CONCAT22(param_2,param_1),(int *)CONCAT22(param_4,piVar7));
    param_5 = param_5 + 1;
  }
  return param_5;
}


