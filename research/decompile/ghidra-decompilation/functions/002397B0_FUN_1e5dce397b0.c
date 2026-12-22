/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce397b0
 * RVA: 0x2397B0
 * Ghidra symbol: FUN_1e5dce397b0
 * Signature: undefined FUN_1e5dce397b0(void)
 */

undefined1 * FUN_1e5dce397b0(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  lVar2 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 3;
  uVar3 = lVar2 * -0x3333333333333333;
  if (uVar3 != 0) {
    if (0x666666666666666 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = lVar2 * 8;
    lVar4 = FUN_1e5dcc108e0(lVar2);
    *(longlong *)(param_1 + 8) = lVar4;
    *(longlong *)(param_1 + 0x10) = lVar4;
    *(longlong *)(param_1 + 0x18) = lVar4 + lVar2;
    lVar2 = *(longlong *)(param_1 + 8);
    lVar4 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8);
    FUN_1e5dd16b4d0(lVar2,*(longlong *)(param_2 + 8),lVar4);
    *(longlong *)(param_1 + 0x10) = lVar2 + (lVar4 >> 3) * 8;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar3 = *(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20) >> 4;
  if (uVar3 != 0) {
    if (0xfffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar2 = FUN_1e5dcc108e0(uVar3 * 0x10);
    *(longlong *)(param_1 + 0x20) = lVar2;
    *(longlong *)(param_1 + 0x28) = lVar2;
    *(ulonglong *)(param_1 + 0x30) = lVar2 + uVar3 * 0x10;
    lVar2 = *(longlong *)(param_1 + 0x20);
    uVar3 = *(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20);
    FUN_1e5dd16b4d0(lVar2,*(longlong *)(param_2 + 0x20),uVar3);
    *(ulonglong *)(param_1 + 0x28) = (uVar3 & 0xfffffffffffffff0) + lVar2;
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  uVar1 = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x4c) = uVar1;
  return param_1;
}

