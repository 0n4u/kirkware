/* Ghidra decompilation of payload RVA 0x7A660.
   Recorded boundary 470 bytes; Ghidra body 470 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint * FUN_0007a660(uint *param_1,uint *param_2)

{
  short *psVar1;
  uint *puVar2;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  short *psVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  uVar11 = *(ulonglong *)(param_2 + 6);
  puVar9 = param_2;
  if (7 < uVar11) {
    puVar9 = *(uint **)param_2;
  }
  lVar3 = *(longlong *)(param_2 + 4);
  lVar10 = lVar3 * 2 >> 1;
  if ((lVar10 < 2) || (0x19 < (*puVar9 & 0xffffffdf) - 0x3a0041)) {
    puVar8 = (uint *)FUN_0007a4e0(puVar9,(short *)(lVar3 * 2 + (longlong)puVar9));
    if (puVar9 != puVar8) goto LAB_0007a76f;
  }
  else if ((2 < lVar10) && (((short)puVar9[1] == 0x5c || ((short)puVar9[1] == 0x2f)))) {
LAB_0007a76f:
    if (param_1 == param_2) {
      return param_1;
    }
    if (7 < uVar11) {
      param_2 = *(uint **)param_2;
    }
    FUN_000854d0(param_1,param_2,lVar3);
    return param_1;
  }
  puVar9 = param_1;
  if (7 < *(ulonglong *)(param_1 + 6)) {
    puVar9 = *(uint **)param_1;
  }
  psVar1 = (short *)((longlong)puVar9 + *(longlong *)(param_1 + 4) * 2);
  puVar8 = param_2;
  if (7 < uVar11) {
    puVar8 = *(uint **)param_2;
  }
  puVar2 = (uint *)((longlong)puVar8 + lVar3 * 2);
  psVar6 = (short *)FUN_0007a4e0(puVar9,psVar1);
  puVar7 = (uint *)FUN_0007a4e0(puVar8,puVar2);
  if ((puVar8 != puVar7) && (iVar5 = FUN_0007a5f0(puVar9,psVar6,puVar8,puVar7), iVar5 != 0)) {
    if (param_1 == param_2) {
      return param_1;
    }
    puVar9 = param_2 + 4;
    if (7 < *(ulonglong *)(param_2 + 6)) {
      param_2 = *(uint **)param_2;
    }
    FUN_000854d0(param_1,param_2,*(undefined8 *)puVar9);
    return param_1;
  }
  if ((puVar7 == puVar2) || (((short)*puVar7 != 0x5c && ((short)*puVar7 != 0x2f)))) {
    if (psVar6 == psVar1) {
      if ((longlong)((longlong)psVar6 - (longlong)puVar9 & 0xfffffffffffffffeU) < 6)
      goto LAB_0007a800;
    }
    else if ((psVar1[-1] == 0x5c) || (psVar1[-1] == 0x2f)) goto LAB_0007a800;
    FUN_00085370(param_1,0x5c);
  }
  else {
    uVar11 = (longlong)psVar6 - (longlong)puVar9 >> 1;
    if (*(ulonglong *)(param_1 + 4) < uVar11) {
      FUN_00020e30();
      pcVar4 = (code *)swi(3);
      puVar9 = (uint *)(*pcVar4)();
      return puVar9;
    }
    *(ulonglong *)(param_1 + 4) = uVar11;
    puVar9 = param_1;
    if (7 < *(ulonglong *)(param_1 + 6)) {
      puVar9 = *(uint **)param_1;
    }
    *(short *)((longlong)puVar9 + uVar11 * 2) = 0;
  }
LAB_0007a800:
  FUN_000855f0(param_1,puVar7,(longlong)puVar2 - (longlong)puVar7 >> 1);
  return param_1;
}

