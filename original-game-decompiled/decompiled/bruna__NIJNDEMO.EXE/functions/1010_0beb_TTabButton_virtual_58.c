
/* ==== TTabButton_virtual_58 @ 1010:0beb ==== 
 * signature: undefined __stdcall16far TTabButton_virtual_58(void)
 * body: 1010:0beb-1010:0c4c
 */

void __stdcall16far TTabButton_virtual_58(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x8e) != param_2) {
    *(char *)(iVar1 + 0x8e) = param_2;
    FUN_1050_2279(iVar1,uVar2);
    if (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0) {
      local_e = 0xf18;
      local_c = 0;
      local_6 = 0;
      local_4 = 0;
      local_a = iVar1;
      local_8 = uVar2;
      FUN_1050_39f6((int)*(undefined4 *)(iVar1 + 0x1a),
                    (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10),&local_e,unaff_SS);
    }
  }
  return;
}


