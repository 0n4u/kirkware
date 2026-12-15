/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe14e0
 * RVA: 0x3E14E0
 * Ghidra symbol: FUN_1e5dcfe14e0
 * Signature: undefined FUN_1e5dcfe14e0(void)
 */

void FUN_1e5dcfe14e0(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1 != (longlong *)0x0) {
    if (*param_1 != 0) {
      *(undefined8 *)(*param_1 + 0x30) = 0;
      lVar1 = *param_1;
      if (*(code **)(lVar1 + 0x30) != (code *)0x0) {
        (**(code **)(lVar1 + 0x30))(*(undefined8 *)(lVar1 + 0x38));
      }
      *(uint *)(lVar1 + 0x14) = *(uint *)(lVar1 + 0x14) & 0xfffffffb;
      *(undefined8 *)(lVar1 + 0x20) = 0;
      *(undefined8 *)(lVar1 + 0x28) = 0;
      *(undefined8 *)(lVar1 + 0x30) = 0;
      *(undefined8 *)(lVar1 + 0x18) = 0;
      *(undefined8 *)(lVar1 + 0x40) = 0;
      *(undefined8 *)(lVar1 + 0x70) = 0;
      *(undefined8 *)(lVar1 + 0x98) = 0;
      *(undefined8 *)(lVar1 + 0xa0) = 0;
      *(undefined8 *)(lVar1 + 0xa8) = 0;
      *(undefined4 *)(lVar1 + 0x10) = 0;
      *(undefined4 *)(lVar1 + 0x78) = 0;
      *(longlong *)(lVar1 + 0x38) = lVar1;
      *(undefined8 *)(lVar1 + 0x1b0) = 1;
    }
    FUN_1e5dcfe18a0(param_1);
    lVar1 = param_1[1];
    while (lVar1 != 0) {
      param_1[1] = *(longlong *)(lVar1 + 8);
      FUN_1e5dcfdfe80(lVar1);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
      lVar1 = param_1[1];
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  }
  return;
}

