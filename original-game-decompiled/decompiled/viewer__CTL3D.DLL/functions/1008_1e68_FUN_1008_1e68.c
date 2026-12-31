
/* ==== FUN_1008_1e68 @ 1008:1e68 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1e68(undefined2 param_1, uint param_2, undefined2 param_3, uint param_4)
 * body: 1008:1e68-1008:1f3a
 */

/* WARNING: Removing unreachable block (ram,0x10081ee3) */
/* WARNING: Removing unreachable block (ram,0x10081efc) */
/* WARNING: Removing unreachable block (ram,0x10081ea8) */

undefined2 __cdecl16near
FUN_1008_1e68(undefined2 param_1,uint param_2,undefined2 param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = param_2 & 0x1f;
  if ((uVar1 == 3) ||
     ((((param_4 & 0x10) == 0 || ((2 < uVar1 && (uVar1 != 0xc)))) &&
      (((param_4 & 0x20) == 0 ||
       ((((-1 < (int)uVar1 && (uVar1 < 4)) || (9 < uVar1)) &&
        (((0x35e < DAT_1018_0186 || (uVar1 < 0x10)) || (0x12 < uVar1)))))))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


