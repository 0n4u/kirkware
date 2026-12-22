/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0541a0
 * RVA: 0x4541A0
 * Ghidra symbol: FUN_1e5dd0541a0
 * Signature: undefined FUN_1e5dd0541a0(void)
 */

void FUN_1e5dd0541a0(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x168) & 8) == 0) {
    FUN_1e5dd0537d0(param_1,0,0);
    *(undefined8 *)(param_1 + 0x188) = 0;
    if ((*(uint *)(param_1 + 0x168) & 8) == 0) {
      *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 8;
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 8;
    }
  }
  if (*(int *)(param_1 + 0x170) == 0x49444154) {
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
    FUN_1e5dd04f980(param_1,*(undefined4 *)(param_1 + 0x268));
  }
  return;
}

