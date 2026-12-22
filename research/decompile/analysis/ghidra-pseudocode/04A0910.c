/* Ghidra decompilation of payload RVA 0x4A0910.
   Recorded boundary 200 bytes; Ghidra body 200 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_004a0910(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  uVar4 = FUN_004dbab4();
  *param_1 = uVar4;
  puVar5 = (undefined8 *)FUN_004c5850(0x100,2);
  *(undefined8 **)(param_1 + 2) = puVar5;
  if (puVar5 == (undefined8 *)0x0) {
    uVar7 = FUN_004dc1bc();
    *(undefined8 *)(param_1 + 2) = uVar7;
    param_1[4] = 0;
  }
  else {
    puVar6 = (undefined8 *)FUN_004dc1bc();
    lVar8 = 4;
    do {
      uVar7 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar7;
      uVar7 = puVar6[3];
      puVar5[2] = puVar6[2];
      puVar5[3] = uVar7;
      uVar7 = puVar6[5];
      puVar5[4] = puVar6[4];
      puVar5[5] = uVar7;
      uVar7 = puVar6[7];
      puVar5[6] = puVar6[6];
      puVar5[7] = uVar7;
      uVar7 = puVar6[9];
      puVar5[8] = puVar6[8];
      puVar5[9] = uVar7;
      uVar7 = puVar6[0xb];
      puVar5[10] = puVar6[10];
      puVar5[0xb] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar6 + 100);
      uVar2 = *(undefined4 *)(puVar6 + 0xd);
      uVar3 = *(undefined4 *)((longlong)puVar6 + 0x6c);
      *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(puVar6 + 0xc);
      *(undefined4 *)((longlong)puVar5 + 100) = uVar4;
      *(undefined4 *)(puVar5 + 0xd) = uVar2;
      *(undefined4 *)((longlong)puVar5 + 0x6c) = uVar3;
      puVar1 = puVar6 + 0xe;
      uVar7 = puVar6[0xf];
      puVar6 = puVar6 + 0x10;
      puVar5[0xe] = *puVar1;
      puVar5[0xf] = uVar7;
      lVar8 = lVar8 + -1;
      puVar5 = puVar5 + 0x10;
    } while (lVar8 != 0);
    param_1[4] = 1;
  }
  lVar8 = FUN_004dbb14();
  lVar8 = *(longlong *)(lVar8 + 8);
  *(longlong *)(param_1 + 6) = lVar8;
  if (lVar8 != 0) {
    uVar7 = FUN_004d4350();
    *(undefined8 *)(param_1 + 6) = uVar7;
  }
  return param_1;
}

