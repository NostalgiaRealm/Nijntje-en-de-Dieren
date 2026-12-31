
/* ==== FUN_1058_5e65 @ 1058:5e65 ==== 
 * signature: undefined __stdcall16far FUN_1058_5e65(void)
 * body: 1058:5e65-1058:5ee8
 */

void __stdcall16far FUN_1058_5e65(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (param_2 != *(int *)(iVar2 + 0x20)) {
    *(int *)(iVar2 + 0x20) = param_2;
    if (param_2 == 0) {
      GETCURSORPOS();
      iVar1 = WINDOWFROMPOINT(0x1340,local_6);
      if (iVar1 != 0) {
        uVar3 = SENDMESSAGE(0x1340,local_6,local_4,0,0x84);
        SENDMESSAGE(0x1340,uVar3,0x200,iVar1,0x20);
        return;
      }
    }
    uVar3 = FUN_1058_5dfa(iVar2,uVar3,param_2);
    SETCURSOR(0x1058,uVar3);
  }
  return;
}


