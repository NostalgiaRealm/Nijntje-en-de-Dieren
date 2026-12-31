
/* ==== FUN_1000_48d0 @ 1000:48d0 ==== 
 * signature: undefined __stdcall16far FUN_1000_48d0(undefined4 param_1)
 * body: 1000:48d0-1000:491e
 */

void __stdcall16far FUN_1000_48d0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  char *unaff_CS;
  char *pcVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  pcVar3 = unaff_CS;
  if (*(int *)(iVar1 + 0x160) != 0) {
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    KILLTIMER(unaff_CS,6);
    *(undefined2 *)(iVar1 + 0x160) = 0;
  }
  *(undefined2 *)(iVar1 + 0x144) = 9;
  INVALIDATERECT(pcVar3,0,0,0,*(undefined2 *)(iVar1 + 0x13c));
  UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar1 + 0x13c));
  return;
}


