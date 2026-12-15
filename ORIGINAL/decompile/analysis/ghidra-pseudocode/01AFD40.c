/* Ghidra decompilation of payload RVA 0x1AFD40.
   Recorded boundary 735 bytes; Ghidra body 735 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_001afd40(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
  param_1[3] = param_2[3];
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  puVar5 = (undefined8 *)(param_2 + 0xc);
  param_1[10] = param_2[10];
  if ((undefined8 *)(param_1 + 0xc) != puVar5) {
    if (0xf < *(ulonglong *)(param_2 + 0x12)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_0002a700(param_1 + 0xc,puVar5,*(undefined8 *)(param_2 + 0x10));
  }
  plVar6 = (longlong *)(param_2 + 0x14);
  if ((longlong *)(param_1 + 0x14) != plVar6) {
    if (0xf < *(ulonglong *)(param_2 + 0x1a)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_0002a700(param_1 + 0x14,plVar6,*(undefined8 *)(param_2 + 0x18));
  }
  plVar6 = (longlong *)(param_2 + 0x1c);
  if ((longlong *)(param_1 + 0x1c) != plVar6) {
    if (0xf < *(ulonglong *)(param_2 + 0x22)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_0002a700(param_1 + 0x1c,plVar6,*(undefined8 *)(param_2 + 0x20));
  }
  plVar6 = (longlong *)(param_2 + 0x54);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x25) = *(undefined8 *)(param_2 + 0x25);
  param_1[0x27] = param_2[0x27];
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_2 + 0x2e);
  *(undefined2 *)((longlong)param_1 + 0xba) = *(undefined2 *)((longlong)param_2 + 0xba);
  uVar4 = *(undefined8 *)(param_2 + 0x31);
  *(undefined8 *)(param_1 + 0x2f) = *(undefined8 *)(param_2 + 0x2f);
  *(undefined8 *)(param_1 + 0x31) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x35);
  *(undefined8 *)(param_1 + 0x33) = *(undefined8 *)(param_2 + 0x33);
  *(undefined8 *)(param_1 + 0x35) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x39);
  *(undefined8 *)(param_1 + 0x37) = *(undefined8 *)(param_2 + 0x37);
  *(undefined8 *)(param_1 + 0x39) = uVar4;
  uVar1 = param_2[0x3c];
  uVar2 = param_2[0x3d];
  uVar3 = param_2[0x3e];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = uVar1;
  param_1[0x3d] = uVar2;
  param_1[0x3e] = uVar3;
  uVar1 = param_2[0x40];
  uVar2 = param_2[0x41];
  uVar3 = param_2[0x42];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = uVar1;
  param_1[0x41] = uVar2;
  param_1[0x42] = uVar3;
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  *(undefined1 *)(param_1 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  param_1[0x4a] = param_2[0x4a];
  *(undefined1 *)(param_1 + 0x4b) = *(undefined1 *)(param_2 + 0x4b);
  *(undefined1 *)((longlong)param_1 + 0x12d) = *(undefined1 *)((longlong)param_2 + 0x12d);
  param_1[0x4c] = param_2[0x4c];
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x4d);
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  param_1[0x51] = param_2[0x51];
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_2 + 0x52);
  param_1[0x53] = param_2[0x53];
  if ((longlong *)(param_1 + 0x54) != plVar6) {
    if (0xf < *(ulonglong *)(param_2 + 0x5a)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_0002a700(param_1 + 0x54,plVar6,*(undefined8 *)(param_2 + 0x58));
  }
  plVar6 = (longlong *)(param_2 + 0x5c);
  if ((longlong *)(param_1 + 0x5c) != plVar6) {
    if (0xf < *(ulonglong *)(param_2 + 0x62)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_0002a700(param_1 + 0x5c,plVar6,*(undefined8 *)(param_2 + 0x60));
  }
  param_1[100] = param_2[100];
  param_1[0x65] = param_2[0x65];
  param_1[0x66] = param_2[0x66];
  param_1[0x67] = param_2[0x67];
  return param_1;
}

