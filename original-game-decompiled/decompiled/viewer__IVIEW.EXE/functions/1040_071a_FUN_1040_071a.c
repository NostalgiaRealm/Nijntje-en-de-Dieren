
/* ==== FUN_1040_071a @ 1040:071a ==== 
 * signature: undefined2 __cdecl16far FUN_1040_071a(int * param_1)
 * body: 1040:071a-1040:073a;1040:073c-1040:0788;1040:078a-1040:07de;1040:07e0-1040:081a
 */

undefined2 __cdecl16far FUN_1040_071a(int *param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_10 [10];
  int local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1040_080c;
  uVar3 = FUN_1040_108c(param_1);
  local_6 = param_1[0x7a];
  FUN_1040_0d98(param_1);
  if (DAT_1058_685a < (int)(uint)*(byte *)((int)param_1 + 0xb)) {
    iVar2 = FUN_1040_95c5();
    if (iVar2 < 0) goto LAB_1040_0784;
LAB_1040_079c:
    bVar1 = false;
  }
  else {
    iVar2 = FUN_1040_211e(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
    if (-1 < iVar2) goto LAB_1040_079c;
LAB_1040_0784:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_6 == 0) goto LAB_1040_080c;
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_10),(char *)0x105868ba);
    if (local_10[0] != '\\') {
      FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_10),(char *)0x105868bc);
    }
    FUN_1040_2df4();
    iVar2 = FUN_1040_5018();
    if (iVar2 == 0) goto LAB_1040_080c;
  }
  uVar3 = 0xffff;
LAB_1040_080c:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar3;
}


