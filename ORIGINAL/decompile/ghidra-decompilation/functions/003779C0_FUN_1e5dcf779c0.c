/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf779c0
 * RVA: 0x3779C0
 * Ghidra symbol: FUN_1e5dcf779c0
 * Signature: undefined FUN_1e5dcf779c0(void)
 */

undefined8 FUN_1e5dcf779c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if ((param_1 != 0) && (param_2 != (longlong *)0x0)) {
    plVar1 = (longlong *)(**(code **)(param_1 + 8))(param_1,0x178);
    if (plVar1 != (longlong *)0x0) {
      FUN_1e5dd16b110((longlong)plVar1 + 0x14,0,0x15c);
      plVar1[0x2e] = 1;
      *plVar1 = param_1;
      *(undefined4 *)(plVar1 + 1) = 2;
      *(undefined4 *)((longlong)plVar1 + 0xc) = 0xd;
      *(undefined4 *)(plVar1 + 2) = 3;
      *param_2 = (longlong)plVar1;
      return 0;
    }
    return 0x40;
  }
  return 6;
}

