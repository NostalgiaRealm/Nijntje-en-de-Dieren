
/* ==== FUN_1030_3876 @ 1030:3876 ==== 
 * signature: bool __stdcall16far FUN_1030_3876(undefined2 param_1, undefined2 param_2, undefined2 * param_3, char * param_4, undefined2 param_5)
 * body: 1030:3876-1030:38b9
 */

bool __stdcall16far
FUN_1030_3876(undefined2 param_1,undefined2 param_2,undefined2 *param_3,char *param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 *puVar3;
  uint local_8 [3];
  
  puVar3 = FUN_1030_37d2(CONCAT22(param_2,param_1),(uint *)CONCAT22(unaff_SS,local_8),
                         (char *)CONCAT22(param_5,param_4));
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 != (undefined2 *)0x0) {
    uVar1 = ((undefined2 *)puVar3)[8];
    *param_3 = ((undefined2 *)puVar3)[7];
    ((undefined2 *)param_3)[1] = uVar1;
  }
  return puVar3 != (undefined2 *)0x0;
}


