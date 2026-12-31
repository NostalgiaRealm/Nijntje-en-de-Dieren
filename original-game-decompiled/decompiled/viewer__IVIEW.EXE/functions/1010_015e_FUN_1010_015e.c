
/* ==== FUN_1010_015e @ 1010:015e ==== 
 * signature: undefined __cdecl16far FUN_1010_015e(undefined4 param_1)
 * body: 1010:015e-1010:01b6
 */

void __cdecl16far FUN_1010_015e(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  char *unaff_CS;
  
  while( true ) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    if (*(int *)(iVar2 + 0x1e) == 0 && *(int *)(iVar2 + 0x1c) == 0) break;
    param_1 = CONCAT22(*(undefined2 *)(iVar2 + 0x1e),*(undefined2 *)(iVar2 + 0x1c));
    uVar1 = GLOBALHANDLE(unaff_CS,uVar3);
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
    uVar3 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
  }
  uVar1 = GLOBALHANDLE(unaff_CS,uVar3);
  GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  uVar3 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
  GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
  return;
}


