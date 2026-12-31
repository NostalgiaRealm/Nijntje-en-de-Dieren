
/* ==== FUN_1028_c5fa @ 1028:c5fa ==== 
 * signature: undefined __stdcall16far FUN_1028_c5fa(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1028:c5fa-1028:c76a
 */

void __stdcall16far FUN_1028_c5fa(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 in_DX;
  
  if (param_3 != -1) {
    *(int *)(param_1 + 0xc) = param_3;
  }
  if (param_4 == 0) {
    FUN_1040_2ba0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
    *(undefined2 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 8) = 0;
  }
  else {
    if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 4) == 0) {
      uVar1 = FUN_1040_2bb2(param_4 << 2);
      *(undefined2 *)(param_1 + 4) = uVar1;
      *(undefined2 *)(param_1 + 6) = in_DX;
      FUN_1040_4b62((undefined2 *)CONCAT22(in_DX,(undefined2 *)*(undefined2 *)(param_1 + 4)),0,
                    param_4 << 2);
      *(int *)(param_1 + 10) = param_4;
    }
    else {
      if (*(int *)(param_1 + 10) < param_4) {
        iVar2 = param_4;
        if (param_4 < *(int *)(param_1 + 10) + *(int *)(param_1 + 0xc)) {
          iVar2 = *(int *)(param_1 + 10) + *(int *)(param_1 + 0xc);
        }
        puVar3 = (undefined2 *)FUN_1040_2bb2(iVar2 << 2);
        FUN_1040_4b04((undefined2 *)CONCAT22(in_DX,puVar3),
                      (undefined2 *)
                      CONCAT13((char)((uint)*(undefined2 *)(param_1 + 6) >> 8),
                               CONCAT12((char)*(undefined2 *)(param_1 + 6),
                                        *(undefined2 *)(param_1 + 4))),*(int *)(param_1 + 8) << 2);
        FUN_1040_4b62((undefined2 *)CONCAT22(in_DX,puVar3 + *(int *)(param_1 + 8) * 2),0,
                      (param_4 - *(int *)(param_1 + 8)) * 4);
        FUN_1040_2ba0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
        *(undefined2 *)(param_1 + 4) = puVar3;
        *(undefined2 *)(param_1 + 6) = in_DX;
        *(int *)(param_1 + 8) = param_4;
        *(int *)(param_1 + 10) = iVar2;
        return;
      }
      if (*(int *)(param_1 + 8) < param_4) {
        FUN_1040_4b62((undefined2 *)
                      CONCAT22(*(undefined2 *)(param_1 + 6),
                               (undefined2 *)(*(int *)(param_1 + 8) * 4 + *(int *)(param_1 + 4))),0,
                      (param_4 - *(int *)(param_1 + 8)) * 4);
      }
    }
    *(int *)(param_1 + 8) = param_4;
  }
  return;
}


