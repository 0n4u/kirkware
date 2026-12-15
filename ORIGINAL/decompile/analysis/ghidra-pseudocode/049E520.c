/* Ghidra decompilation of payload RVA 0x49E520.
   Recorded boundary 321 bytes; Ghidra body 321 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_0049e520(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  uint uVar4;
  undefined1 (*pauVar5) [32];
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  undefined1 (*pauVar8) [32];
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [32];
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [32];
  undefined1 (*pauVar15) [32];
  undefined1 (*pauVar16) [32];
  undefined1 (*pauVar17) [32];
  undefined1 (*pauVar18) [32];
  undefined1 (*pauVar19) [32];
  undefined1 (*pauVar20) [32];
  undefined1 (*pauVar21) [32];
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  
  uVar22 = (longlong)param_2 - (longlong)param_1;
  pauVar21 = param_2;
  if (((uVar22 & 0xffffffffffffffe0) == 0) || ((_DAT_006f8bdc & 0x20) == 0)) {
    if (((uVar22 & 0xfffffffffffffff0) != 0) && ((_DAT_006f8bdc & 4) != 0)) {
      auVar25 = pshufb(ZEXT116(param_3),ZEXT816(0));
      do {
        pauVar5 = pauVar21 + -1;
        pauVar6 = pauVar21 + -1;
        pauVar7 = pauVar21 + -1;
        pauVar8 = pauVar21 + -1;
        pauVar9 = pauVar21 + -1;
        pauVar10 = pauVar21 + -1;
        pauVar11 = pauVar21 + -1;
        pauVar12 = pauVar21 + -1;
        pauVar13 = pauVar21 + -1;
        pauVar14 = pauVar21 + -1;
        pauVar15 = pauVar21 + -1;
        pauVar16 = pauVar21 + -1;
        pauVar17 = pauVar21 + -1;
        pauVar18 = pauVar21 + -1;
        pauVar19 = pauVar21 + -1;
        pauVar20 = pauVar21 + -1;
        pauVar21 = (undefined1 (*) [32])(pauVar21[-1] + 0x10);
        auVar24[0] = -((*pauVar5)[0x10] == auVar25[0]);
        auVar24[1] = -((*pauVar6)[0x11] == auVar25[1]);
        auVar24[2] = -((*pauVar7)[0x12] == auVar25[2]);
        auVar24[3] = -((*pauVar8)[0x13] == auVar25[3]);
        auVar24[4] = -((*pauVar9)[0x14] == auVar25[4]);
        auVar24[5] = -((*pauVar10)[0x15] == auVar25[5]);
        auVar24[6] = -((*pauVar11)[0x16] == auVar25[6]);
        auVar24[7] = -((*pauVar12)[0x17] == auVar25[7]);
        auVar24[8] = -((*pauVar13)[0x18] == auVar25[8]);
        auVar24[9] = -((*pauVar14)[0x19] == auVar25[9]);
        auVar24[10] = -((*pauVar15)[0x1a] == auVar25[10]);
        auVar24[0xb] = -((*pauVar16)[0x1b] == auVar25[0xb]);
        auVar24[0xc] = -((*pauVar17)[0x1c] == auVar25[0xc]);
        auVar24[0xd] = -((*pauVar18)[0x1d] == auVar25[0xd]);
        auVar24[0xe] = -((*pauVar19)[0x1e] == auVar25[0xe]);
        auVar24[0xf] = -((*pauVar20)[0x1f] == auVar25[0xf]);
        uVar1 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          uVar4 = 0x1f;
          if (uVar1 != 0) {
            for (; uVar1 >> uVar4 == 0; uVar4 = uVar4 - 1) {
            }
          }
          return (undefined1 (*) [32])(*pauVar21 + uVar4);
        }
      } while (pauVar21 != (undefined1 (*) [32])((longlong)param_2 - (uVar22 & 0xfffffffffffffff0)))
      ;
    }
  }
  else {
    auVar25 = vpshufb_avx(ZEXT416((uint)(int)(char)param_3),(undefined1  [16])0x0);
    auVar26._16_16_ = auVar25;
    auVar26._0_16_ = auVar25;
    do {
      auVar2 = vpcmpeqb_avx2(auVar26,pauVar21[-1]);
      pauVar21 = pauVar21 + -1;
      uVar4 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar4 != 0) {
        return (undefined1 (*) [32])(*pauVar21 + (0x1f - LZCOUNT(uVar4)));
      }
    } while (pauVar21 != (undefined1 (*) [32])((longlong)param_2 - (uVar22 & 0xffffffffffffffe0)));
    uVar23 = (ulonglong)((uint)uVar22 & 0x1c);
    if ((uVar22 & 0x1c) != 0) {
      pauVar21 = (undefined1 (*) [32])((longlong)pauVar21 - uVar23);
      auVar2 = *(undefined1 (*) [32])(0x5d49b0 - uVar23);
      auVar3 = vpmaskmovd_avx2(auVar2,*pauVar21);
      auVar26 = vpcmpeqb_avx2(auVar3,auVar26);
      auVar26 = vpand_avx2(auVar26,auVar2);
      uVar4 = (uint)(SUB321(auVar26 >> 7,0) & 1) | (uint)(SUB321(auVar26 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar26 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar26 >> 0x1f,0) & 1) << 3 |
              (uint)(SUB321(auVar26 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar26 >> 0x2f,0) & 1) << 5 |
              (uint)(SUB321(auVar26 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar26 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar26 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar26 >> 0x4f,0) & 1) << 9 |
              (uint)(SUB321(auVar26 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar26 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar26 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar26 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar26 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar26 >> 0x7f,0) << 0xf
              | (uint)(SUB321(auVar26 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar26 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar26 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar26 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar26 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar26 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar26 >> 0xb7,0) & 1) << 0x16 |
              (uint)SUB321(auVar26 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar26 >> 199,0) & 1) << 0x18
              | (uint)(SUB321(auVar26 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar26 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar26 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar26 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar26 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar26 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar26[0x1f] >> 7) << 0x1f;
      if (uVar4 != 0) {
        return (undefined1 (*) [32])(*pauVar21 + (0x1f - LZCOUNT(uVar4)));
      }
    }
  }
  do {
    if (pauVar21 == param_1) {
      return param_2;
    }
    pauVar21 = (undefined1 (*) [32])(pauVar21[-1] + 0x1f);
  } while ((*pauVar21)[0] != param_3);
  return pauVar21;
}

