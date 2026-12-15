/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffebe0
 * RVA: 0x3FEBE0
 * Ghidra symbol: FUN_1e5dcffebe0
 * Signature: undefined FUN_1e5dcffebe0(void)
 */

undefined8 FUN_1e5dcffebe0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  *(undefined2 *)(param_1 + 0xd9) = 1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined2 *)(param_1 + 0xe1) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xe3) = 0;
  *(undefined1 *)(param_1 + 0xed) = 0;
  uVar1 = FUN_1e5dcfe7110(param_2);
  if ((int)uVar1 == 0) {
    if (*(char *)(param_1 + 0xec) == (char)uVar1) {
      FUN_1e5dcfe8950(param_1 + 0x68,*(undefined4 *)(param_2 + 0x6b8),1);
      *(undefined1 *)(param_1 + 0xec) = 1;
      return 0;
    }
    FUN_1e5dcfe8b80(param_1 + 0x68);
    if ((ulonglong)*(uint *)(param_2 + 0x6b8) != *(ulonglong *)(param_1 + 0x98)) {
      FUN_1e5dcfe88f0(param_1 + 0x68);
      FUN_1e5dcfe8950(param_1 + 0x68,*(undefined4 *)(param_2 + 0x6b8),1);
    }
    uVar1 = 0;
  }
  return uVar1;
}

