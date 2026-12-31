
/* ==== FUN_1020_e804 @ 1020:e804 ==== 
 * signature: undefined4 * __cdecl16far FUN_1020_e804(char * param_1, int param_2, undefined4 * param_3, int param_4, uint * param_5, int param_6, int param_7, undefined2 * param_8, undefined2 param_9)
 * body: 1020:e804-1020:e8c1
 */

undefined4 * __cdecl16far
FUN_1020_e804(char *param_1,int param_2,undefined4 *param_3,int param_4,uint *param_5,int param_6,
             int param_7,undefined2 *param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_4,param_3);
  bVar3 = param_4 == 0 && param_3 == (undefined4 *)0x0;
  do {
    if (bVar3) {
      return (undefined4 *)0x0;
    }
    iVar2 = FUN_1028_7f10((undefined4 *)local_6,local_6._2_2_,0x310c,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar2 != 0) {
      iVar2 = FUN_1020_e8c2(param_1,param_2,*(char **)((undefined4 *)local_6 + 0x15),
                            *(int *)((int)(undefined4 *)local_6 + 0x56),
                            *(uint *)((undefined4 *)local_6 + 0x16),
                            *(uint *)((int)(undefined4 *)local_6 + 0x5a),param_5,
                            (undefined2 *)CONCAT22(param_9,param_8),param_7,param_6);
      if (iVar2 != 0) {
        return (undefined4 *)local_6;
      }
    }
    if (param_6 == 1) {
      puVar1 = (undefined2 *)((int)*local_6 + 0x44);
      local_6 = (undefined4 *)(*(code *)*puVar1)();
      *param_5 = 0xffff;
      ((uint *)param_5)[1] = 0xffff;
    }
    else {
      puVar1 = (undefined2 *)((int)*local_6 + 0x40);
      local_6 = (undefined4 *)(*(code *)*puVar1)();
      ((uint *)param_5)[1] = 0;
      *param_5 = 0;
    }
    bVar3 = local_6._2_2_ == 0 && (undefined4 *)local_6 == (undefined4 *)0x0;
  } while( true );
}


