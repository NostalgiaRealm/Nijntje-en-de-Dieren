
/* ==== FUN_1040_7ac4 @ 1040:7ac4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7ac4(undefined4 * param_1, undefined1 * param_2)
 * body: 1040:7ac4-1040:7b0e;1040:7b10-1040:7b2d
 */

undefined4 * __stdcall16far FUN_1040_7ac4(undefined4 *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_4;
  
  iVar2 = FUN_1040_75b8(param_1,1);
  if (iVar2 != 0) {
    iVar2 = *(int *)((int)*param_1 + 2);
    uVar3 = FUN_1040_6f52((undefined4 *)
                          CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + iVar2 + 6),
                                   (undefined4 *)
                                   *(undefined2 *)((int)(undefined4 *)param_1 + iVar2 + 4)));
    if (uVar3 == 0xffff) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar2 + 8);
      *pbVar1 = *pbVar1 | 3;
    }
    else {
      *(int *)((int)(undefined4 *)param_1 + 6) = *(int *)((int)(undefined4 *)param_1 + 6) + 1;
    }
    local_4 = (undefined1)uVar3;
    *param_2 = local_4;
  }
  return param_1;
}


