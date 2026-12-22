/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0681d0
 * RVA: 0x4681D0
 * Ghidra symbol: FUN_1e5dd0681d0
 * Signature: undefined FUN_1e5dd0681d0(void)
 */

void FUN_1e5dd0681d0(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    uVar5 = 0x10 - *(longlong *)(param_1 + 0x38);
    if (param_3 < uVar5) {
      uVar5 = param_3;
    }
    uVar3 = uVar4;
    if (uVar5 != 0) {
      do {
        puVar1 = (undefined1 *)(param_2 + uVar3);
        lVar2 = *(longlong *)(param_1 + 0x38) + uVar3;
        uVar3 = uVar3 + 1;
        *(undefined1 *)(lVar2 + 0x40 + param_1) = *puVar1;
      } while (uVar3 < uVar5);
    }
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + uVar5;
    param_3 = param_3 - uVar5;
    param_2 = param_2 + uVar5;
    if (*(ulonglong *)(param_1 + 0x38) < 0x10) {
      return;
    }
    FUN_1e5dd067c80(param_1,param_1 + 0x40,0x10);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  if (0xf < param_3) {
    uVar5 = param_3 & 0xfffffffffffffff0;
    FUN_1e5dd067c80(param_1,param_2,uVar5);
    param_2 = param_2 + uVar5;
    param_3 = param_3 - uVar5;
  }
  if (param_3 != 0) {
    do {
      puVar1 = (undefined1 *)(param_2 + uVar4);
      lVar2 = *(longlong *)(param_1 + 0x38) + uVar4;
      uVar4 = uVar4 + 1;
      *(undefined1 *)(lVar2 + 0x40 + param_1) = *puVar1;
    } while (uVar4 < param_3);
    *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + param_3;
  }
  return;
}

