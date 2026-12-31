
/* ==== FUN_1030_0558 @ 1030:0558 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_0558(undefined2 * param_1, undefined4 param_2)
 * body: 1030:0558-1030:0639
 */

undefined2 * __stdcall16far FUN_1030_0558(undefined2 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined2 local_48 [32];
  uint local_8;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if ((uint)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10)) < 2) {
    FUN_1030_0ace(param_2,(*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0x14)) + 2);
  }
  *param_1 = *(undefined2 *)*(undefined4 *)(iVar4 + 0x10);
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 2;
  local_4 = uVar5;
  if ((uint)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10)) < 2) {
    FUN_1030_0ace(param_2,(*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0x14)) + 2);
  }
  local_8 = *(uint *)*(undefined4 *)(iVar4 + 0x10);
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 2;
  if (local_8 < 0x40) {
    uVar2 = FUN_1030_0878(param_2,local_8,local_48,unaff_SS);
    if (uVar2 == local_8) {
      *(undefined1 *)((int)local_48 + uVar2) = 0;
      puVar3 = DAT_1058_62f4;
      local_4 = DAT_1058_62f6;
      pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      while (local_4 != 0 || puVar3 != (undefined2 *)0x0) {
        iVar4 = LSTRCMP(pcVar6,*puVar3,puVar3[1],local_48);
        if (iVar4 == 0) goto LAB_1030_0635;
        puVar1 = puVar3 + 8;
        local_4 = puVar3[9];
        puVar3 = (undefined2 *)*puVar1;
        pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
    }
  }
  puVar3 = (undefined2 *)0x0;
  local_4 = 0;
LAB_1030_0635:
  return (undefined2 *)CONCAT22(local_4,puVar3);
}


