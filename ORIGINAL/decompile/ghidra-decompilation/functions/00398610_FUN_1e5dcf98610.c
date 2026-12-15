/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf98610
 * RVA: 0x398610
 * Ghidra symbol: FUN_1e5dcf98610
 * Signature: undefined FUN_1e5dcf98610(void)
 */

undefined8 FUN_1e5dcf98610(longlong param_1,uint param_2,undefined4 *param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  undefined4 local_38 [4];
  
  lVar1 = *(longlong *)(param_1 + 0x2e0);
  if (lVar1 != 0) {
    uVar7 = *(uint *)(lVar1 + 4);
    FUN_1e5dcf9c330(*(undefined8 *)(lVar1 + 0x108),local_38);
    uVar2 = param_2;
    if (uVar7 < param_2) {
      uVar2 = uVar7;
    }
    uVar5 = (ulonglong)uVar2;
    lVar6 = 0;
    uVar7 = 0;
    if (uVar2 != 0) {
      puVar4 = param_3;
      do {
        uVar3 = FUN_1e5dcf9c290(lVar1 + 0xa8 + lVar6,
                                *(undefined4 *)
                                 ((longlong)puVar4 + ((longlong)local_38 - (longlong)param_3)));
        lVar6 = lVar6 + 0x18;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
        uVar7 = uVar2;
      } while (uVar5 != 0);
    }
    if (uVar7 < param_2) {
      FUN_1e5dd16b110(param_3 + uVar7,0,(ulonglong)(param_2 - uVar7) << 2);
    }
    return 0;
  }
  return 6;
}

