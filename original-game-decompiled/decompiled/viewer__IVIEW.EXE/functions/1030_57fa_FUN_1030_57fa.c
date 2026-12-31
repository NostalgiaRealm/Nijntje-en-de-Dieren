
/* ==== FUN_1030_57fa @ 1030:57fa ==== 
 * signature: undefined __stdcall16far FUN_1030_57fa(undefined4 param_1, int param_2, int param_3)
 * body: 1030:57fa-1030:588d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1030_57fa(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10a [262];
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
  iVar1 = (int)_DAT_1058_6802;
  if ((((param_2 != 0) && (param_3 != 0)) && (*(int *)(iVar1 + 0x8e) == param_2)) &&
     (*(int *)(iVar1 + 0x90) == param_3)) {
    local_4 = uVar2;
    GLOBALGETATOMNAME(unaff_CS,0x104,local_10a,unaff_SS);
    GLOBALADDATOM((char *)s_Show_Status_Bar_1058_1326 + 2,local_10a);
    GLOBALGETATOMNAME((char *)s_Show_Status_Bar_1058_1326 + 2,0x104,local_10a,unaff_SS);
    GLOBALADDATOM((char *)s_Show_Status_Bar_1058_1326 + 2,local_10a);
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar1 + 0x8e),
                *(undefined2 *)(iVar1 + 0x90),*(undefined2 *)((int)param_1 + 0x14),0x3e4);
  }
  return;
}


