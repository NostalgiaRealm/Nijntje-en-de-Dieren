
/* ==== FUN_1040_a4f4 @ 1040:a4f4 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_a4f4(undefined4 * param_1)
 * body: 1040:a4f4-1040:a512
 */

undefined4 __stdcall16far FUN_1040_a4f4(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)*param_1 + 2);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + iVar1 + 6),
                  *(undefined2 *)((int)(undefined4 *)param_1 + iVar1 + 4));
}


