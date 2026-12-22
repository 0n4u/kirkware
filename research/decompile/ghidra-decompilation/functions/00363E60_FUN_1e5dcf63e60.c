/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf63e60
 * RVA: 0x363E60
 * Ghidra symbol: FUN_1e5dcf63e60
 * Signature: undefined FUN_1e5dcf63e60(void)
 */

void FUN_1e5dcf63e60(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  
  for (; param_2 != param_3; param_2 = param_2 + uVar2) {
    uVar3 = param_3 - param_2;
    if ((ulonglong)param_1[2] < param_1[1] + uVar3) {
      (*(code *)param_1[3])(param_1);
    }
    uVar2 = param_1[2] - param_1[1];
    if (uVar3 <= (ulonglong)(param_1[2] - param_1[1])) {
      uVar2 = uVar3;
    }
    puVar4 = (undefined1 *)(*param_1 + param_1[1]);
    if (uVar2 != 0) {
      puVar1 = puVar4;
      do {
        *puVar1 = puVar1[param_2 - (longlong)puVar4];
        puVar1 = puVar1 + 1;
      } while ((ulonglong)((longlong)puVar1 - (longlong)puVar4) < uVar2);
    }
    param_1[1] = param_1[1] + uVar2;
  }
  return;
}

