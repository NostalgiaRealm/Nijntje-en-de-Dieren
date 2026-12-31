
/* ==== FUN_1000_09aa @ 1000:09aa ==== 
 * signature: undefined2 __cdecl16near FUN_1000_09aa(undefined2 param_1, int param_2)
 * body: 1000:09aa-1000:0a18
 */

undefined2 __cdecl16near FUN_1000_09aa(undefined2 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_94 [146];
  
  iVar2 = param_2;
  iVar1 = FUN_1000_08da(param_1,param_2,600,0xb3,0x1008);
  if (iVar1 == 0) {
    uVar3 = 0x40;
  }
  else {
    if (DAT_1008_0ec8 == 0) {
      uVar3 = 0xc0;
    }
    else {
      uVar3 = 0xcd;
    }
    LSTRCPY(unaff_CS,uVar3,0x1008,local_94);
    iVar2 = FUN_1000_08da(param_1,param_2,500,local_94,unaff_SS);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = 0x41;
    uVar3 = 0;
  }
  FUN_1000_0c38(iVar2,uVar3,0);
  return 0;
}


