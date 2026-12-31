
/* ==== FUN_1020_b55e @ 1020:b55e ==== 
 * signature: undefined __stdcall16far FUN_1020_b55e(undefined4 * param_1, char param_2, int param_3, uint param_4)
 * body: 1020:b55e-1020:b58d
 */

void __stdcall16far FUN_1020_b55e(undefined4 *param_1,char param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  iVar1 = FUN_1020_87b8((undefined4 *)
                        CONCAT22(*(undefined2 *)((int)puVar2 + 0x42),*(undefined4 **)(puVar2 + 0x10)
                                ),param_2,param_3,param_4);
  if (iVar1 == 0) {
    FUN_1028_8f02(puVar2,uVar3);
  }
  return;
}


