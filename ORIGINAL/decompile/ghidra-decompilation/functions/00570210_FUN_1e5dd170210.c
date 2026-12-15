/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170210
 * RVA: 0x570210
 * Ghidra symbol: FUN_1e5dd170210
 * Signature: undefined FUN_1e5dd170210(void)
 */

void FUN_1e5dd170210(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_1e5dcc877e0(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

