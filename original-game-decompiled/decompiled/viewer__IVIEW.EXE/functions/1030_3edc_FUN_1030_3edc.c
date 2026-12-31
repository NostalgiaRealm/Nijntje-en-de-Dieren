
/* ==== FUN_1030_3edc @ 1030:3edc ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_3edc(undefined4 param_1, uint * param_2, char * param_3)
 * body: 1030:3edc-1030:3f7f
 */

undefined2 * __stdcall16far FUN_1030_3edc(undefined4 param_1,uint *param_2,char *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char *unaff_CS;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  uVar6 = 0;
  for (pcVar4 = (char *)param_3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
    uVar6 = (int)*pcVar4 + uVar6 * 0x21;
  }
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  *param_2 = uVar6 % *(uint *)(iVar5 + 8);
  if (*(int *)(iVar5 + 6) == 0 && *(int *)(iVar5 + 4) == 0) {
    puVar2 = (undefined2 *)0x0;
    iVar5 = 0;
  }
  else {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar5 + 4);
    iVar5 = *(int *)(iVar3 + *param_2 * 4 + 2);
    puVar2 = (undefined2 *)*(undefined2 *)(iVar3 + *param_2 * 4);
    while (iVar5 != 0 || puVar2 != (undefined2 *)0x0) {
      iVar3 = LSTRCMP(unaff_CS,param_3,puVar2[3]);
      if (iVar3 == 0) goto LAB_1030_3f7a;
      puVar1 = puVar2;
      iVar5 = puVar2[1];
      puVar2 = (undefined2 *)*puVar1;
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    }
    puVar2 = (undefined2 *)0x0;
    iVar5 = 0;
  }
LAB_1030_3f7a:
  return (undefined2 *)CONCAT22(iVar5,puVar2);
}


