/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd07faa0
 * RVA: 0x47FAA0
 * Ghidra symbol: FUN_1e5dd07faa0
 * Signature: undefined FUN_1e5dd07faa0(void)
 */

undefined8 FUN_1e5dd07faa0(longlong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if ((*(longlong *)(param_1 + 0x58) == 0) ||
     (pcVar1 = *(code **)(*(longlong *)(param_1 + 0x58) + 0x40), pcVar1 == (code *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)(param_1,param_2,param_3 - param_2);
    if ((int)uVar2 == -1) {
      *(char **)(param_1 + 0x20) = "Span callback error in on_chunk_extension_value";
      return 0x18;
    }
  }
  return uVar2;
}

