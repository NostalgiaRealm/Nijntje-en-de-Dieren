
/* ==== TGraphicControl_WMPaint @ 1050:6817 ==== 
 * signature: undefined __stdcall16far TGraphicControl_WMPaint(void)
 * body: 1050:6817-1050:685c;1050:686f-1050:6872
 */

void __stdcall16far TGraphicControl_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  if (*(int *)((int)param_2 + 2) != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    FUN_1040_2143();
    DAT_1070_0bbe = (undefined4 *)&stack0xfff6;
    puVar1 = (undefined2 *)((int)*param_1 + 0x54);
    puVar2 = puVar3;
    (*(code *)*puVar1)(0x1040,puVar3,uVar4);
    DAT_1070_0bbe = puVar2;
    FUN_1040_2143((int)*(undefined4 *)((int)puVar3 + 0x8a),
                  (int)((ulong)*(undefined4 *)((int)puVar3 + 0x8a) >> 0x10),0);
    return;
  }
  return;
}


