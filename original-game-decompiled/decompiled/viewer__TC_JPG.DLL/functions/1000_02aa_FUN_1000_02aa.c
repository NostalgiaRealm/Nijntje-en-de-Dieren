
/* ==== FUN_1000_02aa @ 1000:02aa ==== 
 * signature: uint __cdecl16far FUN_1000_02aa(uint param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:02aa-1000:0358
 */

uint __cdecl16far FUN_1000_02aa(uint param_1,undefined2 param_2,uint param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  lVar1 = (ulong)param_3 * (ulong)param_4;
  lVar2 = lVar1;
  if (lVar1 == 0) {
    param_4 = 0;
  }
  else {
    while( true ) {
      iVar7 = (int)((ulong)lVar2 >> 0x10);
      uVar3 = (uint)lVar2;
      if (((iVar7 == 0) && (uVar3 != 0xffff)) &&
         ((param_1 + uVar3 == 0 || (!CARRY2(param_1,uVar3))))) break;
      if (param_1 < 2) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = -param_1;
      }
      uVar6 = FUN_1000_0359();
      iVar5 = uVar3 - uVar6;
      iVar7 = iVar7 - (uint)(uVar3 < uVar6);
      if ((uVar6 < uVar4) ||
         (param_1 = param_1 + uVar6, lVar2 = CONCAT22(iVar7,iVar5), iVar5 == 0 && iVar7 == 0))
      goto LAB_1000_0332;
    }
    uVar4 = FUN_1000_0359();
    iVar5 = uVar3 - uVar4;
    iVar7 = -(uint)(uVar3 < uVar4);
LAB_1000_0332:
    if (iVar5 != 0 || iVar7 != 0) {
      param_4 = (uint)((ulong)(lVar1 - CONCAT22(iVar7,iVar5)) / (ulong)param_3);
    }
  }
  return param_4;
}


