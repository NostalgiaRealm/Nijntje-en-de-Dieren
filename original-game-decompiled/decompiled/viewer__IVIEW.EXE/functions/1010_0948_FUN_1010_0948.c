
/* ==== FUN_1010_0948 @ 1010:0948 ==== 
 * signature: int __cdecl16far FUN_1010_0948(int param_1, int param_2)
 * body: 1010:0948-1010:09a9
 */

int __cdecl16far FUN_1010_0948(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_6;
  
  bVar1 = false;
  local_6 = 0;
  do {
    if (0x2f < local_6) {
LAB_1010_0998:
      if (bVar1) {
        return local_6 + 1;
      }
      return 0;
    }
    iVar3 = local_6 * 4;
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 + 0x2ae0),
                                           (char *)*(undefined2 *)(iVar3 + 0x2ade)));
    iVar3 = FUN_1028_04a0(param_1,param_2,
                          (char *)CONCAT22(*(undefined2 *)(iVar3 + 0x2ae0),
                                           (char *)*(undefined2 *)(iVar3 + 0x2ade)),uVar2);
    if (iVar3 != 0) {
      bVar1 = true;
      goto LAB_1010_0998;
    }
    local_6 = local_6 + 1;
  } while( true );
}


