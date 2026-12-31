
/* ==== FUN_1000_017c @ 1000:017c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_017c(int * param_1)
 * body: 1000:017c-1000:019c;1000:019e-1000:0212;1000:0214-1000:024e
 */

undefined2 __cdecl16far FUN_1000_017c(int *param_1)

{
  int iVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_10 [10];
  int local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  uVar2 = 0xffff;
  if ((*(byte *)(param_1 + 5) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 5) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 5) & 0x83) == 0) goto LAB_1000_0240;
  uVar2 = FUN_1000_1466(param_1);
  local_6 = param_1[0x7a];
  FUN_1000_1246(param_1);
  iVar1 = FUN_1000_15ba(unaff_CS,(uint)*(byte *)((int)param_1 + 0xb));
  if (-1 < iVar1) {
    if (local_6 == 0) goto LAB_1000_0240;
    FUN_1000_170e((char *)CONCAT22(unaff_SS,local_10),(char *)0x10180864);
    if (local_10[0] != '\\') {
      FUN_1000_16ba((char *)CONCAT22(unaff_SS,local_10),(char *)0x10180866);
    }
    FUN_1000_17dc();
    iVar1 = FUN_1000_17f8();
    if (iVar1 == 0) goto LAB_1000_0240;
  }
  uVar2 = 0xffff;
LAB_1000_0240:
  *(undefined1 *)(param_1 + 5) = 0;
  return uVar2;
}


