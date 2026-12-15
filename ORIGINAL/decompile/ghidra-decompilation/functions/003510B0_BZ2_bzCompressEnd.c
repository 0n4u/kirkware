/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf510b0
 * RVA: 0x3510B0
 * Ghidra symbol: BZ2_bzCompressEnd
 * Signature: undefined BZ2_bzCompressEnd(void)
 */

/* Library Function - Single Match
    BZ2_bzCompressEnd
   
   Library: Visual Studio 2019 Release */

undefined8 BZ2_bzCompressEnd(longlong param_1)

{
  longlong *plVar1;
  
  if (((param_1 != 0) && (plVar1 = *(longlong **)(param_1 + 0x30), plVar1 != (longlong *)0x0)) &&
     (*plVar1 == param_1)) {
    if (plVar1[3] != 0) {
      (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48));
    }
    if (plVar1[4] != 0) {
      (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48));
    }
    if (plVar1[5] != 0) {
      (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48));
    }
    (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    return 0;
  }
  return 0xfffffffe;
}

