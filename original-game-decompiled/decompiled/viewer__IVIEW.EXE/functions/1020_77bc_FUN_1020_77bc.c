
/* ==== FUN_1020_77bc @ 1020:77bc ==== 
 * signature: undefined __stdcall16far FUN_1020_77bc(undefined2 * param_1)
 * body: 1020:77bc-1020:7896
 */

void __stdcall16far FUN_1020_77bc(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  char *unaff_CS;
  int local_8;
  undefined4 local_6;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  *param_1 = 0xc81c;
  puVar5[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_8 = 0;
  while( true ) {
    if ((int)puVar5[0x14] <= local_8) break;
    piVar4 = *(int **)(puVar5 + 0x18);
    puVar1 = (undefined4 *)*piVar4;
    iVar2 = ((int *)piVar4)[1];
    local_6 = (undefined4 *)CONCAT22(iVar2,puVar1);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      FUN_1028_cc06((int)(puVar5 + 0x16),iVar6,1,0);
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar3 = (undefined2 *)((int)*local_6 + 4);
        (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar1,iVar2,1);
      }
    }
    local_8 = local_8 + 1;
  }
  if (puVar5[0x27] != 0 || puVar5[0x26] != 0) {
    puVar1 = (undefined4 *)puVar5[0x26];
    iVar2 = puVar5[0x27];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2,1);
    }
  }
  if (puVar5[0x25] != 0 || puVar5[0x24] != 0) {
    puVar1 = (undefined4 *)puVar5[0x24];
    iVar2 = puVar5[0x25];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar3)(unaff_CS,puVar1,iVar2,1);
    }
  }
  FUN_1028_c8ce(puVar5 + 0x16,iVar6);
  FUN_1038_6adc(puVar5,iVar6);
  return;
}


