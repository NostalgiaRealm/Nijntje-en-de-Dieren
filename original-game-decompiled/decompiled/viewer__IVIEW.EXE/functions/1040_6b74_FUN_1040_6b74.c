
/* ==== FUN_1040_6b74 @ 1040:6b74 ==== 
 * signature: int __stdcall16far FUN_1040_6b74(undefined4 * param_1, int param_2, undefined1 * param_3)
 * body: 1040:6b74-1040:6be2;1040:6be4-1040:6bed
 */

int __stdcall16far FUN_1040_6b74(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int local_4;
  
  local_4 = 0;
  do {
    if (param_2 == 0) {
      return local_4;
    }
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    if ((*(int *)((int)puVar5 + 6) == 0) &&
       (*(uint *)((int)puVar5 + 0x16) < *(uint *)((int)puVar5 + 0x1a))) {
      uVar1 = *param_3;
      puVar2 = (undefined1 *)*(undefined2 *)((int)puVar5 + 0x16);
      *(int *)((int)puVar5 + 0x16) = *(int *)((int)puVar5 + 0x16) + 1;
      *puVar2 = uVar1;
    }
    else {
      puVar3 = (undefined2 *)((int)*param_1 + 0x1c);
      iVar4 = (*(code *)*puVar3)();
      if (iVar4 == -1) {
        return local_4;
      }
    }
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
    local_4 = local_4 + 1;
    param_2 = param_2 + -1;
  } while( true );
}


