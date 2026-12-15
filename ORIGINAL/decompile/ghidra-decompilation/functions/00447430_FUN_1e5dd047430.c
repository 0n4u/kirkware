/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047430
 * RVA: 0x447430
 * Ghidra symbol: FUN_1e5dd047430
 * Signature: undefined FUN_1e5dd047430(void)
 */

void FUN_1e5dd047430(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x2c8));
  lVar3 = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  if (*(longlong *)(param_1 + 0x2d0) != 0) {
    iVar1 = 1 << (8U - (char)*(undefined4 *)(param_1 + 0x2c0) & 0x1f);
    lVar2 = lVar3;
    if (0 < iVar1) {
      do {
        FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x2d0) + lVar2 * 8));
        lVar2 = lVar2 + 1;
      } while (lVar2 < iVar1);
    }
    FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x2d0));
    *(undefined8 *)(param_1 + 0x2d0) = 0;
  }
  FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x2d8));
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x2e0));
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  if (*(longlong *)(param_1 + 0x2e8) != 0) {
    iVar1 = 1 << (8U - (char)*(undefined4 *)(param_1 + 0x2c0) & 0x1f);
    lVar2 = lVar3;
    if (0 < iVar1) {
      do {
        FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x2e8) + lVar2 * 8));
        lVar2 = lVar2 + 1;
      } while (lVar2 < iVar1);
    }
    FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x2e8));
    *(undefined8 *)(param_1 + 0x2e8) = 0;
  }
  if (*(longlong *)(param_1 + 0x2f0) != 0) {
    iVar1 = 1 << (8U - (char)*(undefined4 *)(param_1 + 0x2c0) & 0x1f);
    if (0 < iVar1) {
      do {
        FUN_1e5dd04de40(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x2f0) + lVar3 * 8));
        lVar3 = lVar3 + 1;
      } while (lVar3 < iVar1);
    }
    FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x2f0));
    *(undefined8 *)(param_1 + 0x2f0) = 0;
  }
  return;
}

