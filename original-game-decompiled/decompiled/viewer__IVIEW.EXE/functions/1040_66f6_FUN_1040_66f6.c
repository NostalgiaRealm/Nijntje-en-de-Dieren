
/* ==== FUN_1040_66f6 @ 1040:66f6 ==== 
 * signature: undefined __cdecl16far FUN_1040_66f6(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1040:66f6-1040:673a;1040:673c-1040:676e;1040:6770-1040:67d4
 */

void __cdecl16far
FUN_1040_66f6(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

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
  piVar3 = FUN_1040_691a(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  DAT_1058_8346 = (int *)CONCAT22(in_DX,piVar3);
  DAT_1058_6c48 = piVar3[1] + -1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*DAT_1058_8346 == 0x2d));
  FUN_1040_2e10((char *)CONCAT22(param_3,param_2 + (*DAT_1058_8346 == 0x2d)),param_4,
                (int *)CONCAT22(in_DX,piVar3));
  iVar4 = ((int *)DAT_1058_8346)[1] + -1;
  DAT_1058_6c4a = DAT_1058_6c48 < iVar4;
  DAT_1058_6c48 = iVar4;
  if ((iVar4 < -4) || ((int)param_4 <= iVar4)) {
    FUN_1040_652a(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1058_6c4a) {
      do {
        pcVar2 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1040_66c4(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}


