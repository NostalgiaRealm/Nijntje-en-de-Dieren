
/* ==== FUN_1000_0359 @ 1000:0359 ==== 
 * signature: int __cdecl16near FUN_1000_0359(void)
 * body: 1000:0359-1000:0428
 */

int __cdecl16near FUN_1000_0359(void)

{
  int iVar1;
  uint uVar2;
  uint in_CX;
  uint uVar3;
  undefined2 *in_BX;
  uint unaff_BP;
  int *unaff_SI;
  uint unaff_ES;
  undefined2 unaff_CS;
  int in_stack_00000000;
  uint local_6;
  
  uVar3 = in_CX;
  if (((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*(byte *)(unaff_SI + 0x78) & 1) == 0)) {
    local_6 = 0x200;
  }
  else {
    local_6 = unaff_SI[0x79];
  }
  do {
    if ((((*(byte *)(unaff_SI + 5) & 0xc) == 0) && ((*(byte *)(unaff_SI + 0x78) & 1) == 0)) ||
       (uVar2 = unaff_SI[2], uVar2 == 0)) {
      if (uVar3 < local_6) {
        uVar2 = FUN_1000_042a(unaff_SI);
        if (uVar2 == 0xffff) break;
        *(char *)in_BX = (char)uVar2;
        in_BX = (undefined2 *)((int)in_BX + 1);
        uVar3 = uVar3 - 1;
        local_6 = unaff_SI[0x79];
      }
      else {
        iVar1 = FUN_1000_0b12(unaff_CS,(uint)*(byte *)((int)unaff_SI + 0xb),
                              (undefined2 *)CONCAT22(unaff_ES,in_BX),uVar3 - uVar3 % local_6);
        uVar3 = unaff_BP;
        if (iVar1 == 0) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x10;
          break;
        }
        if (iVar1 == -1) {
          *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x20;
          break;
        }
        uVar3 = unaff_BP - iVar1;
        in_BX = (undefined2 *)(in_stack_00000000 + iVar1);
        unaff_ES = in_CX;
      }
    }
    else {
      if (uVar3 < uVar2) {
        uVar2 = uVar3;
      }
      FUN_1000_0602((undefined2 *)CONCAT22(unaff_ES,in_BX),
                    (undefined2 *)CONCAT22(unaff_SI[1],(undefined2 *)*unaff_SI),uVar2);
      uVar3 = uVar3 - uVar2;
      unaff_SI[2] = unaff_SI[2] - uVar2;
      in_BX = (undefined2 *)((int)in_BX + uVar2);
      *unaff_SI = *unaff_SI + uVar2;
    }
  } while (uVar3 != 0);
  return in_CX - uVar3;
}


