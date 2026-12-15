/* Ghidra decompilation of payload RVA 0x7A840.
   Recorded boundary 199 bytes; Ghidra body 199 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint * FUN_0007a840(uint *param_1,uint *param_2)

{
  uint *puVar1;
  short sVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  short *psVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  short *psVar11;
  longlong lVar12;
  undefined8 unaff_RBX;
  short *psVar13;
  ulonglong uVar14;
  undefined8 unaff_RBP;
  ulonglong uVar15;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  undefined8 unaff_R15;
  
  uVar15 = *(ulonglong *)(param_1 + 6);
  puVar10 = param_1;
  if (7 < uVar15) {
    puVar10 = *(uint **)param_1;
  }
  uVar4 = *(ulonglong *)(param_1 + 4);
  psVar13 = (short *)((longlong)puVar10 + uVar4 * 2);
  psVar11 = (short *)FUN_0007a4e0(puVar10,psVar13);
  if (psVar11 != psVar13) {
    do {
      psVar6 = psVar13;
      if ((*psVar11 != 0x5c) && (*psVar11 != 0x2f)) break;
      psVar11 = psVar11 + 1;
    } while (psVar11 != psVar13);
    do {
      psVar13 = psVar6;
      if (psVar11 == psVar13) break;
      sVar2 = psVar13[-1];
      if ((sVar2 == 0x5c) || (psVar6 = psVar13 + -1, sVar2 == 0x2f)) break;
    } while( true );
  }
  uVar14 = (longlong)psVar13 - (longlong)puVar10 >> 1;
  if (uVar4 < uVar14) {
    FUN_00020e30();
    pcVar5 = (code *)swi(3);
    puVar10 = (uint *)(*pcVar5)();
    return puVar10;
  }
  *(ulonglong *)(param_1 + 4) = uVar14;
  puVar10 = param_1;
  if (7 < uVar15) {
    puVar10 = *(uint **)param_1;
  }
  *(short *)((longlong)puVar10 + uVar14 * 2) = 0;
  uVar15 = *(ulonglong *)(param_2 + 6);
  puVar10 = param_2;
  if (7 < uVar15) {
    puVar10 = *(uint **)param_2;
  }
  lVar3 = *(longlong *)(param_2 + 4);
  lVar12 = lVar3 * 2 >> 1;
  if ((lVar12 < 2) || (0x19 < (*puVar10 & 0xffffffdf) - 0x3a0041)) {
    puVar9 = (uint *)FUN_0007a4e0(puVar10,(short *)(lVar3 * 2 + (longlong)puVar10));
    if (puVar10 != puVar9) goto LAB_0007a76f;
  }
  else if ((2 < lVar12) && (((short)puVar10[1] == 0x5c || ((short)puVar10[1] == 0x2f)))) {
LAB_0007a76f:
    if (param_1 == param_2) {
      return param_1;
    }
    if (7 < uVar15) {
      param_2 = *(uint **)param_2;
    }
    FUN_000854d0(param_1,param_2,lVar3);
    return param_1;
  }
  puVar10 = param_1;
  if (7 < *(ulonglong *)(param_1 + 6)) {
    puVar10 = *(uint **)param_1;
  }
  psVar13 = (short *)((longlong)puVar10 + *(longlong *)(param_1 + 4) * 2);
  puVar9 = param_2;
  if (7 < uVar15) {
    puVar9 = *(uint **)param_2;
  }
  puVar1 = (uint *)((longlong)puVar9 + lVar3 * 2);
  psVar11 = (short *)FUN_0007a4e0(puVar10,psVar13);
  puVar8 = (uint *)FUN_0007a4e0(puVar9,puVar1);
  if ((puVar9 != puVar8) &&
     (iVar7 = FUN_0007a5f0(puVar10,psVar11,puVar9,puVar8,unaff_R15,unaff_RDI,unaff_RSI,unaff_RBP,
                           unaff_RBX), iVar7 != 0)) {
    if (param_1 == param_2) {
      return param_1;
    }
    puVar10 = param_2 + 4;
    if (7 < *(ulonglong *)(param_2 + 6)) {
      param_2 = *(uint **)param_2;
    }
    FUN_000854d0(param_1,param_2,*(undefined8 *)puVar10);
    return param_1;
  }
  if ((puVar8 == puVar1) || (((short)*puVar8 != 0x5c && ((short)*puVar8 != 0x2f)))) {
    if (psVar11 == psVar13) {
      if ((longlong)((longlong)psVar11 - (longlong)puVar10 & 0xfffffffffffffffeU) < 6)
      goto LAB_0007a800;
    }
    else if ((psVar13[-1] == 0x5c) || (psVar13[-1] == 0x2f)) goto LAB_0007a800;
    FUN_00085370(param_1,0x5c);
  }
  else {
    uVar15 = (longlong)psVar11 - (longlong)puVar10 >> 1;
    if (*(ulonglong *)(param_1 + 4) < uVar15) {
      FUN_00020e30();
      pcVar5 = (code *)swi(3);
      puVar10 = (uint *)(*pcVar5)();
      return puVar10;
    }
    *(ulonglong *)(param_1 + 4) = uVar15;
    puVar10 = param_1;
    if (7 < *(ulonglong *)(param_1 + 6)) {
      puVar10 = *(uint **)param_1;
    }
    *(short *)((longlong)puVar10 + uVar15 * 2) = 0;
  }
LAB_0007a800:
  FUN_000855f0(param_1,puVar8,(longlong)puVar1 - (longlong)puVar8 >> 1);
  return param_1;
}

