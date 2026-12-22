/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006fe0
 * RVA: 0x406FE0
 * Ghidra symbol: FUN_1e5dd006fe0
 * Signature: undefined FUN_1e5dd006fe0(void)
 */

longlong FUN_1e5dd006fe0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar1 = *(longlong *)(param_1 + 8) - *(longlong *)(param_1 + 0x28);
  if ((param_2 != 0) && (lVar1 != 0)) {
    if (lVar1 < 0x20c49ba5e353f7) {
      param_2 = (lVar1 * 1000) / param_2;
    }
    else if (lVar1 / param_2 < 0x20c49ba5e353f7) {
      param_2 = (lVar1 / param_2) * 1000;
    }
    else {
      param_2 = 0x7fffffffffffffff;
    }
    local_28 = *(undefined4 *)(param_1 + 0x18);
    uStack_24 = *(undefined4 *)(param_1 + 0x1c);
    uStack_20 = *(undefined4 *)(param_1 + 0x20);
    uStack_1c = *(undefined4 *)(param_1 + 0x24);
    local_18 = *param_3;
    uStack_14 = param_3[1];
    uStack_10 = param_3[2];
    uStack_c = param_3[3];
    lVar1 = FUN_1e5dd010bd0(&local_18,&local_28);
    if (lVar1 < param_2) {
      return param_2 - lVar1;
    }
  }
  return 0;
}

