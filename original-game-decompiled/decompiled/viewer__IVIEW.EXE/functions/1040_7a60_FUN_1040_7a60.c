
/* ==== FUN_1040_7a60 @ 1040:7a60 ==== 
 * signature: uint __stdcall16far FUN_1040_7a60(undefined4 * param_1)
 * body: 1040:7a60-1040:7aaa;1040:7aac-1040:7ac2
 */

uint __stdcall16far FUN_1040_7a60(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_1040_75b8(param_1,1);
  if (iVar2 == 0) {
    uVar3 = 0xffff;
  }
  else {
    iVar2 = *(int *)((int)*param_1 + 2);
    uVar3 = FUN_1040_6f52((undefined4 *)
                          CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + iVar2 + 6),
                                   (undefined4 *)
                                   *(undefined2 *)((int)(undefined4 *)param_1 + iVar2 + 4)));
    if (uVar3 == 0xffff) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + iVar2 + 8);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      *(int *)((int)(undefined4 *)param_1 + 6) = *(int *)((int)(undefined4 *)param_1 + 6) + 1;
    }
  }
  return uVar3;
}


