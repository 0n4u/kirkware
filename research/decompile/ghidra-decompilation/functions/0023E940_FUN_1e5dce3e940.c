/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3e940
 * RVA: 0x23E940
 * Ghidra symbol: FUN_1e5dce3e940
 * Signature: undefined FUN_1e5dce3e940(void)
 */

ulonglong FUN_1e5dce3e940(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong in_RAX;
  longlong lVar5;
  uint uVar6;
  undefined4 uStack_c;
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    if (*(int *)(param_1 + 0x30) == 1) {
      if (*(int *)(param_1 + 0x34) == 0) {
        FUN_1e5dce3ea10();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 1;
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    uVar4 = *(uint *)(param_1 + 0x50);
    *(int *)(param_1 + 0x34) = 0;
    lVar1 = *(longlong *)(param_1 + 0x40);
    lVar2 = *(longlong *)(param_1 + 0x38);
    while( true ) {
      in_RAX = (ulonglong)uVar4;
      uVar6 = (uint)(lVar1 - lVar2 >> 3);
      if ((int)uVar6 <= (int)uVar4) break;
      lVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x38) + (longlong)(int)uVar4 * 8)
                          + 0x78))();
      if (lVar5 != 0) {
        uVar3 = *(undefined8 *)(lVar5 + 0x18);
        *param_2 = uVar3;
        param_2[1] = CONCAT44(uStack_c,2);
        return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      }
      uVar4 = *(int *)(param_1 + 0x50) + 1;
      *(uint *)(param_1 + 0x50) = uVar4;
    }
    if (uVar4 == uVar6) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

