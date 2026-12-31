
/* ==== FUN_1040_76e8 @ 1040:76e8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_76e8(undefined4 * param_1, undefined4 param_2)
 * body: 1040:76e8-1040:7732;1040:7734-1040:773a;1040:773c-1040:77e1
 */

undefined4 * __stdcall16far FUN_1040_76e8(undefined4 *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_6;
  undefined1 local_4;
  
  iVar3 = FUN_1040_75b8(param_1,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)((int)*param_1 + 2);
    iVar2 = *(int *)((int)(undefined4 *)param_1 + iVar3 + 0x1e);
    *(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 0x1e) = 0;
    if (param_2 == 0) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar3 + 8);
      *pbVar1 = *pbVar1 | 2;
    }
    else {
      for (local_6 = 0; local_6 < iVar2 - 1U; local_6 = local_6 + 1) {
        iVar3 = *(int *)((int)*param_1 + 2);
        iVar4 = FUN_1040_7000((undefined4 *)
                              CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 6),
                                       (undefined4 *)
                                       *(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 4)));
        if (iVar4 == -1) {
          pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar3 + 8);
          *pbVar1 = *pbVar1 | 1;
          if (local_6 == 0) {
            pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar3 + 8);
            *pbVar1 = *pbVar1 | 6;
          }
          break;
        }
        if ((*(byte *)(iVar4 + 0x6975) & 8) != 0) break;
        local_4 = (undefined1)iVar4;
        *(undefined1 *)((int)param_2 + local_6) = local_4;
        iVar3 = *(int *)((int)*param_1 + 2);
        FUN_1040_6fac((undefined4 *)
                      CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 6),
                               (undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 4)
                              ));
      }
      if (local_6 == 0) {
        pbVar1 = (byte *)((int)(undefined4 *)param_1 + *(int *)((int)*param_1 + 2) + 8);
        *pbVar1 = *pbVar1 | 2;
      }
      else {
        *(undefined1 *)((int)param_2 + local_6) = 0;
      }
    }
  }
  return param_1;
}


