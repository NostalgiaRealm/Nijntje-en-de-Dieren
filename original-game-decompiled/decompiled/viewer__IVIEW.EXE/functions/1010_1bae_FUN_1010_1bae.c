
/* ==== FUN_1010_1bae @ 1010:1bae ==== 
 * signature: undefined2 __stdcall16far FUN_1010_1bae(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 1010:1bae-1010:1cd3
 */

/* WARNING: Removing unreachable block (ram,0x10101bd0) */

undefined2 __stdcall16far
FUN_1010_1bae(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,int param_5,int param_6
             )

{
  int iVar1;
  char *unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  uint local_18;
  uint local_16;
  undefined1 local_14 [18];
  
  lVar2 = 0;
  do {
    while( true ) {
      local_16 = (uint)((ulong)lVar2 >> 0x10);
      local_18 = (uint)lVar2;
      if (((lVar2 < 0) || (CONCAT22(param_4,param_3) <= lVar2)) ||
         (*(char *)(local_18 + param_5) == '\0')) {
        return 1;
      }
      while( true ) {
        iVar1 = PEEKMESSAGE(unaff_CS,1,0x113,0x113,0,local_14,unaff_SS);
        if (iVar1 == 0) break;
        TRANSLATEMESSAGE();
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
        DISPATCHMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,local_14);
      }
      iVar1 = FUN_1010_0dd0((char *)CONCAT22(param_6,(char *)(local_18 + param_5)),param_3,param_4);
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      if (iVar1 == 0) break;
      uVar3 = 1;
LAB_1010_1c5f:
      lVar2 = FUN_1010_1daa(CONCAT22(param_2,param_1),uVar3,param_3,param_4,param_5,param_6,local_18
                            ,local_16);
    }
    iVar1 = FUN_1010_0e54((char *)CONCAT22(param_6,(char *)(local_18 + param_5)),param_3,param_4);
    if (iVar1 != 0) {
      uVar3 = 0;
      goto LAB_1010_1c5f;
    }
    lVar2 = FUN_1010_3b0c(CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6,local_18,
                          local_16);
  } while( true );
}


