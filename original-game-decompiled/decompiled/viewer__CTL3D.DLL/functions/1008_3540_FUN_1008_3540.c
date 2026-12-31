
/* ==== FUN_1008_3540 @ 1008:3540 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_3540(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
 * body: 1008:3540-1008:36c9;1008:36cd-1008:3706
 */

/* WARNING: Removing unreachable block (ram,0x10083607) */
/* WARNING: Removing unreachable block (ram,0x100836b4) */

undefined2 __cdecl16near
FUN_1008_3540(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 param_5,int param_6
             )

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  uint local_c;
  
  if (param_2 == 0x82) {
    uVar3 = FUN_1008_0426(param_1,0x82,param_3,param_4,param_5,param_6);
    uVar2 = (undefined2)uVar3;
  }
  else {
    iVar1 = GETPROP();
    if (iVar1 == 0) {
      uVar4 = FUN_1008_0128(param_1,param_6);
      uVar2 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar4);
      if ((param_6 != 3) || (local_c = GETWINDOWLONG(0x1030,0xfff0), (local_c & 3) != 2)) {
        if (param_2 == 0xf) {
          if (((param_6 != 3) || ((local_c & 3) == 2)) || ((local_c & 3) == 3)) {
            FUN_1008_30b6(param_1,1,param_6);
          }
        }
        else if (param_2 == 0x18) {
          if ((DAT_1018_0186 < 0x30a) && (param_3 == 0)) {
            FUN_1008_207c(param_1,0);
          }
        }
        else if (param_2 == 0x46) {
          if (0x309 < DAT_1018_0186) {
            FUN_1008_207c(param_1,(undefined2 *)CONCAT22(param_5,param_4));
          }
        }
        else if ((param_2 == 0x1943) || (param_2 == 0x1944)) {
          *param_4 = 1;
          uVar2 = 0x3ea;
        }
      }
    }
    else {
      uVar4 = FUN_1008_0128(param_1,param_6);
      uVar2 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar4);
    }
  }
  return uVar2;
}


