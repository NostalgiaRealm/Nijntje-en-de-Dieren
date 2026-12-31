
/* ==== FUN_1040_8c80 @ 1040:8c80 ==== 
 * signature: int __stdcall16far FUN_1040_8c80(undefined4 * param_1, int param_2)
 * body: 1040:8c80-1040:8c9a;1040:8c9c-1040:8cac;1040:8cae-1040:8cc8;1040:8cca-1040:8cea
 */

int __stdcall16far FUN_1040_8c80(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((param_2 == DAT_1058_6cae) || (param_2 == DAT_1058_6cb0)) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((*(int *)((int)(undefined4 *)param_1 + 0x2a) != -1) &&
       (puVar1 = (undefined2 *)((int)*param_1 + 4), iVar2 = (*(code *)*puVar1)(), iVar2 != -1)) {
      iVar2 = FUN_1040_3514(*(int *)((int)(undefined4 *)param_1 + 0x2a),param_2);
      return iVar2;
    }
  }
  return -1;
}


