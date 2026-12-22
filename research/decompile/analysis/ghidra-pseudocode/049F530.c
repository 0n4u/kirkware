/* Ghidra decompilation of payload RVA 0x49F530.
   Recorded boundary 134 bytes; Ghidra body 134 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_0049f530(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  undefined1 auVar7 [16];
  uint auStackX_10 [2];
  
  auStackX_10[0] = param_2;
  if (param_2 != 0) {
    plVar1 = (longlong *)*param_1;
    puVar2 = (uint *)*plVar1;
    do {
      uVar3 = 0x1f;
      if (auStackX_10[0] != 0) {
        for (; auStackX_10[0] >> uVar3 == 0; uVar3 = uVar3 - 1) {
        }
      }
      puVar6 = puVar2;
      if (((uVar3 == 0) ||
          (puVar6 = (uint *)((longlong)puVar2 + (ulonglong)uVar3),
          auVar7._0_4_ = *puVar6 ^ *(uint *)(param_1 + 2),
          auVar7._4_4_ = puVar6[1] ^ *(uint *)((longlong)param_1 + 0x14),
          auVar7._8_4_ = puVar6[2] ^ *(uint *)(param_1 + 3),
          auVar7._12_4_ = puVar6[3] ^ *(uint *)((longlong)param_1 + 0x1c),
          auVar7 == (undefined1  [16])0x0)) &&
         (iVar5 = FUN_0056bbf0(puVar6 + 4,param_1[4],param_1[5] + -0x10), iVar5 == 0)) {
        *plVar1 = (longlong)puVar6;
        return 1;
      }
      pbVar4 = (byte *)((longlong)auStackX_10 + ((longlong)(int)uVar3 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar3 & 7));
    } while (auStackX_10[0] != 0);
  }
  return 0;
}

