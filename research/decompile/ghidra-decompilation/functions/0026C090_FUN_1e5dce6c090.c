/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6c090
 * RVA: 0x26C090
 * Ghidra symbol: FUN_1e5dce6c090
 * Signature: undefined FUN_1e5dce6c090(void)
 */

void FUN_1e5dce6c090(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar4 = 3;
  *(longlong *)(*param_1 + 0x20) = param_2;
  *(bool *)(*param_1 + 0x28) = *(longlong *)(*param_1 + 0x18) != param_2;
  *(longlong *)(*param_1 + 0x30) = param_2;
  lVar3 = *param_1;
  if (3 < (ulonglong)((param_1[1] - lVar3 >> 3) * -0x5555555555555555)) {
    lVar2 = 0x48;
    do {
      uVar1 = *(undefined8 *)(lVar3 + 8);
      uVar4 = uVar4 + 1;
      *(undefined8 *)(lVar2 + 8 + lVar3) = uVar1;
      *(undefined8 *)(lVar2 + *param_1) = uVar1;
      *(undefined1 *)(lVar2 + 0x10 + *param_1) = 0;
      lVar3 = *param_1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < (ulonglong)((param_1[1] - lVar3 >> 3) * -0x5555555555555555));
  }
  return;
}

