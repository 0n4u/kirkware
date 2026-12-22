/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07500
 * RVA: 0x7500
 * Ghidra symbol: FUN_1e5dcc07500
 * Signature: undefined FUN_1e5dcc07500(void)
 */

void FUN_1e5dcc07500(undefined8 param_1)

{
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1e5dd76bc10 == (code *)0x0) {
    local_38 = 0xccf0ca24c2034f29;
    uStack_30 = 0x760b33527e3a2ca;
    local_28 = 0x203f203530204238;
    uStack_20 = 0x4646203f203f203f;
    local_48 = 0xb09896fa47fa9a87;
    uStack_40 = 0x1a28d4cb71cc54e0;
    local_58 = 0x642e746e65696c63;
    uStack_50 = 0x6c6c;
    local_18 = 0x3820393820384320;
    uStack_10 = 0x31;
    DAT_1e5dd76bc10 = (code *)FUN_1e5dcf21e20(&local_58,&local_28);
    if (DAT_1e5dd76bc10 == (code *)0x0) {
      RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    }
  }
  (*DAT_1e5dd76bc10)(param_1);
  return;
}

