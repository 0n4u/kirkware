/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3bf80
 * RVA: 0x33BF80
 * Ghidra symbol: FUN_1e5dcf3bf80
 * Signature: undefined FUN_1e5dcf3bf80(void)
 */

longlong * FUN_1e5dcf3bf80(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  size_t sVar2;
  int iVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  puVar6 = (ulonglong *)(param_2 + 0x58);
  uVar1 = *(ulonglong *)(param_4 + 0x38);
  do {
    puVar5 = (undefined8 *)(param_4 + 0x20);
    if (0xf < uVar1) {
      puVar5 = *(undefined8 **)(param_4 + 0x20);
    }
    puVar4 = puVar6 + -7;
    sVar2 = puVar6[-5];
    if (0xf < puVar6[-4]) {
      puVar4 = (ulonglong *)*puVar4;
    }
    if (sVar2 == *(size_t *)(param_4 + 0x30)) {
      if (sVar2 != 0) {
        iVar3 = memcmp(puVar4,puVar5,sVar2);
        if (iVar3 != 0) goto LAB_1e5dcf3c06a;
      }
      puVar5 = (undefined8 *)(param_4 + 0x40);
      if (0xf < *(ulonglong *)(param_4 + 0x58)) {
        puVar5 = *(undefined8 **)(param_4 + 0x40);
      }
      puVar4 = puVar6 + -3;
      sVar2 = puVar6[-1];
      if (0xf < *puVar6) {
        puVar4 = (ulonglong *)*puVar4;
      }
      if (sVar2 == *(size_t *)(param_4 + 0x50)) {
        if (sVar2 != 0) {
          iVar3 = memcmp(puVar4,puVar5,sVar2);
          if (iVar3 != 0) goto LAB_1e5dcf3c06a;
        }
        puVar5 = (undefined8 *)(param_4 + 0xa8);
        if (0xf < *(ulonglong *)(param_4 + 0xc0)) {
          puVar5 = *(undefined8 **)(param_4 + 0xa8);
        }
        puVar4 = puVar6 + 10;
        sVar2 = puVar6[0xc];
        if (0xf < puVar6[0xd]) {
          puVar4 = (ulonglong *)*puVar4;
        }
        if (sVar2 == *(size_t *)(param_4 + 0xb8)) {
          if (sVar2 == 0) break;
          iVar3 = memcmp(puVar4,puVar5,sVar2);
          if (iVar3 == 0) break;
        }
      }
    }
LAB_1e5dcf3c06a:
    param_2 = param_2 + 200;
    puVar6 = puVar6 + 0x19;
  } while (param_2 != param_3);
  *param_1 = param_2;
  return param_1;
}

