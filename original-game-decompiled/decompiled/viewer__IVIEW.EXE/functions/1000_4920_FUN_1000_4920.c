
/* ==== FUN_1000_4920 @ 1000:4920 ==== 
 * signature: undefined __stdcall16far FUN_1000_4920(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:4920-1000:4999
 */

void __stdcall16far FUN_1000_4920(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = SENDMESSAGE(unaff_CS,param_2,param_3,0xffff,0x418);
  if (iVar1 == -1) {
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,param_3,0,0x403);
    uVar3 = *(undefined2 *)((int)param_1 + 0x120);
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x406);
    iVar1 = *(int *)((int)param_1 + 0x120);
  }
  else {
    uVar3 = 0x40e;
  }
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,iVar1,uVar3);
  return;
}


