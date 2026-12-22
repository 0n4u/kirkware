/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a520
 * RVA: 0x8A520
 * Ghidra symbol: FUN_1e5dcc8a520
 * Signature: undefined FUN_1e5dcc8a520(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcc8a64a) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc8a605) */
/* WARNING: Removing unreachable block (ram,0x01e5dcc8a714) */

longlong FUN_1e5dcc8a520(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                        longlong param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0xa0) = param_3;
  *(undefined8 *)(param_1 + 0xa8) = param_2;
  *(longlong *)(param_1 + 0xb0) = param_5;
  *(undefined4 *)(param_1 + 0xb8) = param_7;
  *(uint *)(param_1 + 0xbc) = param_8;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = param_6;
  if (((*(byte *)(param_5 + 0xc) & 8) == 0) || ((param_8 & 0x10) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 200) = uVar2;
  *(undefined8 *)(param_1 + 0xd0) = param_4;
  uVar5 = (ulonglong)*(uint *)(param_5 + 0x24);
  if (uVar5 != 0) {
    if (uVar5 == 0) {
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    else {
      uVar6 = uVar5;
      if (uVar5 == 0) {
        uVar6 = 0;
      }
      if (0xfffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
      lVar3 = FUN_1e5dcc108e0(uVar6 * 0x10);
      if (uVar5 != 0) {
        FUN_1e5dd16b110(lVar3,0,uVar5 * 0x10);
      }
      FUN_1e5dd16b4d0(lVar3);
      lVar1 = *(longlong *)(param_1 + 0x80);
      if (lVar1 != 0) {
        lVar4 = lVar1;
        if ((0xfff < (*(longlong *)(param_1 + 0x90) - lVar1 & 0xfffffffffffffff0U)) &&
           (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar4);
      }
      *(longlong *)(param_1 + 0x80) = lVar3;
      *(ulonglong *)(param_1 + 0x88) = uVar5 * 0x10 + lVar3;
      *(ulonglong *)(param_1 + 0x90) = uVar6 * 0x10 + lVar3;
    }
  }
  return param_1;
}

