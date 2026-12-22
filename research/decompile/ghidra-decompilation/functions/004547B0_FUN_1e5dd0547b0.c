/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0547b0
 * RVA: 0x4547B0
 * Ghidra symbol: FUN_1e5dd0547b0
 * Signature: undefined FUN_1e5dd0547b0(void)
 */

void FUN_1e5dd0547b0(longlong param_1,int param_2)

{
  if (param_2 == 3) {
    *(undefined1 **)(param_1 + 0x4a0) = &LAB_1e5dd054ce0;
    *(undefined1 **)(param_1 + 0x4b0) = &LAB_1e5dd054810;
    *(code **)(param_1 + 0x4b8) = FUN_1e5dd054970;
    return;
  }
  if (param_2 == 4) {
    *(undefined1 **)(param_1 + 0x4a0) = &LAB_1e5dd054d80;
    *(undefined1 **)(param_1 + 0x4b0) = &LAB_1e5dd054900;
    *(code **)(param_1 + 0x4b8) = FUN_1e5dd054bc0;
  }
  return;
}

