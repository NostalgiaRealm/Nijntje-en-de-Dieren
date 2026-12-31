
/* ==== TPen_Destroy @ 1050:12be ==== 
 * signature: undefined __stdcall16far TPen_Destroy(undefined4 param_1, char param_2)
 * body: 1050:12be-1050:12e5
 */

void __stdcall16far TPen_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_0b21(DAT_1078_168c,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)param_1 + 0xe),
                         (undefined2 *)*(undefined2 *)((int)param_1 + 0xc)));
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


