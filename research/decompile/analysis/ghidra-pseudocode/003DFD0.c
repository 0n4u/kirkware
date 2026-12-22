/* Ghidra decompilation of payload RVA 0x3DFD0.
   Recorded boundary 570 bytes; Ghidra body 570 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0003dfd0(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  
  lVar11 = *param_1;
  lVar6 = (param_1[1] - lVar11 >> 3) * 0x6db6db6db6db6db7;
  if (lVar6 == 0x492492492492492) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    puVar9 = (undefined8 *)(*pcVar2)();
    return puVar9;
  }
  uVar1 = lVar6 + 1;
  uVar10 = (param_1[2] - lVar11 >> 3) * 0x6db6db6db6db6db7;
  uVar7 = 0x492492492492492 - (uVar10 >> 1);
  if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar7 = uVar1;
    if (uVar1 <= uVar10) {
      uVar7 = uVar10;
    }
    if (0x492492492492492 < uVar7) {
      FUN_00005b10();
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined8 *)(*pcVar2)();
      return puVar9;
    }
  }
  else {
    uVar7 = 0x492492492492492;
  }
  puVar8 = (undefined8 *)FUN_000108e0(uVar7 * 0x38);
  puVar12 = puVar8 + ((param_2 - lVar11) / 0x38) * 7;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)puVar12 = *param_3;
  *(undefined4 *)((longlong)puVar12 + 4) = uVar3;
  *(undefined4 *)(puVar12 + 1) = uVar4;
  *(undefined4 *)((longlong)puVar12 + 0xc) = uVar5;
  uVar3 = param_3[5];
  uVar4 = param_3[6];
  uVar5 = param_3[7];
  *(undefined4 *)(puVar12 + 2) = param_3[4];
  *(undefined4 *)((longlong)puVar12 + 0x14) = uVar3;
  *(undefined4 *)(puVar12 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar12 + 0x1c) = uVar5;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined4 *)(puVar12 + 4) = param_3[8];
  *(undefined4 *)((longlong)puVar12 + 0x24) = param_3[9];
  *(undefined1 *)(puVar12 + 5) = *(undefined1 *)(param_3 + 10);
  *(undefined4 *)((longlong)puVar12 + 0x2c) = param_3[0xb];
  *(undefined4 *)(puVar12 + 6) = param_3[0xc];
  *(undefined1 *)((longlong)puVar12 + 0x34) = *(undefined1 *)(param_3 + 0xd);
  *(undefined1 *)((longlong)puVar12 + 0x35) = *(undefined1 *)((longlong)param_3 + 0x35);
  lVar11 = param_1[1];
  lVar6 = *param_1;
  puVar9 = puVar8;
  if (param_2 != lVar11) {
    FUN_0003e270(*param_1,param_2,puVar8);
    lVar11 = param_1[1];
    puVar9 = puVar12 + 7;
    lVar6 = param_2;
  }
  FUN_0003e270(lVar6,lVar11,puVar9);
  lVar11 = *param_1;
  if (lVar11 != 0) {
    lVar6 = param_1[1];
    for (; lVar11 != lVar6; lVar11 = lVar11 + 0x38) {
      FUN_00010ce0(lVar11);
    }
    lVar11 = *param_1;
    lVar6 = lVar11;
    if ((0xfff < (ulonglong)((param_1[2] - lVar11 >> 3) * 8)) &&
       (lVar6 = *(longlong *)(lVar11 + -8), 0x1f < (lVar11 - lVar6) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined8 *)(*pcVar2)();
      return puVar9;
    }
    FUN_0049c290(lVar6);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + uVar1 * 7);
  param_1[2] = (longlong)(puVar8 + uVar7 * 7);
  return puVar12;
}

