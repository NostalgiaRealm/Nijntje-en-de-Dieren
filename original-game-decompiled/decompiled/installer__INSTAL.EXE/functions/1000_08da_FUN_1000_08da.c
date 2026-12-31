
/* ==== FUN_1000_08da @ 1000:08da ==== 
 * signature: undefined2 __cdecl16near FUN_1000_08da(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:08da-1000:09a8
 */

undefined2 __cdecl16near
FUN_1000_08da(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_12a;
  undefined1 local_126 [136];
  byte local_9e [10];
  char local_94 [146];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_94);
  FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10d0,param_4,param_5,local_94);
  iVar1 = OPENFILE(0x10d0,0x1042,local_126,unaff_SS,local_94);
  if (-1 < iVar1) {
    uVar4 = DAT_1008_0f76;
    LOADSTRING(0x10d0,10,local_9e,unaff_SS,param_3);
    uVar3 = thunk_FUN_1000_4424(local_9e);
    local_12a = 0;
    while( true ) {
      if ((int)uVar3 <= local_12a) {
        _LCLOSE(0x10d0,iVar1,uVar4);
        return 1;
      }
      iVar2 = FUN_1000_0d08(iVar1,iVar1 >> 0xf,local_12a + param_3);
      if (iVar2 == 0) break;
      local_12a = local_12a + 1;
    }
    _LCLOSE(0x10d0,iVar1,uVar4);
    OPENFILE(0x10d0,0x200,local_126,unaff_SS,local_94);
  }
  return 0;
}


