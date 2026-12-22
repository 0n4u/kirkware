/* Ghidra decompilation of payload RVA 0x87F10.
   Recorded boundary 206 bytes; Ghidra body 206 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00087f10(longlong param_1,longlong param_2,int param_3)

{
  undefined8 uStackX_8;
  undefined8 auStackX_10 [2];
  undefined8 uStackX_20;
  
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined8 **)(param_1 + 0x18) = (undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 0x38) = (undefined8 *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x20) = (undefined8 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x50) = (undefined4 *)(param_1 + 0x48);
  *(bool *)(param_1 + 0x7c) = param_3 == 1;
  *(undefined8 **)(param_1 + 0x40) = (undefined8 *)(param_1 + 0x30);
  *(undefined4 **)(param_1 + 0x58) = (undefined4 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (param_2 != 0) {
    uStackX_8 = 0;
    auStackX_10[0] = 0;
    uStackX_20 = 0;
    FUN_004cc030(param_2,&uStackX_8,auStackX_10,&uStackX_20);
    *(undefined8 *)(param_1 + 0x18) = uStackX_8;
    *(undefined8 *)(param_1 + 0x20) = uStackX_8;
    *(undefined8 *)(param_1 + 0x38) = auStackX_10[0];
    *(undefined8 *)(param_1 + 0x40) = auStackX_10[0];
    *(undefined8 *)(param_1 + 0x50) = uStackX_20;
    *(undefined8 *)(param_1 + 0x58) = uStackX_20;
  }
  *(longlong *)(param_1 + 0x80) = param_2;
  *(undefined8 *)(param_1 + 0x74) = _DAT_00b6bcc0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}

