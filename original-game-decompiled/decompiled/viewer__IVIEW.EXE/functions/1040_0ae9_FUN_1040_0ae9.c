
/* ==== FUN_1040_0ae9 @ 1040:0ae9 ==== 
 * signature: int __cdecl16near FUN_1040_0ae9(void)
 * body: 1040:0ae9-1040:0bdd
 */

int __cdecl16near FUN_1040_0ae9(void)

{
  int iVar1;
  uint uVar2;
  uint in_CX;
  uint uVar3;
  byte *in_BX;
  int unaff_BP;
  int *unaff_SI;
  byte *pbVar4;
  uint unaff_ES;
  undefined2 unaff_CS;
  uint in_stack_00000000;
  uint local_6;
  
  pbVar4 = (byte *)(unaff_SI + 0x78);
  uVar3 = in_CX;
  if (((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*pbVar4 & 1) == 0)) {
    local_6 = 0x200;
  }
  else {
    local_6 = unaff_SI[0x79];
  }
  do {
    if ((((*(byte *)(unaff_SI + 5) & 8) == 0) && ((*pbVar4 & 1) == 0)) ||
       (uVar2 = unaff_SI[2], uVar2 == 0)) {
      if (uVar3 < local_6) {
        uVar2 = FUN_1040_0c9e((uint)*in_BX,unaff_SI);
        if (uVar2 == 0xffff) goto LAB_1040_0bd5;
        in_BX = in_BX + 1;
        uVar3 = uVar3 - 1;
        local_6 = unaff_SI[0x79];
        if (local_6 == 0) {
          local_6 = 1;
        }
      }
      else {
        if ((((*(byte *)(unaff_SI + 5) & 8) != 0) || ((*pbVar4 & 1) != 0)) &&
           (iVar1 = FUN_1040_108c(unaff_SI), iVar1 != 0)) goto LAB_1040_0bd5;
        uVar2 = FUN_1040_268a(unaff_CS,(uint)*(byte *)((int)unaff_SI + 0xb),
                              (char *)CONCAT22(unaff_ES,in_BX),uVar3 - uVar3 % local_6);
        uVar3 = in_CX;
        if ((uVar2 == 0xffff) || (uVar3 = in_CX - uVar2, uVar2 != in_stack_00000000)) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x20;
          goto LAB_1040_0bd5;
        }
        in_BX = (byte *)(unaff_BP + uVar2);
        unaff_ES = local_6;
      }
    }
    else {
      if (uVar3 < uVar2) {
        uVar2 = uVar3;
      }
      FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SI[1],(undefined2 *)*unaff_SI),
                    (undefined2 *)CONCAT22(unaff_ES,in_BX),uVar2);
      uVar3 = uVar3 - uVar2;
      unaff_SI[2] = unaff_SI[2] - uVar2;
      in_BX = in_BX + uVar2;
      *unaff_SI = *unaff_SI + uVar2;
    }
    if (uVar3 == 0) {
LAB_1040_0bd5:
      return in_CX - uVar3;
    }
  } while( true );
}


