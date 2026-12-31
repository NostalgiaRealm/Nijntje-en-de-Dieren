
/* ==== FUN_1000_1b86 @ 1000:1b86 ==== 
 * signature: undefined __cdecl16near FUN_1000_1b86(undefined4 param_1, uint param_2, int param_3)
 * body: 1000:1b86-1000:1cac
 */

void __cdecl16near FUN_1000_1b86(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar4;
  uint local_68;
  uint local_66 [50];
  
  local_68 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x9e) = 4;
  *(undefined2 *)(iVar2 + 0x9a) = 0xffff;
  *(undefined2 *)(iVar2 + 0x9c) = 0xff;
  *(undefined2 *)(iVar2 + 0x98) = 0;
  *(undefined2 *)(iVar2 + 0x96) = 0;
  FUN_1000_1d6e(param_2,param_3,local_66,unaff_SS,&local_68);
  FUN_1000_1d6e(param_2,param_3,local_66,unaff_SS,&local_68);
  iVar1 = LSTRCMPI(unaff_CS,0x941,0x1008,local_66);
  if (iVar1 == 0) {
    FUN_1000_1d6e(param_2,param_3,local_66,unaff_SS,&local_68);
    uVar4 = FUN_1000_1cae(param_2,param_3,&local_68,0xffff,0xff);
    *(undefined2 *)(iVar2 + 0x9a) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x9c) = (int)(uVar4 >> 0x10);
    *(undefined2 *)(iVar2 + 0x9e) = 2;
    return;
  }
  iVar1 = LSTRCMPI(0x10d0,0x94c,0x1008,local_66);
  if (iVar1 == 0) {
    FUN_1000_1d6e(param_2,param_3,local_66,unaff_SS,&local_68);
    uVar4 = FUN_1000_1cae(param_2,param_3,&local_68,0,0);
    *(undefined2 *)(iVar2 + 0x96) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x98) = (int)(uVar4 >> 0x10);
    *(undefined2 *)(iVar2 + 0x9e) = 3;
    return;
  }
  iVar1 = LSTRCMPI(0x10d0,0x951,0x1008,local_66);
  if (iVar1 == 0) {
    DAT_1008_0d88 = 1;
    *(undefined2 *)(iVar2 + 0x9e) = 5;
  }
  return;
}


