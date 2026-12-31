
/* ==== FUN_1040_0969 @ 1040:0969 ==== 
 * signature: int __cdecl16near FUN_1040_0969(void)
 * body: 1040:0969-1040:0a38
 */

int __cdecl16near FUN_1040_0969(void)

{
  uint uVar1;
  int iVar2;
  uint in_CX;
  uint uVar3;
  uint uVar4;
  undefined2 *in_BX;
  int *unaff_SI;
  uint unaff_ES;
  undefined2 unaff_CS;
  uint local_6;
  
  uVar4 = in_CX;
  if (((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*(byte *)(unaff_SI + 0x78) & 1) == 0)) {
    local_6 = 0x200;
  }
  else {
    local_6 = unaff_SI[0x79];
  }
  do {
    if ((((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*(byte *)(unaff_SI + 0x78) & 1) == 0)) ||
       (uVar1 = unaff_SI[2], uVar1 == 0)) {
      if (uVar4 < local_6) {
        uVar1 = FUN_1040_0bf4(unaff_SI);
        if (uVar1 == 0xffff) break;
        *(char *)in_BX = (char)uVar1;
        in_BX = (undefined2 *)((int)in_BX + 1);
        uVar3 = uVar4 - 1;
        local_6 = unaff_SI[0x79];
      }
      else {
        uVar1 = uVar4 - uVar4 % local_6;
        iVar2 = FUN_1040_2512(unaff_CS,(uint)*(byte *)((int)unaff_SI + 0xb),
                              (undefined2 *)CONCAT22(unaff_ES,in_BX),uVar1);
        if (iVar2 == 0) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x10;
          uVar4 = unaff_ES;
          break;
        }
        if (iVar2 == -1) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x20;
          uVar4 = unaff_ES;
          break;
        }
        uVar3 = unaff_ES - iVar2;
        in_BX = (undefined2 *)(uVar4 + iVar2);
        unaff_ES = uVar1;
      }
    }
    else {
      if (uVar4 < uVar1) {
        uVar1 = uVar4;
      }
      FUN_1040_4b04((undefined2 *)CONCAT22(unaff_ES,in_BX),
                    (undefined2 *)CONCAT22(unaff_SI[1],(undefined2 *)*unaff_SI),uVar1);
      uVar3 = uVar4 - uVar1;
      unaff_SI[2] = unaff_SI[2] - uVar1;
      in_BX = (undefined2 *)((int)in_BX + uVar1);
      *unaff_SI = *unaff_SI + uVar1;
    }
    uVar4 = uVar3;
  } while (uVar3 != 0);
  return in_CX - uVar4;
}


