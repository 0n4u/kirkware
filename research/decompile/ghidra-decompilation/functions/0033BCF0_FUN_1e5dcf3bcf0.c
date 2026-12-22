/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3bcf0
 * RVA: 0x33BCF0
 * Ghidra symbol: FUN_1e5dcf3bcf0
 * Signature: undefined FUN_1e5dcf3bcf0(void)
 */

longlong * FUN_1e5dcf3bcf0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  size_t sVar1;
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
  sVar1 = *(size_t *)(param_4 + 0x30);
  do {
    puVar5 = (undefined8 *)(param_4 + 0x20);
    if (0xf < *(ulonglong *)(param_4 + 0x38)) {
      puVar5 = *(undefined8 **)(param_4 + 0x20);
    }
    puVar4 = puVar6 + -7;
    sVar2 = puVar6[-5];
    if (0xf < puVar6[-4]) {
      puVar4 = (ulonglong *)*puVar4;
    }
    if ((sVar2 == sVar1) && ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) {
      puVar5 = (undefined8 *)(param_4 + 0x40);
      if (0xf < *(ulonglong *)(param_4 + 0x58)) {
        puVar5 = *(undefined8 **)(param_4 + 0x40);
      }
      puVar4 = puVar6 + -3;
      sVar2 = puVar6[-1];
      if (0xf < *puVar6) {
        puVar4 = (ulonglong *)*puVar4;
      }
      if ((sVar2 == *(size_t *)(param_4 + 0x50)) &&
         ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) {
        puVar5 = (undefined8 *)(param_4 + 0x60);
        if (0xf < *(ulonglong *)(param_4 + 0x78)) {
          puVar5 = *(undefined8 **)(param_4 + 0x60);
        }
        puVar4 = puVar6 + 1;
        sVar2 = puVar6[3];
        if (0xf < puVar6[4]) {
          puVar4 = (ulonglong *)*puVar4;
        }
        if ((sVar2 == *(size_t *)(param_4 + 0x70)) &&
           ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) {
          puVar5 = (undefined8 *)(param_4 + 0x80);
          if (0xf < *(ulonglong *)(param_4 + 0x98)) {
            puVar5 = *(undefined8 **)(param_4 + 0x80);
          }
          puVar4 = puVar6 + 5;
          sVar2 = puVar6[7];
          if (0xf < puVar6[8]) {
            puVar4 = (ulonglong *)*puVar4;
          }
          if ((sVar2 == *(size_t *)(param_4 + 0x90)) &&
             ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) {
            puVar5 = (undefined8 *)(param_4 + 0xa0);
            if (0xf < *(ulonglong *)(param_4 + 0xb8)) {
              puVar5 = *(undefined8 **)(param_4 + 0xa0);
            }
            puVar4 = puVar6 + 9;
            sVar2 = puVar6[0xb];
            if (0xf < puVar6[0xc]) {
              puVar4 = (ulonglong *)*puVar4;
            }
            if ((sVar2 == *(size_t *)(param_4 + 0xb0)) &&
               ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) {
              puVar5 = (undefined8 *)(param_4 + 0xc0);
              if (0xf < *(ulonglong *)(param_4 + 0xd8)) {
                puVar5 = *(undefined8 **)(param_4 + 0xc0);
              }
              puVar4 = puVar6 + 0xd;
              sVar2 = puVar6[0xf];
              if (0xf < puVar6[0x10]) {
                puVar4 = (ulonglong *)*puVar4;
              }
              if ((sVar2 == *(size_t *)(param_4 + 0xd0)) &&
                 ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) {
                puVar5 = (undefined8 *)(param_4 + 0xe0);
                if (0xf < *(ulonglong *)(param_4 + 0xf8)) {
                  puVar5 = *(undefined8 **)(param_4 + 0xe0);
                }
                puVar4 = puVar6 + 0x11;
                sVar2 = puVar6[0x13];
                if (0xf < puVar6[0x14]) {
                  puVar4 = (ulonglong *)*puVar4;
                }
                if ((sVar2 == *(size_t *)(param_4 + 0xf0)) &&
                   ((sVar2 == 0 || (iVar3 = memcmp(puVar4,puVar5,sVar2), iVar3 == 0)))) break;
              }
            }
          }
        }
      }
    }
    param_2 = param_2 + 0x100;
    puVar6 = puVar6 + 0x20;
  } while (param_2 != param_3);
  *param_1 = param_2;
  return param_1;
}

