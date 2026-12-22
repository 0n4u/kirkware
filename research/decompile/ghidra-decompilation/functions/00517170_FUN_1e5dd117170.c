/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd117170
 * RVA: 0x517170
 * Ghidra symbol: FUN_1e5dd117170
 * Signature: undefined FUN_1e5dd117170(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd117170(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  plVar5 = &DAT_1e5dd3e8ac0;
  uVar4 = 0;
  do {
    if (*plVar5 != 0) {
      lVar1 = FUN_1e5dd116b90(uVar4);
      uVar3 = 0;
      for (; lVar1 != 0; lVar1 = lVar1 + -1) {
        lVar2 = *plVar5 + uVar3;
        if (*(int *)(lVar2 + 0x18) != 0) {
          *(undefined8 *)(lVar2 + 0x20) = 1;
          *(undefined4 *)(lVar2 + 0x18) = 3;
          FUN_1e5dd0fea00();
        }
        uVar3 = uVar3 + 0x38;
      }
      thunk_FUN_1e5dd0e06e0();
      *plVar5 = 0;
    }
    uVar4 = uVar4 + 1;
    plVar5 = plVar5 + 1;
  } while (uVar4 < 0x17);
  DAT_1e5dd3e8b78 = 0;
  DAT_1e5dd3e8b80 = 0;
  DAT_1e5dd3e8b88 = 0;
  uRam000001e5dd3e8b90 = 0;
  _DAT_1e5dd3e8b98 = 0;
  uRam000001e5dd3e8ba0 = 0;
  _DAT_1e5dd3e8ba8 = 0;
  uRam000001e5dd3e8bb0 = 0;
  _DAT_1e5dd3e8bb8 = 0;
  uRam000001e5dd3e8bc0 = 0;
  _DAT_1e5dd3e8bc8 = 0;
  uRam000001e5dd3e8bd0 = 0;
  _DAT_1e5dd3e8bd8 = 0;
  uRam000001e5dd3e8be0 = 0;
  _DAT_1e5dd3e8be8 = 0;
  uRam000001e5dd3e8bf0 = 0;
  _DAT_1e5dd3e8bf8 = 0;
  uRam000001e5dd3e8c00 = 0;
  _DAT_1e5dd3e8c08 = 0;
  uRam000001e5dd3e8c10 = 0;
  _DAT_1e5dd3e8c18 = 0;
  uRam000001e5dd3e8c20 = 0;
  DAT_1e5dd3e8c28 = 0;
  return;
}

