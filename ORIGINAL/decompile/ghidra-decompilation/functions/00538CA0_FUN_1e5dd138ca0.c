/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138ca0
 * RVA: 0x538CA0
 * Ghidra symbol: FUN_1e5dd138ca0
 * Signature: undefined FUN_1e5dd138ca0(void)
 */

undefined8 FUN_1e5dd138ca0(short param_1,ushort *param_2,ulonglong *param_3)

{
  short sVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  sVar1 = 0x19;
  uVar4 = uVar2;
  do {
    iVar3 = (int)uVar4;
    if (sVar1 == param_1) {
      if (param_2 != (ushort *)0x0) {
        *param_2 = (byte)(&DAT_1e5dd218198)[(longlong)iVar3 * 0xc] | 0x7100;
      }
      if (param_3 != (ulonglong *)0x0) {
        *param_3 = (ulonglong)*(ushort *)(&DAT_1e5dd21819a + (longlong)iVar3 * 0xc);
      }
      return 0;
    }
    uVar2 = uVar2 + 1;
    uVar4 = (ulonglong)(iVar3 + 1);
    sVar1 = *(short *)(&DAT_1e5dd218190 + uVar2 * 0xc);
  } while (sVar1 != 0);
  return 0xffffff7a;
}

