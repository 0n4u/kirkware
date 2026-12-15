/* Ghidra decompilation of payload RVA 0x4DE230.
   Recorded boundary 518 bytes; Ghidra body 518 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004de230(undefined1 (*param_1) [32],ulonglong param_2)

{
  undefined1 auVar1 [32];
  undefined1 (*pauVar2) [32];
  ulonglong uVar3;
  ulonglong uVar4;
  short *psVar5;
  undefined1 auVar6 [16];
  
  if (_DAT_006f8bd8 < 5) {
    pauVar2 = param_1;
    if (_DAT_006f8bd8 < 1) {
      if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
        do {
          if (*(short *)*pauVar2 == 0) break;
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
        } while (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2 * 2));
      }
    }
    else {
      if (((ulonglong)param_1 & 1) == 0) {
        uVar3 = (ulonglong)((uint)param_1 & 0xf);
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = 0x10 - uVar3;
        }
        uVar3 = uVar4 >> 1;
        if (param_2 < uVar4 >> 1) {
          uVar3 = param_2;
        }
        if (param_1 != (undefined1 (*) [32])(*param_1 + uVar3 * 2)) {
          do {
            if (*(short *)*pauVar2 == 0) break;
            pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
          } while (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar3 * 2));
        }
        uVar4 = (longlong)pauVar2 - (longlong)param_1 >> 1;
        if (uVar4 != uVar3) {
          return uVar4;
        }
        for (psVar5 = (short *)(*param_1 + uVar4 * 2);
            psVar5 != (short *)((longlong)param_1 +
                               (((param_2 - uVar3) - (ulonglong)((uint)(param_2 - uVar3) & 0xf)) +
                               uVar4) * 2); psVar5 = psVar5 + 8) {
          auVar6._0_2_ = -(ushort)(*psVar5 == 0);
          auVar6._2_2_ = -(ushort)(psVar5[1] == 0);
          auVar6._4_2_ = -(ushort)(psVar5[2] == 0);
          auVar6._6_2_ = -(ushort)(psVar5[3] == 0);
          auVar6._8_2_ = -(ushort)(psVar5[4] == 0);
          auVar6._10_2_ = -(ushort)(psVar5[5] == 0);
          auVar6._12_2_ = -(ushort)(psVar5[6] == 0);
          auVar6._14_2_ = -(ushort)(psVar5[7] == 0);
          if ((((((((((((((((auVar6 >> 7 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                           (auVar6 >> 0xf & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                          (auVar6 >> 0x17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                         (auVar6 >> 0x1f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                        (auVar6 >> 0x27 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                       (auVar6 >> 0x2f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                      (auVar6 >> 0x37 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                     (auVar6 >> 0x3f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                    (auVar6 >> 0x47 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                   (auVar6 >> 0x4f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                  (auVar6 >> 0x57 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                 (auVar6 >> 0x5f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                (auVar6 >> 0x67 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar6 >> 0x6f & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
              (auVar6._14_2_ >> 7 & 1) != 0) || (auVar6._14_2_ & 0x8000) != 0) break;
        }
        for (; (psVar5 != (short *)(*param_1 + param_2 * 2) && (*psVar5 != 0)); psVar5 = psVar5 + 1)
        {
        }
        return (longlong)psVar5 - (longlong)param_1 >> 1;
      }
      if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
        while (*(short *)*pauVar2 != 0) {
          pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
          if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
            return (longlong)pauVar2 - (longlong)param_1 >> 1;
          }
        }
      }
    }
    return (longlong)pauVar2 - (longlong)param_1 >> 1;
  }
  if (((ulonglong)param_1 & 1) == 0) {
    uVar3 = (ulonglong)((uint)param_1 & 0x1f);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 0x20 - uVar3;
    }
    uVar3 = uVar4 >> 1;
    if (param_2 < uVar4 >> 1) {
      uVar3 = param_2;
    }
    pauVar2 = param_1;
    if (param_1 != (undefined1 (*) [32])(*param_1 + uVar3 * 2)) {
      do {
        if (*(short *)*pauVar2 == 0) break;
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
      } while (pauVar2 != (undefined1 (*) [32])(*param_1 + uVar3 * 2));
    }
    uVar4 = (longlong)pauVar2 - (longlong)param_1 >> 1;
    if (uVar4 != uVar3) {
      return uVar4;
    }
    pauVar2 = (undefined1 (*) [32])(*param_1 + uVar4 * 2);
    while ((pauVar2 !=
            (undefined1 (*) [32])
            ((longlong)param_1 +
            (((param_2 - uVar3) - (ulonglong)((uint)(param_2 - uVar3) & 0x1f)) + uVar4) * 2) &&
           (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar2),
           (((((((((((((((((((((((((((((((auVar1 >> 7 & (undefined1  [32])0x1) ==
                                         (undefined1  [32])0x0 &&
                                        (auVar1 >> 0xf & (undefined1  [32])0x1) ==
                                        (undefined1  [32])0x0) &&
                                       (auVar1 >> 0x17 & (undefined1  [32])0x1) ==
                                       (undefined1  [32])0x0) &&
                                      (auVar1 >> 0x1f & (undefined1  [32])0x1) ==
                                      (undefined1  [32])0x0) &&
                                     (auVar1 >> 0x27 & (undefined1  [32])0x1) ==
                                     (undefined1  [32])0x0) &&
                                    (auVar1 >> 0x2f & (undefined1  [32])0x1) ==
                                    (undefined1  [32])0x0) &&
                                   (auVar1 >> 0x37 & (undefined1  [32])0x1) == (undefined1  [32])0x0
                                   ) && (auVar1 >> 0x3f & (undefined1  [32])0x1) ==
                                        (undefined1  [32])0x0) &&
                                 (auVar1 >> 0x47 & (undefined1  [32])0x1) == (undefined1  [32])0x0)
                                && (auVar1 >> 0x4f & (undefined1  [32])0x1) == (undefined1  [32])0x0
                                ) && (auVar1 >> 0x57 & (undefined1  [32])0x1) ==
                                     (undefined1  [32])0x0) &&
                              (auVar1 >> 0x5f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                             (auVar1 >> 0x67 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                            (auVar1 >> 0x6f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                           (auVar1 >> 0x77 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                          SUB321(auVar1 >> 0x7f,0) == '\0') &&
                         (auVar1 >> 0x87 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                        (auVar1 >> 0x8f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                       (auVar1 >> 0x97 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                      (auVar1 >> 0x9f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                     (auVar1 >> 0xa7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                    (auVar1 >> 0xaf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                   (auVar1 >> 0xb7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                  SUB321(auVar1 >> 0xbf,0) == '\0') &&
                 (auVar1 >> 199 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                (auVar1 >> 0xcf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
               (auVar1 >> 0xd7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
              (auVar1 >> 0xdf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
             (auVar1 >> 0xe7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
            (auVar1 >> 0xef & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
           (auVar1 >> 0xf7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) && -1 < auVar1[0x1f]))
          ) {
      pauVar2 = pauVar2 + 1;
    }
    for (; (pauVar2 != (undefined1 (*) [32])(*param_1 + param_2 * 2) && (*(short *)*pauVar2 != 0));
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2)) {
    }
  }
  else {
    pauVar2 = param_1;
    if (param_1 != (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
      while (*(short *)*pauVar2 != 0) {
        pauVar2 = (undefined1 (*) [32])(*pauVar2 + 2);
        if (pauVar2 == (undefined1 (*) [32])(*param_1 + param_2 * 2)) {
          return (longlong)pauVar2 - (longlong)param_1 >> 1;
        }
      }
    }
  }
  return (longlong)pauVar2 - (longlong)param_1 >> 1;
}

