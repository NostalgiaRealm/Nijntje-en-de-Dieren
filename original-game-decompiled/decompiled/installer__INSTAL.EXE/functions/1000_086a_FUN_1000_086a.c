
/* ==== FUN_1000_086a @ 1000:086a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_086a(byte * param_1, uint param_2, undefined2 param_3)
 * body: 1000:086a-1000:08cb
 */

/* WARNING: Removing unreachable block (ram,0x100008c2) */

undefined2 __cdecl16near FUN_1000_086a(byte *param_1,uint param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined2 local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar1 = *param_1 - 0x40;
  if (0x1a < uVar1) {
    uVar1 = *param_1 - 0x60;
  }
  if ((((uVar1 != 0) && (uVar1 < 0x1b)) && (iVar2 = FUN_1000_469c(uVar1,&local_a), iVar2 == 0)) &&
     (uVar3 = FUN_1000_46da((uint)((ulong)local_8 * (ulong)local_6),
                            (int)((ulong)local_8 * (ulong)local_6 >> 0x10),local_4,0),
     CONCAT22(param_3,param_2) < uVar3)) {
    return 1;
  }
  return 0;
}


