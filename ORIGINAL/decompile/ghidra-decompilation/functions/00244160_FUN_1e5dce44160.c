/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44160
 * RVA: 0x244160
 * Ghidra symbol: FUN_1e5dce44160
 * Signature: undefined FUN_1e5dce44160(void)
 */

undefined8 FUN_1e5dce44160(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar3 = DAT_1e5dd76b7c0;
  iVar1 = *(int *)(DAT_1e5dd76b7c0 + 0x6f4);
  *(undefined1 *)(DAT_1e5dd76b7c0 + 0x6f0) = 1;
  *(int *)(lVar3 + 0x6f8) = iVar1;
  *(undefined4 *)(lVar3 + 0x700) = 0;
  *(undefined4 *)(lVar3 + 0x704) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x708) = 0x3f800000;
  if (iVar1 != 0) {
    *(undefined4 *)(lVar3 + 0x730) =
         *(undefined4 *)(*(longlong *)(*(longlong *)(lVar3 + 0x6e8) + 0x880) + 0xa8);
    local_28 = *param_1;
    uStack_24 = param_1[1];
    uStack_20 = param_1[2];
    uStack_1c = param_1[3];
    uVar2 = FUN_1e5dcdc7170(&local_28);
    *(undefined4 *)(lVar3 + 0x704) = uVar2;
    *(undefined4 *)(lVar3 + 0x708) = param_2;
    return 1;
  }
  return 0;
}

