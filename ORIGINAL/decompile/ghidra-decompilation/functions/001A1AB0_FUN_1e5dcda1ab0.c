/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda1ab0
 * RVA: 0x1A1AB0
 * Ghidra symbol: FUN_1e5dcda1ab0
 * Signature: undefined FUN_1e5dcda1ab0(void)
 */

void FUN_1e5dcda1ab0(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  
  if ((((DAT_1e5dd76967b == '\0') || (DAT_1e5dd76b590 == DAT_1e5dd76b598)) || (param_1 < 0)) ||
     ((int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b <= param_1)) {
    return;
  }
  DAT_1e5dd2fa978 = 0;
  puVar1 = &DAT_1e5dd2fa968;
  if (0xf < DAT_1e5dd2fa980) {
    puVar1 = DAT_1e5dd2fa968;
  }
  DAT_1e5dd769678 = 0;
  DAT_1e5dd7693ea = 0;
  *(undefined1 *)puVar1 = 0;
  iVar2 = (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b;
  DAT_1e5dd76a2f8 = param_1;
  if (param_1 < iVar2) {
    do {
      if (*(int *)((longlong)DAT_1e5dd76a2f8 * 0x1a0 + 0x14c + DAT_1e5dd76b590) < 0) break;
      DAT_1e5dd76a2f8 = DAT_1e5dd76a2f8 + 1;
    } while (DAT_1e5dd76a2f8 < iVar2);
    if (DAT_1e5dd76a2f8 < iVar2) {
      FUN_1e5dcd92c60();
      return;
    }
  }
  DAT_1e5dd76967b = 0;
  return;
}

