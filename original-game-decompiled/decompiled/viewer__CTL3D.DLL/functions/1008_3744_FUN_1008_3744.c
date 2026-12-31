
/* ==== FUN_1008_3744 @ 1008:3744 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_3744(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
 * body: 1008:3744-1008:392f;1008:3933-1008:3991
 */

undefined2 __cdecl16near
FUN_1008_3744(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 param_5,int param_6
             )

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  ulong uVar4;
  undefined2 local_18;
  int local_16;
  undefined2 uStack_14;
  int local_12;
  undefined1 local_10 [6];
  int local_a;
  undefined4 local_8;
  
  if (param_2 == 0x82) {
    uVar3 = FUN_1008_0426(param_1,0x82,param_3,param_4,param_5,param_6);
    local_8._0_2_ = (undefined2)uVar3;
  }
  else {
    iVar1 = GETPROP(unaff_CS,DAT_1018_0180,0);
    if (iVar1 == 0) {
      if (param_2 == 0xf) {
        uVar4 = FUN_1008_0128(param_1,param_6);
        local_8 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,0xf,param_1,(int)uVar4);
        FUN_1008_30b6(param_1,0,param_6);
      }
      else {
        if (param_2 == 0x18) {
          if ((DAT_1018_0186 < 0x30a) && (param_3 == 0)) {
            FUN_1008_207c(param_1,0);
          }
        }
        else if (param_2 == 0x46) {
          if (0x309 < DAT_1018_0186) {
            FUN_1008_207c(param_1,(undefined2 *)CONCAT22(param_5,param_4));
          }
        }
        else if (param_2 == 0x83) {
          if (DAT_1018_0186 < 0x30a) {
            GETWINDOWRECT(0x1030,local_10,unaff_SS);
            uVar4 = FUN_1008_0128(param_1,param_6);
            local_8 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,0x83,param_1,(int)uVar4);
            local_18 = *param_4;
            local_16 = param_4[1];
            uStack_14 = param_4[2];
            local_12 = param_4[3];
            INFLATERECT(0x1030,1,2,&local_18);
            if (local_a <= local_12) {
              return (undefined2)local_8;
            }
            local_16 = local_12 + 1;
            local_12 = local_a + 1;
            uVar2 = GETPARENT(0x1030,param_1);
            SCREENTOCLIENT(0x1030,&local_18,unaff_SS);
            SCREENTOCLIENT(0x1030,&uStack_14,unaff_SS);
            INVALIDATERECT(0x1030,1,&local_18,unaff_SS,uVar2);
            return (undefined2)local_8;
          }
        }
        else if ((param_2 == 0x1943) || (param_2 == 0x1944)) {
          *param_4 = 1;
          return 0x3e9;
        }
        uVar4 = FUN_1008_0128(param_1,param_6);
        local_8._0_2_ = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar4);
      }
    }
    else {
      uVar4 = FUN_1008_0128(param_1,param_6);
      local_8._0_2_ = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar4);
    }
  }
  return (undefined2)local_8;
}


