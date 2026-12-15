/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3bb70
 * RVA: 0x33BB70
 * Ghidra symbol: FUN_1e5dcf3bb70
 * Signature: undefined FUN_1e5dcf3bb70(void)
 */

longlong * FUN_1e5dcf3bb70(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  size_t sVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  puVar5 = (ulonglong *)(param_2 + 0x58);
  do {
    puVar4 = (undefined8 *)(param_4 + 0x20);
    if (0xf < *(ulonglong *)(param_4 + 0x38)) {
      puVar4 = *(undefined8 **)(param_4 + 0x20);
    }
    puVar3 = puVar5 + -7;
    sVar1 = puVar5[-5];
    if (0xf < puVar5[-4]) {
      puVar3 = (ulonglong *)*puVar3;
    }
    if (sVar1 == *(size_t *)(param_4 + 0x30)) {
      if (sVar1 != 0) {
        iVar2 = memcmp(puVar3,puVar4,sVar1);
        if (iVar2 != 0) goto LAB_1e5dcf3bc98;
      }
      puVar4 = (undefined8 *)(param_4 + 0x40);
      if (0xf < *(ulonglong *)(param_4 + 0x58)) {
        puVar4 = *(undefined8 **)(param_4 + 0x40);
      }
      puVar3 = puVar5 + -3;
      sVar1 = puVar5[-1];
      if (0xf < *puVar5) {
        puVar3 = (ulonglong *)*puVar3;
      }
      if (sVar1 == *(size_t *)(param_4 + 0x50)) {
        if (sVar1 != 0) {
          iVar2 = memcmp(puVar3,puVar4,sVar1);
          if (iVar2 != 0) goto LAB_1e5dcf3bc98;
        }
        puVar4 = (undefined8 *)(param_4 + 0x60);
        if (0xf < *(ulonglong *)(param_4 + 0x78)) {
          puVar4 = *(undefined8 **)(param_4 + 0x60);
        }
        puVar3 = puVar5 + 1;
        sVar1 = puVar5[3];
        if (0xf < puVar5[4]) {
          puVar3 = (ulonglong *)*puVar3;
        }
        if (sVar1 == *(size_t *)(param_4 + 0x70)) {
          if (sVar1 != 0) {
            iVar2 = memcmp(puVar3,puVar4,sVar1);
            if (iVar2 != 0) goto LAB_1e5dcf3bc98;
          }
          puVar4 = (undefined8 *)(param_4 + 0xa0);
          if (0xf < *(ulonglong *)(param_4 + 0xb8)) {
            puVar4 = *(undefined8 **)(param_4 + 0xa0);
          }
          puVar3 = puVar5 + 9;
          sVar1 = puVar5[0xb];
          if (0xf < puVar5[0xc]) {
            puVar3 = (ulonglong *)*puVar3;
          }
          if (sVar1 == *(size_t *)(param_4 + 0xb0)) {
            if (sVar1 == 0) break;
            iVar2 = memcmp(puVar3,puVar4,sVar1);
            if (iVar2 == 0) break;
          }
        }
      }
    }
LAB_1e5dcf3bc98:
    param_2 = param_2 + 0xc0;
    puVar5 = puVar5 + 0x18;
  } while (param_2 != param_3);
  *param_1 = param_2;
  return param_1;
}

