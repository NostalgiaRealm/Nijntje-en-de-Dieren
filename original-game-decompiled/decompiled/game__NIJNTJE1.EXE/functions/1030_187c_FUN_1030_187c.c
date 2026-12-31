
/* ==== FUN_1030_187c @ 1030:187c ==== 
 * signature: undefined __stdcall16far FUN_1030_187c(undefined4 param_1, byte * param_2)
 * body: 1030:187c-1030:18be
 */

void __stdcall16far FUN_1030_187c(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte *pbVar3;
  
  FUN_1070_288e();
  pbVar3 = FUN_1070_04fb(param_2);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_0548((char *)CONCAT22(*(undefined2 *)(iVar1 + 0x16),(char *)*(undefined2 *)(iVar1 + 0x14)
                                ));
  *(undefined2 *)(iVar1 + 0x14) = (byte *)pbVar3;
  *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)pbVar3 >> 0x10);
  return;
}


