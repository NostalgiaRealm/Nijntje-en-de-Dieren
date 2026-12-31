
/* ==== FUN_1040_1150 @ 1040:1150 ==== 
 * signature: undefined __stdcall16far FUN_1040_1150(void)
 * body: 1040:1150-1040:119d
 */

void __stdcall16far FUN_1040_1150(undefined4 param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_28 [6];
  undefined1 local_22 [32];
  
  if (*param_2 != '\0') {
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    FUN_1040_0f9a((int)param_1,uVar1,local_28,unaff_SS);
    FUN_1068_3821(0,0x20,local_22,unaff_SS);
    FUN_1068_3373(0x1f,local_22,unaff_SS,(char *)param_2,(int)((ulong)param_2 >> 0x10));
    FUN_1040_0fc2((int)param_1,uVar1,local_28,unaff_SS);
  }
  return;
}


