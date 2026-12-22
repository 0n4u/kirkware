/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa2eb0
 * RVA: 0x3A2EB0
 * Ghidra symbol: FUN_1e5dcfa2eb0
 * Signature: undefined FUN_1e5dcfa2eb0(void)
 */

void FUN_1e5dcfa2eb0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    if (*(longlong *)(param_2 + 0x290) != 0) {
      uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x290) + 0x30);
      if (*(longlong *)(param_2 + 0x2b8) != 0) {
        FUN_1e5dcf7aa80();
      }
      FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_2 + 0x2b0));
      *(undefined8 *)(param_2 + 0x290) = 0;
      *(undefined8 *)(param_2 + 0x298) = 0;
      *(undefined8 *)(param_2 + 0x2a0) = 0;
      *(undefined8 *)(param_2 + 0x2a8) = 0;
      *(undefined8 *)(param_2 + 0x2b0) = 0;
      *(undefined8 *)(param_2 + 0x2b8) = 0;
    }
    FUN_1e5dcf7cd10(param_1,*(undefined8 *)(param_2 + 0x2c0));
    *(undefined8 *)(param_2 + 0x2c0) = 0;
    FUN_1e5dcf7cd10(param_1,*(undefined8 *)(param_2 + 0x250));
    *(undefined8 *)(param_2 + 0x250) = 0;
    FUN_1e5dcf7cd10(param_1,*(undefined8 *)(param_2 + 0x260));
    *(undefined8 *)(param_2 + 0x260) = 0;
    FUN_1e5dcf7cd10(param_1,*(undefined8 *)(param_2 + 0x278));
    *(undefined8 *)(param_2 + 0x278) = 0;
  }
  return;
}

