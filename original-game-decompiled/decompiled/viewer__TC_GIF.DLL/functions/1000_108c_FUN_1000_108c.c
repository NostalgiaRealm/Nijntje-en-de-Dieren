
/* ==== FUN_1000_108c @ 1000:108c ==== 
 * signature: undefined __cdecl16far FUN_1000_108c(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1000:108c-1000:10d0;1000:10d2-1000:1104;1000:1106-1000:116a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1000_108c(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  piVar3 = (int *)FUN_1000_189c(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  _DAT_1008_6ab2 = (int *)CONCAT22(in_DX,piVar3);
  DAT_1008_013e = piVar3[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*_DAT_1008_6ab2 == 0x2d));
  FUN_1000_1594((char *)CONCAT22(param_3,param_2 + (*_DAT_1008_6ab2 == 0x2d)),param_4,
                (int *)CONCAT22(in_DX,piVar3));
  iVar4 = ((int *)_DAT_1008_6ab2)[1] + -1;
  DAT_1008_0140 = DAT_1008_013e < iVar4;
  DAT_1008_013e = iVar4;
  if ((iVar4 < -4) || ((int)param_4 <= iVar4)) {
    FUN_1000_0ec0(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1008_0140) {
      do {
        pcVar2 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1000_105a(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}


