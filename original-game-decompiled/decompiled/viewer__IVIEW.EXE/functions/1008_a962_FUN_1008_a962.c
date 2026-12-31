
/* ==== FUN_1008_a962 @ 1008:a962 ==== 
 * signature: undefined __stdcall16far FUN_1008_a962(int * param_1)
 * body: 1008:a962-1008:a9b4
 */

void __stdcall16far FUN_1008_a962(int *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 uVar3;
  char *unaff_CS;
  int iVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if (piVar2[1] != 0 || *param_1 != 0) {
    iVar4 = piVar2[1];
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,iVar4);
    uVar1 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,piVar2[1]);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
  }
  DELETEOBJECT(unaff_CS,piVar2[2]);
  if (piVar2[3] != 0) {
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,piVar2[3]);
  }
  return;
}


