
/* ==== FUN_1030_d436 @ 1030:d436 ==== 
 * signature: undefined __stdcall16far FUN_1030_d436(int param_1, undefined2 param_2)
 * body: 1030:d436-1030:d4eb
 */

void __stdcall16far FUN_1030_d436(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  char *unaff_CS;
  int unaff_SS;
  undefined2 local_36;
  char *local_34;
  int local_e;
  undefined2 local_c;
  undefined4 *local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 0x82) == 0) {
    FUN_1030_ce5e(0xffff,0,0xf104);
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x7a) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 0x7a);
    puVar3 = (undefined4 *)*(undefined2 *)(iVar2 + 8);
    local_4 = *(undefined2 *)(iVar2 + 10);
    if (1 < *(int *)(param_1 + 0x82)) {
      FUN_1028_aed8(&local_36,unaff_SS,0,0,0x7801);
      local_36 = 0xe8a6;
      local_34 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      local_e = param_1 + 0x76;
      local_c = param_2;
      local_8 = 0;
      local_a = (undefined4 *)0x0;
      iVar2 = FUN_1028_afb0((undefined2 *)CONCAT22(unaff_SS,&local_36));
      puVar3 = local_a;
      if (iVar2 != 1) {
        FUN_1028_add4(&local_36,unaff_SS);
        return;
      }
      local_4 = local_8;
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      FUN_1028_add4(&local_36,unaff_SS);
    }
    puVar1 = (undefined2 *)((int)*puVar3 + 0x5c);
    (*(code *)*puVar1)(unaff_CS,puVar3,local_4,1,0,0);
  }
  return;
}


