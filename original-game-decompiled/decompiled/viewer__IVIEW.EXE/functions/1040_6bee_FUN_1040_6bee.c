
/* ==== FUN_1040_6bee @ 1040:6bee ==== 
 * signature: int __stdcall16far FUN_1040_6bee(undefined4 * param_1, int param_2, undefined2 * param_3)
 * body: 1040:6bee-1040:6c46;1040:6c48-1040:6cb4
 */

int __stdcall16far FUN_1040_6bee(undefined4 *param_1,int param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  char *unaff_CS;
  int local_6;
  
  local_6 = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (*(int *)((int)puVar4 + 6) == 0) {
    while ((param_2 != 0 &&
           (puVar1 = (undefined2 *)((int)*param_1 + 0x20),
           iVar3 = (*(code *)*puVar1)(unaff_CS,param_1), iVar3 != -1))) {
      iVar3 = param_2;
      if (*(int *)((int)puVar4 + 0x26) - *(int *)((int)puVar4 + 0x22) < param_2) {
        iVar3 = *(int *)((int)puVar4 + 0x26) - *(int *)((int)puVar4 + 0x22);
      }
      if (0 < iVar3) {
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1040_4b04(param_3,(undefined2 *)
                              CONCAT22(*(undefined2 *)(puVar4 + 9),
                                       (undefined2 *)*(undefined2 *)((int)puVar4 + 0x22)),iVar3);
        param_3 = (undefined2 *)
                  CONCAT22(param_3._2_2_,(undefined2 *)((int)(undefined2 *)param_3 + iVar3));
        local_6 = local_6 + iVar3;
        *(int *)((int)puVar4 + 0x22) = *(int *)((int)puVar4 + 0x22) + iVar3;
        param_2 = param_2 - iVar3;
      }
    }
  }
  else {
    if (*(int *)(puVar4 + 2) != -1) goto LAB_1040_6c1e;
    while( true ) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      uVar2 = (*(code *)*puVar1)();
      *(undefined2 *)(puVar4 + 2) = uVar2;
LAB_1040_6c1e:
      puVar1 = param_3;
      if ((param_2 == 0) || (*(int *)(puVar4 + 2) == -1)) break;
      param_3 = (undefined2 *)CONCAT22(param_3._2_2_,(undefined2 *)((int)(undefined2 *)param_3 + 1))
      ;
      *(undefined1 *)puVar1 = *(undefined1 *)(puVar4 + 2);
      local_6 = local_6 + 1;
      param_2 = param_2 + -1;
    }
  }
  return local_6;
}


