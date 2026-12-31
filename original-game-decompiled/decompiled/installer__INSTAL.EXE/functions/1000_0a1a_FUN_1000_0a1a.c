
/* ==== FUN_1000_0a1a @ 1000:0a1a ==== 
 * signature: byte * __stdcall16far FUN_1000_0a1a(byte * param_1, byte * param_2)
 * body: 1000:0a1a-1000:0bb9
 */

byte * __stdcall16far FUN_1000_0a1a(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined1 *puVar3;
  byte local_6;
  
  pbVar1 = (byte *)param_1;
  uVar2 = param_1._2_2_;
  local_6 = *param_1;
  if ((local_6 == 0x22) || (local_6 == 0x27)) {
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_1 = (byte *)ANSINEXT(unaff_CS,(byte *)param_1);
    unaff_CS = 0x10d0;
    param_2 = (byte *)ANSINEXT(0x10d0,(byte *)param_2);
  }
  else {
    local_6 = 0x20;
  }
  while ((*param_1 != 0 && ((uint)*param_1 != (int)(char)local_6))) {
    *param_2 = *param_1;
    ((byte *)param_2)[1] = ((byte *)param_1)[1];
    param_1 = (byte *)ANSINEXT(unaff_CS,(byte *)param_1);
    unaff_CS = 0x10d0;
    param_2 = (byte *)ANSINEXT(0x10d0,(byte *)param_2);
    *param_2 = 0;
  }
  if (((local_6 == 0x22) && (*param_1 == 0x22)) || ((local_6 == 0x27 && (*param_1 == 0x27)))) {
    *param_2 = *param_1;
    ((byte *)param_2)[1] = ((byte *)param_1)[1];
    param_1 = (byte *)ANSINEXT(unaff_CS,(byte *)param_1);
    puVar3 = (undefined1 *)ANSINEXT(0x10d0,(byte *)param_2);
    *puVar3 = 0;
  }
  else if (((local_6 == 0x22) && (*param_1 == 0)) || ((local_6 == 0x27 && (*param_1 == 0)))) {
    FUN_1000_0c38(0x42,pbVar1,uVar2);
  }
  return param_1;
}


