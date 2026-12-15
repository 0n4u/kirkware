/* Ghidra decompilation of payload RVA 0x4DE0A0.
   Recorded boundary 385 bytes; Ghidra body 385 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004de0a0(undefined1 (*param_1) [32],ulonglong param_2)

{
  bool bVar1;
  undefined1 auVar2 [32];
  undefined1 (*pauVar3) [32];
  ulonglong uVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  undefined1 auVar7 [16];
  
  if (4 < _DAT_006f8bd8) {
    uVar4 = (ulonglong)((uint)param_1 & 0x1f);
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = 0x20 - uVar4;
    }
    if (param_2 < uVar6) {
      uVar6 = param_2;
    }
    pauVar3 = param_1;
    if (param_1 != (undefined1 (*) [32])(*param_1 + uVar6)) {
      do {
        if ((*pauVar3)[0] == '\0') break;
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1);
      } while (pauVar3 != (undefined1 (*) [32])(*param_1 + uVar6));
    }
    uVar4 = (longlong)pauVar3 - (longlong)param_1;
    if (uVar4 == uVar6) {
      pauVar5 = (undefined1 (*) [32])
                ((longlong)pauVar3 +
                ((param_2 - uVar6) - (ulonglong)((uint)(param_2 - uVar6) & 0x1f)));
      while ((pauVar3 != pauVar5 &&
             (auVar2 = vpcmpeqb_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar3),
             (((((((((((((((((((((((((((((((auVar2 >> 7 & (undefined1  [32])0x1) ==
                                           (undefined1  [32])0x0 &&
                                          (auVar2 >> 0xf & (undefined1  [32])0x1) ==
                                          (undefined1  [32])0x0) &&
                                         (auVar2 >> 0x17 & (undefined1  [32])0x1) ==
                                         (undefined1  [32])0x0) &&
                                        (auVar2 >> 0x1f & (undefined1  [32])0x1) ==
                                        (undefined1  [32])0x0) &&
                                       (auVar2 >> 0x27 & (undefined1  [32])0x1) ==
                                       (undefined1  [32])0x0) &&
                                      (auVar2 >> 0x2f & (undefined1  [32])0x1) ==
                                      (undefined1  [32])0x0) &&
                                     (auVar2 >> 0x37 & (undefined1  [32])0x1) ==
                                     (undefined1  [32])0x0) &&
                                    (auVar2 >> 0x3f & (undefined1  [32])0x1) ==
                                    (undefined1  [32])0x0) &&
                                   (auVar2 >> 0x47 & (undefined1  [32])0x1) == (undefined1  [32])0x0
                                   ) && (auVar2 >> 0x4f & (undefined1  [32])0x1) ==
                                        (undefined1  [32])0x0) &&
                                 (auVar2 >> 0x57 & (undefined1  [32])0x1) == (undefined1  [32])0x0)
                                && (auVar2 >> 0x5f & (undefined1  [32])0x1) == (undefined1  [32])0x0
                                ) && (auVar2 >> 0x67 & (undefined1  [32])0x1) ==
                                     (undefined1  [32])0x0) &&
                              (auVar2 >> 0x6f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                             (auVar2 >> 0x77 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                            SUB321(auVar2 >> 0x7f,0) == '\0') &&
                           (auVar2 >> 0x87 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                          (auVar2 >> 0x8f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                         (auVar2 >> 0x97 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                        (auVar2 >> 0x9f & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                       (auVar2 >> 0xa7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                      (auVar2 >> 0xaf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                     (auVar2 >> 0xb7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                    SUB321(auVar2 >> 0xbf,0) == '\0') &&
                   (auVar2 >> 199 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                  (auVar2 >> 0xcf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                 (auVar2 >> 0xd7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
                (auVar2 >> 0xdf & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
               (auVar2 >> 0xe7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
              (auVar2 >> 0xef & (undefined1  [32])0x1) == (undefined1  [32])0x0) &&
             (auVar2 >> 0xf7 & (undefined1  [32])0x1) == (undefined1  [32])0x0) && -1 < auVar2[0x1f]
             ))) {
        pauVar3 = pauVar3 + 1;
      }
      for (; (pauVar3 != (undefined1 (*) [32])(*param_1 + param_2) && ((*pauVar3)[0] != '\0'));
          pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1)) {
      }
      uVar4 = (longlong)pauVar3 - (longlong)param_1;
    }
    return uVar4;
  }
  pauVar3 = param_1;
  if (_DAT_006f8bd8 < 1) {
    if (param_1 != (undefined1 (*) [32])(*param_1 + param_2)) {
      do {
        if ((*pauVar3)[0] == '\0') break;
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1);
      } while (pauVar3 != (undefined1 (*) [32])(*param_1 + param_2));
    }
  }
  else {
    uVar4 = (ulonglong)((uint)param_1 & 0xf);
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = 0x10 - uVar4;
    }
    if (param_2 < uVar6) {
      uVar6 = param_2;
    }
    if (param_1 != (undefined1 (*) [32])(*param_1 + uVar6)) {
      do {
        if ((*pauVar3)[0] == '\0') break;
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1);
      } while (pauVar3 != (undefined1 (*) [32])(*param_1 + uVar6));
    }
    if ((longlong)pauVar3 - (longlong)param_1 != uVar6) {
      return (longlong)pauVar3 - (longlong)param_1;
    }
    pauVar5 = (undefined1 (*) [32])
              ((longlong)pauVar3 + ((param_2 - uVar6) - (ulonglong)((uint)(param_2 - uVar6) & 0xf)))
    ;
    while ((pauVar3 != pauVar5 &&
           (auVar7[0] = -((*pauVar3)[0] == '\0'), auVar7[1] = -((*pauVar3)[1] == '\0'),
           auVar7[2] = -((*pauVar3)[2] == '\0'), auVar7[3] = -((*pauVar3)[3] == '\0'),
           auVar7[4] = -((*pauVar3)[4] == '\0'), auVar7[5] = -((*pauVar3)[5] == '\0'),
           auVar7[6] = -((*pauVar3)[6] == '\0'), auVar7[7] = -((*pauVar3)[7] == '\0'),
           auVar7[8] = -((*pauVar3)[8] == '\0'), auVar7[9] = -((*pauVar3)[9] == '\0'),
           auVar7[10] = -((*pauVar3)[10] == '\0'), auVar7[0xb] = -((*pauVar3)[0xb] == '\0'),
           auVar7[0xc] = -((*pauVar3)[0xc] == '\0'), auVar7[0xd] = -((*pauVar3)[0xd] == '\0'),
           auVar7[0xe] = -((*pauVar3)[0xe] == '\0'), bVar1 = (*pauVar3)[0xf] == '\0',
           auVar7[0xf] = -bVar1,
           (((((((((((((((auVar7 >> 7 & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                        (auVar7 >> 0xf & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                       (auVar7 >> 0x17 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                      (auVar7 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                     (auVar7 >> 0x27 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                    (auVar7 >> 0x2f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                   (auVar7 >> 0x37 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                  (auVar7 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                 (auVar7 >> 0x47 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                (auVar7 >> 0x4f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
               (auVar7 >> 0x57 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar7 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
             (auVar7 >> 0x67 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
            (auVar7 >> 0x6f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
           (auVar7 >> 0x77 & (undefined1  [16])0x1) == (undefined1  [16])0x0) && !bVar1))) {
      pauVar3 = (undefined1 (*) [32])(*pauVar3 + 0x10);
    }
    if (pauVar3 != (undefined1 (*) [32])(*param_1 + param_2)) {
      while ((*pauVar3)[0] != '\0') {
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1);
        if (pauVar3 == (undefined1 (*) [32])(*param_1 + param_2)) {
          return (longlong)pauVar3 - (longlong)param_1;
        }
      }
    }
  }
  return (longlong)pauVar3 - (longlong)param_1;
}

