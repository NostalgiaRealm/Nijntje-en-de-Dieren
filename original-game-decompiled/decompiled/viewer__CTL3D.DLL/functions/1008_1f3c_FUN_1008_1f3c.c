
/* ==== FUN_1008_1f3c @ 1008:1f3c ==== 
 * signature: bool __cdecl16near FUN_1008_1f3c(int param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1008:1f3c-1008:207b
 */

bool __cdecl16near FUN_1008_1f3c(int param_1,uint param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int local_1c;
  undefined1 local_14 [18];
  
  lVar3 = FUN_1008_00c8(param_1);
  if (lVar3 == 0) {
    iVar2 = param_1;
    GETCLASSNAME(unaff_CS,0x10,local_14,unaff_SS);
    for (local_1c = 0; local_1c < 6; local_1c = local_1c + 1) {
      if ((*(uint *)(local_1c * 0x1c + 0x2a) & param_2) != 0) {
        uVar5 = 0x1030;
        iVar1 = LSTRCMP(0x1030,local_14,unaff_SS,local_1c * 0x1c + 0x10);
        if (iVar1 == 0) {
          iVar1 = param_1;
          uVar4 = GETWINDOWLONG(0x1030,0xfff0);
          iVar2 = (*(code *)*(undefined2 *)(local_1c * 0x1c + 0x28))
                            (param_1,uVar4,param_2,param_3,param_4,iVar1,uVar5,iVar2);
          if (iVar2 == 1) {
            if ((param_3 == 1) && (DAT_1018_0188 == 0x10)) {
              FUN_1008_03e2(param_1,*(undefined2 *)(local_1c * 0x18 + 0x378),
                            *(undefined2 *)(local_1c * 0x18 + 0x37a));
            }
            else {
              FUN_1008_01cc(param_1,*(undefined2 *)(local_1c * 0x18 + 0x378),
                            *(undefined2 *)(local_1c * 0x18 + 0x37a));
            }
          }
          return iVar2 != 0;
        }
      }
    }
  }
  return false;
}


