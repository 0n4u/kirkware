/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ddf0
 * RVA: 0x10DDF0
 * Ghidra symbol: FUN_1e5dcd0ddf0
 * Signature: undefined FUN_1e5dcd0ddf0(void)
 */

void FUN_1e5dcd0ddf0(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar7 = param_2 - 1 >> 1;
    puVar1 = (undefined8 *)(lVar3 + uVar7 * 0x10);
    puVar2 = (undefined8 *)(lVar3 + param_2 * 0x10);
    if (*(longlong *)(lVar3 + uVar7 * 0x10) <= *(longlong *)(lVar3 + param_2 * 0x10)) break;
    uVar4 = puVar1[1];
    uVar5 = *puVar2;
    uVar6 = puVar2[1];
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar7 * 0x10);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + param_2 * 0x10) + 0x10) =
         param_2;
    *(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar7 * 0x10) + 0x10) = uVar7;
    param_2 = uVar7;
  }
  return;
}

