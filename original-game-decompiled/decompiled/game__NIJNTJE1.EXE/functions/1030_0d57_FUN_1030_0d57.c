
/* ==== FUN_1030_0d57 @ 1030:0d57 ==== 
 * signature: uint __stdcall16far FUN_1030_0d57(undefined4 param_1, char * param_2, undefined2 param_3, char * param_4, undefined2 param_5, char * param_6, undefined2 param_7)
 * body: 1030:0d57-1030:0dc2
 */

uint __stdcall16far
FUN_1030_0d57(undefined4 param_1,char *param_2,undefined2 param_3,char *param_4,undefined2 param_5,
             char *param_6,undefined2 param_7)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1070_0add((char *)CONCAT22(param_7,param_6),
                        (char *)CONCAT22(*(undefined2 *)(iVar2 + 6),
                                         (char *)*(undefined2 *)(iVar2 + 4)));
  if (((uVar1 == 0) &&
      (uVar1 = FUN_1070_0add((char *)CONCAT22(param_5,param_4),
                             (char *)CONCAT22(*(undefined2 *)(iVar2 + 10),
                                              (char *)*(undefined2 *)(iVar2 + 8))), uVar1 == 0)) &&
     (uVar1 = FUN_1070_0add((char *)CONCAT22(param_3,param_2),
                            (char *)CONCAT22(*(undefined2 *)(iVar2 + 0xe),
                                             (char *)*(undefined2 *)(iVar2 + 0xc))), uVar1 == 0)) {
    return 1;
  }
  return uVar1 & 0xff00;
}


