/* Ghidra decompilation of payload RVA 0x4DF0D8.
   Recorded boundary 1151 bytes; Ghidra body 1151 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004df0d8(short *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,uint *param_6)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char cVar15;
  ulonglong uVar16;
  undefined1 auStack_2a8 [32];
  undefined8 uStack_288;
  uint *puStack_278;
  short *psStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  longlong lStack_258;
  char cStack_250;
  undefined8 uStack_248;
  uint *puStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [256];
  ushort uStack_128;
  ushort uStack_126;
  ushort uStack_124;
  short sStack_122;
  short sStack_120;
  short sStack_11e;
  short asStack_108 [88];
  ulonglong uStack_58;
  ulonglong uVar17;
  
  uStack_58 = _DAT_006f8b80 ^ (ulonglong)auStack_2a8;
  uStack_248 = param_5;
  puStack_240 = param_6;
  uStack_238 = param_3;
  uStack_230 = param_2;
  if (param_1 == (short *)0x0) goto LAB_004df13d;
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    iVar6 = FUN_004e6670(param_2,param_3,0x5f74d8);
    if (iVar6 == 0) {
      *param_6 = 0;
      goto LAB_004df13d;
    }
    goto LAB_004df52f;
  }
  lVar8 = FUN_004de8b8();
  lStack_258 = lVar8 + 0x98;
  uStack_260 = param_5;
  cVar15 = '\0';
  cStack_250 = '\0';
  puStack_278 = (uint *)(lVar8 + 0xb8);
  psVar10 = (short *)(lVar8 + 0xbc);
  psVar1 = (short *)(lVar8 + 0x1c2);
  psStack_270 = psVar10;
  uStack_268 = param_4;
  iVar6 = FUN_004ebcf0(param_4,param_5,lVar8 + 0x2f0);
  if (iVar6 != 0) goto LAB_004df52f;
  uVar16 = 0xffffffffffffffff;
  do {
    uVar17 = uVar16;
    uVar16 = uVar17 + 1;
  } while (param_1[uVar16] != 0);
  if (uVar16 < 0x83) {
    psVar9 = psVar1;
    do {
      sVar2 = *psVar9;
      sVar3 = *(short *)((longlong)psVar9 + ((longlong)param_1 - (longlong)psVar1));
      if (sVar2 != sVar3) break;
      psVar9 = psVar9 + 1;
    } while (sVar3 != 0);
    puVar12 = puStack_278;
    cVar5 = '\0';
    if (sVar2 != sVar3) {
      lVar8 = (longlong)param_1 - (longlong)psVar10;
      do {
        sVar2 = *psVar10;
        sVar3 = *(short *)((longlong)psVar10 + lVar8);
        if (sVar2 != sVar3) break;
        psVar10 = psVar10 + 1;
      } while (sVar3 != 0);
      if (sVar2 != sVar3) goto LAB_004df254;
    }
LAB_004df508:
    cVar15 = cVar5;
    *puStack_240 = *puVar12;
    iVar6 = FUN_004e6670(uStack_230,uStack_238,psVar1);
    if (iVar6 != 0) goto LAB_004df52f;
  }
  else {
LAB_004df254:
    FUN_0056b110(auStack_228,0,0x1ca);
    cVar5 = FUN_004e2f08();
    iVar6 = FUN_004deeb4(auStack_228,param_1);
    puVar12 = puStack_278;
    if (iVar6 == 0) {
      if (cVar5 == '\0') {
        iVar6 = FUN_004ed0b0();
      }
      else {
        iVar6 = FUN_004ec650(auStack_228,puStack_278,auStack_228);
      }
      if (iVar6 == 0) goto LAB_004df2f8;
      FUN_004dee10(psVar1,0x83,auStack_228);
      uVar13 = 0xffffffffffffffff;
      do {
        uVar14 = uVar13;
        uVar13 = uVar14 + 1;
      } while (asStack_108[uVar13] != 0);
      cVar5 = '\x01';
      iVar6 = FUN_004ebcf0(param_4,uStack_248,asStack_108,uVar14 + 2);
      if (iVar6 != 0) goto LAB_004df544;
LAB_004df4cc:
      if ((*param_1 == 0) || (0x82 < uVar16)) {
        *psStack_270 = 0;
      }
      else {
        iVar6 = FUN_004ebcf0(psStack_270,0x83,param_1,uVar17 + 2);
        if (iVar6 != 0) {
LAB_004df544:
          uStack_288 = 0;
          FUN_004c2024(0,0,0,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      goto LAB_004df508;
    }
LAB_004df2f8:
    iVar6 = FUN_004e2bcc(param_1);
    if (iVar6 != 0) {
      puStack_278 = (uint *)((ulonglong)puStack_278 & 0xffffffff00000000);
      iVar6 = FUN_004e2a08(param_1,0x20001004,&puStack_278,2);
      if ((iVar6 == 0) || (uVar11 = (uint)puStack_278, (uint)puStack_278 == 0)) {
        uVar11 = 0xfde9;
      }
      *puVar12 = uVar11 & 0xffff;
      iVar6 = FUN_004ebcf0(psVar1,0x83,param_1,uVar17 + 2);
      psVar10 = param_1;
      uVar13 = uVar17;
      if (iVar6 != 0) goto LAB_004df544;
LAB_004df4bd:
      FUN_004decd8(&uStack_268,psVar10,uVar13 + 2);
      cVar5 = cStack_250;
      goto LAB_004df4cc;
    }
    cVar5 = FUN_004dfe54(auStack_228,param_1);
    if ((cVar5 != '\0') && (iVar6 = FUN_004e2bcc(asStack_108), iVar6 != 0)) {
      if (uStack_128 == 0) {
        puStack_278 = (uint *)((ulonglong)puStack_278 & 0xffffffff00000000);
        iVar6 = FUN_004e2a08(asStack_108,0x20001004,&puStack_278,2);
        if ((iVar6 == 0) || (uVar11 = (uint)puStack_278, (uint)puStack_278 == 0)) goto LAB_004df476;
      }
      else {
        uVar7 = (uint)uStack_128;
        uVar11 = uVar7 + 0x20;
        if (0x19 < uVar7 - 0x41) {
          uVar11 = uVar7;
        }
        if (uVar11 == 0x75) {
          uVar11 = uStack_126 + 0x20;
          if (0x19 < uStack_126 - 0x41) {
            uVar11 = (uint)uStack_126;
          }
          if (uVar11 == 0x74) {
            uVar11 = uStack_124 + 0x20;
            if (0x19 < uStack_124 - 0x41) {
              uVar11 = (uint)uStack_124;
            }
            if (((uVar11 == 0x66) && (sStack_122 == 0x38)) && (sStack_120 == 0)) goto LAB_004df476;
          }
        }
        if (((sStack_122 != 0x2d) || (sStack_120 != 0x38)) || (sStack_11e != 0)) goto LAB_004df414;
LAB_004df476:
        uVar11 = 0xfde9;
      }
      *puVar12 = uVar11 & 0xffff;
      iVar6 = FUN_004ebcf0(psVar1,0x83,param_1,uVar17 + 2);
      uVar14 = 0xffffffffffffffff;
      if (iVar6 != 0) goto LAB_004df544;
      do {
        uVar13 = uVar14;
        uVar14 = uVar13 + 1;
      } while (asStack_108[uVar14] != 0);
      psVar10 = asStack_108;
      goto LAB_004df4bd;
    }
  }
LAB_004df414:
  if ((cVar15 != '\0') ||
     (iVar6 = FUN_004ebcf0(lStack_258 + 600,0x55,uStack_268,uStack_260), iVar6 == 0)) {
LAB_004df13d:
    FUN_0049c9b0(uStack_58 ^ (ulonglong)auStack_2a8);
    return;
  }
LAB_004df52f:
  uStack_288 = 0;
  FUN_004c2024(0,0,0,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

