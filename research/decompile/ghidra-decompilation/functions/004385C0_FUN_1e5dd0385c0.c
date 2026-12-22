/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0385c0
 * RVA: 0x4385C0
 * Ghidra symbol: FUN_1e5dd0385c0
 * Signature: undefined FUN_1e5dd0385c0(void)
 */

void FUN_1e5dd0385c0(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (param_1[1] != 0) {
    uVar3 = 0;
    do {
      puVar1 = *(undefined8 **)(*param_1 + uVar3 * 8);
      iVar2 = FUN_1e5dcfe8520(param_2,"%.*s: %.*s\r\n",*(undefined4 *)(puVar1 + 2),*puVar1,
                              *(undefined4 *)(puVar1 + 3),puVar1[1]);
      if (iVar2 != 0) {
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulonglong)param_1[1]);
  }
  return;
}

