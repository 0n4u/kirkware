/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcae20
 * RVA: 0x3CAE20
 * Ghidra symbol: FUN_1e5dcfcae20
 * Signature: undefined FUN_1e5dcfcae20(void)
 */

ulonglong FUN_1e5dcfcae20(longlong param_1)

{
  ulonglong uVar1;
  short *psVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x3f8);
  uVar3 = 0;
  if (uVar1 == 0) {
    if ((*(longlong *)(param_1 + 0x410) != 0) &&
       (((*(uint *)(param_1 + 4) & 0x7fff0000) != 0 || ((*(uint *)(param_1 + 8) & 0x8000) != 0)))) {
      uVar1 = FUN_1e5dcfcf6e0();
      *(ulonglong *)(param_1 + 0x3f8) = uVar1;
      return uVar1;
    }
    iVar6 = -1;
    iVar5 = -1;
    if (*(ushort *)(param_1 + 0x1d0) != 0) {
      psVar2 = *(short **)(param_1 + 0x1e8);
      uVar1 = uVar3;
      do {
        iVar4 = (int)uVar1;
        if ((psVar2[3] == 6) && (psVar2[4] != 0)) {
          if (*psVar2 == 3) {
            if (((psVar2[1] == 1) || (psVar2[1] == 0)) && ((psVar2[2] == 0x409 || (iVar6 == -1)))) {
              iVar6 = iVar4;
            }
          }
          else if (((*psVar2 == 1) && (psVar2[1] == 0)) && ((psVar2[2] == 0 || (iVar5 == -1)))) {
            iVar5 = iVar4;
          }
        }
        uVar1 = (ulonglong)(iVar4 + 1U);
        psVar2 = psVar2 + 0xc;
      } while ((int)(iVar4 + 1U) < (int)(uint)*(ushort *)(param_1 + 0x1d0));
      if ((-1 < iVar6) || (-1 < iVar5)) {
        if (iVar6 != -1) {
          uVar3 = FUN_1e5dcfcc050(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x200),
                                  *(short **)(param_1 + 0x1e8) + (longlong)iVar6 * 0xc,
                                  &LAB_1e5dcfcfd50,1);
          if (uVar3 != 0) goto LAB_1e5dcfcaf82;
        }
        if (iVar5 != -1) {
          uVar3 = FUN_1e5dcfcbe50(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x200),
                                  *(longlong *)(param_1 + 0x1e8) + (longlong)iVar5 * 0x18,
                                  &LAB_1e5dcfcfd50,1);
        }
LAB_1e5dcfcaf82:
        *(ulonglong *)(param_1 + 0x3f8) = uVar3;
        return uVar3;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

