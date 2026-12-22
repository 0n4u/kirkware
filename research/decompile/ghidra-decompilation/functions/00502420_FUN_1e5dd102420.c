/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102420
 * RVA: 0x502420
 * Ghidra symbol: FUN_1e5dd102420
 * Signature: undefined FUN_1e5dd102420(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd102420(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  uint *puVar10;
  byte *pbVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  byte abStack_228 [9];
  ushort uStack_21f;
  undefined2 uStack_21d;
  uint uStack_21b;
  byte local_128 [255];
  byte local_29;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)abStack_228;
  iVar9 = 0;
  pbVar11 = local_128;
  uVar8 = 1;
  lVar14 = 0x100;
  do {
    bVar3 = (byte)uVar8;
    *pbVar11 = bVar3;
    pbVar11 = pbVar11 + 1;
    abStack_228[uVar8] = (byte)iVar9;
    iVar9 = iVar9 + 1;
    uVar8 = (ulonglong)(byte)(bVar3 ^ (char)bVar3 >> 7 & 0x1bU ^ bVar3 * '\x02');
  } while (iVar9 < 0x100);
  uVar6 = 1;
  puVar10 = &DAT_1e5dd3e8a40;
  lVar12 = 10;
  do {
    *puVar10 = uVar6;
    puVar10 = puVar10 + 1;
    uVar6 = (uint)(byte)((char)uVar6 >> 7 & 0x1bU ^ (char)uVar6 * '\x02');
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  DAT_1e5dd3e79a3 = 0;
  iVar9 = 1;
  DAT_1e5dd3e6840 = 99;
  lVar12 = 0;
  do {
    bVar3 = (&local_29)[-(ulonglong)abStack_228[lVar12 + 1]];
    bVar2 = bVar3 >> 7 | bVar3 * '\x02';
    bVar4 = bVar2 * '\x02';
    bVar5 = (bVar3 & 0x7f) >> 6 | bVar4;
    bVar1 = (bVar3 * '\x02' & 0x7f) >> 6 | bVar5 * '\x02';
    bVar3 = ((bVar4 & 0x7f) >> 6 | bVar1 << 1) ^ bVar1 ^ bVar3 ^ bVar2 ^ bVar5 ^ 99;
    (&DAT_1e5dd3e6841)[lVar12] = bVar3;
    (&DAT_1e5dd3e7940)[bVar3] = (char)iVar9;
    iVar9 = iVar9 + 1;
    lVar12 = lVar12 + 1;
  } while (iVar9 < 0x100);
  lVar12 = 0;
  do {
    bVar3 = (&DAT_1e5dd3e6840)[lVar12];
    bVar4 = (char)bVar3 >> 7 & 0x1bU ^ bVar3 * '\x02';
    bVar1 = bVar4 ^ bVar3;
    iVar9 = CONCAT31(CONCAT21(CONCAT11(bVar1,bVar3),bVar3),bVar4);
    bVar4 = (&DAT_1e5dd3e7940)[lVar12];
    (&DAT_1e5dd3e6940)[lVar12] = iVar9;
    uVar6 = iVar9 << 8 | (uint)bVar1;
    (&DAT_1e5dd3e6d40)[lVar12] = uVar6;
    uVar6 = uVar6 << 8 | (uint)bVar3;
    (&DAT_1e5dd3e7140)[lVar12] = uVar6;
    (&DAT_1e5dd3e7540)[lVar12] = uVar6 << 8 | (uint)bVar3;
    if (bVar4 == 0) {
      uVar13 = 0;
      uVar7 = 0;
      bVar3 = 0;
      uVar6 = 0;
    }
    else {
      bVar3 = abStack_228[bVar4];
      uVar13 = (uint)local_128[(int)(((uStack_21f & 0xff) + (uint)bVar3) % 0xff)];
      uVar7 = (uint)local_128[(int)(((uStack_21b & 0xff) + (uint)bVar3) % 0xff)];
      bVar3 = local_128[(int)((((uint)CONCAT42(uStack_21b,uStack_21d) & 0xff) + (uint)bVar3) % 0xff)
                       ];
      uVar6 = (uint)local_128[(int)(((uint)abStack_228[bVar4] + (uStack_21b >> 8 & 0xff)) % 0xff)];
    }
    uVar6 = (((uint)bVar3 << 8 ^ uVar7) << 8 ^ uVar13) << 8 ^ uVar6;
    (&DAT_1e5dd3e7a40)[lVar12] = uVar6;
    uVar7 = (uint)bVar3 | uVar6 << 8;
    (&DAT_1e5dd3e7e40)[lVar12] = uVar7;
    uVar7 = (uVar6 & 0xffffff) >> 0x10 | uVar7 << 8;
    (&DAT_1e5dd3e8240)[lVar12] = uVar7;
    (&DAT_1e5dd3e8640)[lVar12] = (uVar6 << 8 & 0xffffff) >> 0x10 | uVar7 << 8;
    lVar12 = lVar12 + 1;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  return;
}

