
/* ==== FUN_1008_6644 @ 1008:6644 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_6644(int * param_1, undefined2 param_2)
 * body: 1008:6644-1008:6891
 */

undefined2 __cdecl16far FUN_1008_6644(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  int iVar3;
  
  do {
    if (param_1[0x8d] == 0) {
      if (*(int *)((int)*(undefined4 *)(param_1 + 0x98) + 0x50) == 0) {
        unaff_CS = 0x1008;
        iVar2 = FUN_1008_651e((undefined4 *)param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        unaff_CS = 0x1008;
        iVar2 = FUN_1008_63a0((undefined4 *)CONCAT22(param_2,param_1));
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
    iVar2 = param_1[0x8d];
    if (iVar2 == 1) {
LAB_1008_6757:
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x59;
      *(int *)((int)*(undefined4 *)param_1 + 0x16) = param_1[0x8d];
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar1)();
    }
    else {
      if ((iVar2 + -1 < 0xbf) || (SBORROW2(iVar2 + -1,0xbf))) goto LAB_1008_672a;
      if (iVar2 == 0xc1 || iVar2 + -0xc0 < 1) {
        iVar2 = 0;
LAB_1008_6787:
        iVar3 = 0;
LAB_1008_6789:
        unaff_CS = 0x1008;
        iVar2 = FUN_1008_4708((int *)CONCAT22(param_2,param_1),iVar3,iVar2);
      }
      else {
        if (iVar2 == 0xc2) {
          iVar2 = 0;
LAB_1008_67dd:
          iVar3 = 1;
          goto LAB_1008_6789;
        }
        if (iVar2 == 0xc3) {
LAB_1008_67a1:
          *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x39;
          *(int *)((int)*(undefined4 *)param_1 + 0x16) = param_1[0x8d];
          (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
          goto LAB_1008_6836;
        }
        if (iVar2 == 0xc4) {
          unaff_CS = 0x1008;
          iVar2 = FUN_1008_58f6(param_1,param_2);
          goto LAB_1008_6793;
        }
        if (iVar2 + -0xc4 < 1) goto LAB_1008_672a;
        if (iVar2 == 200 || iVar2 + -0xc5 < 3) goto LAB_1008_67a1;
        if (iVar2 == 0xc9) {
          iVar2 = 1;
          goto LAB_1008_6787;
        }
        if (iVar2 == 0xca) {
          iVar2 = 1;
          goto LAB_1008_67dd;
        }
        if (iVar2 == 0xcb) goto LAB_1008_67a1;
        if (iVar2 == 0xcc) {
          unaff_CS = 0x1008;
          iVar2 = FUN_1008_568e((undefined4 *)param_1,param_2);
        }
        else {
          if (iVar2 + -0xcc < 1) {
LAB_1008_672a:
            *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x41;
            *(int *)((int)*(undefined4 *)param_1 + 0x16) = param_1[0x8d];
            (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
            return 0x41;
          }
          if (iVar2 == 0xcf || iVar2 + -0xce < 1) goto LAB_1008_67a1;
          if (iVar2 + -0xcf < 1) goto LAB_1008_672a;
          if (iVar2 == 0xd7 || iVar2 + -0xd0 < 7) goto LAB_1008_6757;
          if (iVar2 == 0xd8) {
            unaff_CS = 0x1008;
            iVar2 = FUN_1008_4652((undefined4 *)param_1,param_2);
          }
          else {
            if (iVar2 == 0xd9) {
              *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x52;
              puVar1 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
              (*(code *)*puVar1)(unaff_CS,param_1,param_2,1);
              param_1[0x8d] = 0;
              return 2;
            }
            if (iVar2 == 0xda) {
              iVar2 = FUN_1008_4c30((int *)CONCAT22(param_2,param_1));
              if (iVar2 == 0) {
                return 0;
              }
              param_1[0x8d] = 0;
              return 1;
            }
            if (iVar2 == 0xdb) {
              unaff_CS = 0x1008;
              iVar2 = FUN_1008_5d00((int *)CONCAT22(param_2,param_1));
            }
            else if (iVar2 == 0xdc) {
              unaff_CS = 0x1008;
              iVar2 = FUN_1008_626c((undefined4 *)param_1,param_2);
            }
            else if (iVar2 == 0xdd) {
              unaff_CS = 0x1008;
              iVar2 = FUN_1008_60a8((undefined4 *)CONCAT22(param_2,param_1));
            }
            else {
              if (iVar2 + -0xdd < 3) goto LAB_1008_672a;
              if (iVar2 != 0xef && 0xe < iVar2 + -0xe0) {
                if (iVar2 != 0xfe) goto LAB_1008_672a;
                puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x98) + 0xc);
                iVar2 = (*(code *)*puVar1)();
                if (iVar2 == 0) {
                  return 0;
                }
                goto LAB_1008_6836;
              }
              puVar1 = (undefined2 *)
                       ((int)*(undefined4 *)(param_1 + 0x98) + param_1[0x8d] * 4 + -0x370);
              iVar2 = (*(code *)*puVar1)();
            }
          }
        }
      }
LAB_1008_6793:
      if (iVar2 == 0) {
        return 0;
      }
    }
LAB_1008_6836:
    param_1[0x8d] = 0;
  } while( true );
}


