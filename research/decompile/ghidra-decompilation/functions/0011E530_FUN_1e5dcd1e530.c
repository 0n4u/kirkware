/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e530
 * RVA: 0x11E530
 * Ghidra symbol: FUN_1e5dcd1e530
 * Signature: undefined FUN_1e5dcd1e530(void)
 */

void FUN_1e5dcd1e530(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  LPVOID pvVar2;
  longlong lVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_30 = *(undefined4 *)(param_2 + 0x18);
  uStack_2c = *(undefined4 *)(param_2 + 0x1c);
  uStack_28 = *(undefined4 *)(param_2 + 0x20);
  uStack_24 = *(undefined4 *)(param_2 + 0x24);
  local_20 = *(undefined4 *)(param_2 + 0x28);
  uStack_1c = *(undefined4 *)(param_2 + 0x2c);
  uStack_18 = *(undefined4 *)(param_2 + 0x30);
  uStack_14 = *(undefined4 *)(param_2 + 0x34);
  pvVar2 = TlsGetValue(DAT_1e5dd76e6f4);
  if ((pvVar2 != (LPVOID)0x0) && (lVar1 = *(longlong *)((longlong)pvVar2 + 8), lVar1 != 0)) {
    iVar4 = 0;
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar1 + lVar3 * 8) == 0) {
        *param_2 = param_2[0x40];
        *(undefined1 **)(lVar1 + (longlong)iVar4 * 8) = param_2;
        goto LAB_1e5dcd1e59d;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar3 < 2);
  }
  FUN_1e5dd0cd420(param_2);
LAB_1e5dcd1e59d:
  if (param_1 != 0) {
    FUN_1e5dcd0ac10(&local_30);
  }
  return;
}

