/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa7560
 * RVA: 0x3A7560
 * Ghidra symbol: FUN_1e5dcfa7560
 * Signature: undefined FUN_1e5dcfa7560(void)
 */

ulonglong FUN_1e5dcfa7560(longlong param_1,longlong param_2,int param_3,int param_4,uint param_5)

{
  ushort uVar1;
  char *pcVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong lVar14;
  uint uVar15;
  
  uVar8 = FUN_1e5dcf7aad0(param_2,param_3 + param_4);
  if ((int)uVar8 == 0) {
    uVar8 = FUN_1e5dcf79e20(param_2,(ulonglong)param_5);
    if ((int)uVar8 == 0) {
      pcVar2 = *(char **)(param_2 + 0x38);
      if ((param_5 == 0) || ((char)uVar8 <= *pcVar2)) {
        uVar7 = FUN_1e5dcfa7770(param_1,pcVar2,pcVar2 + param_5);
        FUN_1e5dcf79f60(param_2);
        return (ulonglong)uVar7;
      }
      uVar7 = *(uint *)(param_1 + 0x18);
      lVar3 = *(longlong *)(param_1 + 0x28);
      uVar4 = FUN_1e5dcfa72b0(param_1);
      FUN_1e5dcf79f60(param_2);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(param_1 + 0x18);
        uVar15 = 0;
        if (uVar4 == uVar7) {
          uVar8 = 0;
        }
        else {
          lVar14 = 0;
          do {
            lVar9 = (ulonglong)uVar7 + lVar14;
            uVar1 = *(ushort *)(lVar3 + 0x1a);
            uVar8 = FUN_1e5dcfa7560(param_1,param_2,param_3,
                                    *(undefined4 *)
                                     (*(longlong *)(param_1 + 0x20) + 0x10 + lVar9 * 0x18),
                                    *(undefined4 *)
                                     (*(longlong *)(param_1 + 0x20) + 0x14 + lVar9 * 0x18));
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            piVar13 = (int *)(lVar9 * 0x18 + *(longlong *)(param_1 + 0x20));
            uVar11 = (uint)*(ushort *)(lVar3 + 0x1a) - (uint)uVar1;
            uVar12 = (ulonglong)uVar11;
            if ((*piVar13 == 0x10000) && (piVar13[1] == 0x10000)) {
              piVar10 = (int *)(*(longlong *)(lVar3 + 0x20) + (ulonglong)uVar1 * 8);
              if (0 < (int)uVar11) {
                do {
                  *piVar10 = *piVar10 + piVar13[2];
                  piVar10[1] = piVar10[1] + piVar13[3];
                  uVar12 = uVar12 - 1;
                  piVar10 = piVar10 + 2;
                } while (uVar12 != 0);
              }
            }
            else {
              piVar10 = (int *)(*(longlong *)(lVar3 + 0x20) + (ulonglong)uVar1 * 8);
              if (0 < (int)uVar11) {
                uVar12 = (ulonglong)uVar11;
                do {
                  iVar6 = piVar13[2];
                  iVar5 = FUN_1e5dcf77760(*piVar10,*piVar13);
                  *piVar10 = iVar5 + iVar6;
                  iVar6 = FUN_1e5dcf77760(piVar10[1],piVar13[1]);
                  piVar10[1] = iVar6 + piVar13[3];
                  piVar10 = piVar10 + 2;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
            }
            uVar8 = uVar8 & 0xffffffff;
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 1;
          } while (uVar15 < uVar4 - uVar7);
        }
      }
      else {
        uVar8 = (ulonglong)uVar4;
      }
    }
  }
  return uVar8;
}

