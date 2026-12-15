/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaf780
 * RVA: 0x3AF780
 * Ghidra symbol: FUN_1e5dcfaf780
 * Signature: undefined FUN_1e5dcfaf780(void)
 */

void FUN_1e5dcfaf780(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar2 = param_1[0x11];
    FUN_1e5dcf7cd10(uVar2,*param_1);
    uVar4 = 0;
    *param_1 = 0;
    if (param_1[0xf] != 0) {
      FUN_1e5dcf7c600(param_1[0xf],uVar2);
      FUN_1e5dcf7cd10(uVar2,param_1[0xf]);
      param_1[0xf] = 0;
    }
    FUN_1e5dcf7cd10(uVar2,param_1[0xd]);
    param_1[0xd] = 0;
    uVar3 = uVar4;
    if (*(int *)(param_1 + 0xb) != 0) {
      do {
        lVar1 = uVar3 * 0x18;
        if (*(int *)(param_1[0xc] + 8 + lVar1) == 1) {
          FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(param_1[0xc] + 0x10 + lVar1));
          *(undefined8 *)(param_1[0xc] + 0x10 + lVar1) = 0;
        }
        uVar5 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0xb));
    }
    FUN_1e5dcf7cd10(uVar2,param_1[0xc]);
    puVar6 = (undefined8 *)param_1[8];
    param_1[0xc] = 0;
    uVar3 = uVar4;
    if (*(int *)(param_1 + 7) != 0) {
      do {
        FUN_1e5dcf7cd10(uVar2,*puVar6);
        *puVar6 = 0;
        FUN_1e5dcf7cd10(uVar2,puVar6[4]);
        puVar6[4] = 0;
        puVar6 = puVar6 + 6;
        uVar5 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 7));
    }
    puVar6 = (undefined8 *)param_1[10];
    uVar3 = uVar4;
    if (*(int *)((longlong)param_1 + 0x4c) != 0) {
      do {
        FUN_1e5dcf7cd10(uVar2,*puVar6);
        *puVar6 = 0;
        FUN_1e5dcf7cd10(uVar2,puVar6[4]);
        puVar6[4] = 0;
        puVar6 = puVar6 + 6;
        uVar5 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)((longlong)param_1 + 0x4c));
    }
    FUN_1e5dcf7cd10(uVar2,param_1[8]);
    param_1[8] = 0;
    FUN_1e5dcf7cd10(uVar2,param_1[10]);
    param_1[10] = 0;
    FUN_1e5dcf7c600(param_1 + 0x14,uVar2);
    puVar6 = (undefined8 *)param_1[0x12];
    if (*(int *)(param_1 + 0x13) != 0) {
      do {
        FUN_1e5dcf7cd10(uVar2,*puVar6);
        *puVar6 = 0;
        puVar6 = puVar6 + 3;
        uVar5 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0x13));
    }
    FUN_1e5dcf7cd10(uVar2,param_1[0x12]);
    param_1[0x12] = 0;
  }
  return;
}

