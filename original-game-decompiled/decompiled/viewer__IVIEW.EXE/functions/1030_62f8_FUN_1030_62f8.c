
/* ==== FUN_1030_62f8 @ 1030:62f8 ==== 
 * signature: undefined __stdcall16far FUN_1030_62f8(undefined4 * param_1, undefined2 param_2)
 * body: 1030:62f8-1030:6383
 */

void __stdcall16far FUN_1030_62f8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  char *unaff_CS;
  
  if ((*(byte *)(param_1 + 0x16) & 1) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x90);
    (*(code *)*puVar1)();
  }
  if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x8c);
    (*(code *)*puVar1)();
  }
  if ((*(byte *)(param_1 + 0x16) & 8) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)();
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    UPDATEWINDOW();
  }
  if (*(int *)(param_1 + 0xf) != *(int *)((int)param_1 + 0x3e)) {
    SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 0xf),0x362);
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


