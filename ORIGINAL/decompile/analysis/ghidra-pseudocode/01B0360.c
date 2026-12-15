/* Ghidra decompilation of payload RVA 0x1B0360.
   Recorded boundary 780 bytes; Ghidra body 780 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_001b0360(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  
  if (param_2 != 0) {
    puVar7 = (ulonglong *)(param_1 + 0x68);
    puVar8 = (ulonglong *)(param_3 + 4);
    do {
      puVar6 = puVar7 + -7;
      *param_3 = (int)puVar7[-0xd];
      *(undefined8 *)((longlong)puVar8 + -0xc) = *(undefined8 *)((longlong)puVar7 + -100);
      *(undefined4 *)((longlong)puVar8 + -4) = *(undefined4 *)((longlong)puVar7 + -0x5c);
      *puVar8 = puVar7[-0xb];
      *(int *)(puVar8 + 1) = (int)puVar7[-10];
      *(undefined4 *)((longlong)puVar8 + 0xc) = *(undefined4 *)((longlong)puVar7 + -0x4c);
      *(int *)(puVar8 + 2) = (int)puVar7[-9];
      *(undefined4 *)((longlong)puVar8 + 0x14) = *(undefined4 *)((longlong)puVar7 + -0x44);
      *(int *)(puVar8 + 3) = (int)puVar7[-8];
      if (puVar8 + 4 != puVar6) {
        if (0xf < puVar7[-4]) {
          puVar6 = (ulonglong *)*puVar6;
        }
        FUN_0002a700(puVar8 + 4,puVar6,puVar7[-5]);
      }
      puVar6 = puVar7 + -3;
      if (puVar8 + 8 != puVar6) {
        if (0xf < *puVar7) {
          puVar6 = (ulonglong *)*puVar6;
        }
        FUN_0002a700(puVar8 + 8,puVar6,puVar7[-1]);
      }
      puVar6 = puVar7 + 1;
      if (puVar8 + 0xc != puVar6) {
        if (0xf < puVar7[4]) {
          puVar6 = (ulonglong *)*puVar6;
        }
        FUN_0002a700(puVar8 + 0xc,puVar6,puVar7[3]);
      }
      puVar6 = puVar7 + 0x1d;
      *(char *)(puVar8 + 0x10) = (char)puVar7[5];
      *(undefined8 *)((longlong)puVar8 + 0x84) = *(undefined8 *)((longlong)puVar7 + 0x2c);
      *(undefined4 *)((longlong)puVar8 + 0x8c) = *(undefined4 *)((longlong)puVar7 + 0x34);
      puVar8[0x12] = puVar7[7];
      *(int *)(puVar8 + 0x13) = (int)puVar7[8];
      *(undefined4 *)((longlong)puVar8 + 0x9c) = *(undefined4 *)((longlong)puVar7 + 0x44);
      *(int *)(puVar8 + 0x14) = (int)puVar7[9];
      *(undefined4 *)((longlong)puVar8 + 0xa4) = *(undefined4 *)((longlong)puVar7 + 0x4c);
      *(short *)(puVar8 + 0x15) = (short)puVar7[10];
      *(undefined2 *)((longlong)puVar8 + 0xaa) = *(undefined2 *)((longlong)puVar7 + 0x52);
      uVar3 = *(undefined8 *)((longlong)puVar7 + 0x5c);
      *(undefined8 *)((longlong)puVar8 + 0xac) = *(undefined8 *)((longlong)puVar7 + 0x54);
      *(undefined8 *)((longlong)puVar8 + 0xb4) = uVar3;
      uVar3 = *(undefined8 *)((longlong)puVar7 + 0x6c);
      *(undefined8 *)((longlong)puVar8 + 0xbc) = *(undefined8 *)((longlong)puVar7 + 100);
      *(undefined8 *)((longlong)puVar8 + 0xc4) = uVar3;
      uVar3 = *(undefined8 *)((longlong)puVar7 + 0x7c);
      *(undefined8 *)((longlong)puVar8 + 0xcc) = *(undefined8 *)((longlong)puVar7 + 0x74);
      *(undefined8 *)((longlong)puVar8 + 0xd4) = uVar3;
      uVar4 = puVar7[0x11];
      uVar2 = *(undefined4 *)((longlong)puVar7 + 0x8c);
      uVar5 = puVar7[0x12];
      *(undefined4 *)((longlong)puVar8 + 0xdc) = *(undefined4 *)((longlong)puVar7 + 0x84);
      *(int *)(puVar8 + 0x1c) = (int)uVar4;
      *(undefined4 *)((longlong)puVar8 + 0xe4) = uVar2;
      *(int *)(puVar8 + 0x1d) = (int)uVar5;
      uVar4 = puVar7[0x13];
      uVar2 = *(undefined4 *)((longlong)puVar7 + 0x9c);
      uVar5 = puVar7[0x14];
      *(undefined4 *)((longlong)puVar8 + 0xec) = *(undefined4 *)((longlong)puVar7 + 0x94);
      *(int *)(puVar8 + 0x1e) = (int)uVar4;
      *(undefined4 *)((longlong)puVar8 + 0xf4) = uVar2;
      *(int *)(puVar8 + 0x1f) = (int)uVar5;
      *(undefined4 *)((longlong)puVar8 + 0xfc) = *(undefined4 *)((longlong)puVar7 + 0xa4);
      *(int *)(puVar8 + 0x20) = (int)puVar7[0x15];
      *(undefined4 *)((longlong)puVar8 + 0x104) = *(undefined4 *)((longlong)puVar7 + 0xac);
      *(int *)(puVar8 + 0x21) = (int)puVar7[0x16];
      *(undefined4 *)((longlong)puVar8 + 0x10c) = *(undefined4 *)((longlong)puVar7 + 0xb4);
      *(int *)(puVar8 + 0x22) = (int)puVar7[0x17];
      *(undefined1 *)((longlong)puVar8 + 0x114) = *(undefined1 *)((longlong)puVar7 + 0xbc);
      *(int *)(puVar8 + 0x23) = (int)puVar7[0x18];
      *(undefined1 *)((longlong)puVar8 + 0x11c) = *(undefined1 *)((longlong)puVar7 + 0xc4);
      *(undefined1 *)((longlong)puVar8 + 0x11d) = *(undefined1 *)((longlong)puVar7 + 0xc5);
      *(int *)(puVar8 + 0x24) = (int)puVar7[0x19];
      *(undefined1 *)((longlong)puVar8 + 0x124) = *(undefined1 *)((longlong)puVar7 + 0xcc);
      *(int *)(puVar8 + 0x25) = (int)puVar7[0x1a];
      *(undefined4 *)((longlong)puVar8 + 300) = *(undefined4 *)((longlong)puVar7 + 0xd4);
      *(char *)(puVar8 + 0x26) = (char)puVar7[0x1b];
      *(undefined4 *)((longlong)puVar8 + 0x134) = *(undefined4 *)((longlong)puVar7 + 0xdc);
      *(char *)(puVar8 + 0x27) = (char)puVar7[0x1c];
      *(undefined4 *)((longlong)puVar8 + 0x13c) = *(undefined4 *)((longlong)puVar7 + 0xe4);
      if (puVar8 + 0x28 != puVar6) {
        if (0xf < puVar7[0x20]) {
          puVar6 = (ulonglong *)*puVar6;
        }
        FUN_0002a700(puVar8 + 0x28,puVar6,puVar7[0x1f]);
      }
      puVar6 = puVar7 + 0x21;
      if (puVar8 + 0x2c != puVar6) {
        if (0xf < puVar7[0x24]) {
          puVar6 = (ulonglong *)*puVar6;
        }
        FUN_0002a700(puVar8 + 0x2c,puVar6,puVar7[0x23]);
      }
      param_3 = param_3 + 0x68;
      *(int *)(puVar8 + 0x30) = (int)puVar7[0x25];
      *(undefined4 *)((longlong)puVar8 + 0x184) = *(undefined4 *)((longlong)puVar7 + 300);
      *(int *)(puVar8 + 0x31) = (int)puVar7[0x26];
      puVar1 = (undefined4 *)((longlong)puVar7 + 0x134);
      puVar7 = puVar7 + 0x34;
      *(undefined4 *)((longlong)puVar8 + 0x18c) = *puVar1;
      puVar8 = puVar8 + 0x34;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return param_3;
}

