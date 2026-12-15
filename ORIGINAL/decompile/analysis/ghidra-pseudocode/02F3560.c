/* Ghidra decompilation of payload RVA 0x2F3560.
   Recorded boundary 281 bytes; Ghidra body 281 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_002f3560(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (*(ulonglong *)(param_1 + 0x10) <= *(longlong *)(param_1 + 0x20) + 1U) {
    FUN_002f3850();
  }
  uVar5 = *(longlong *)(param_1 + 0x10) - 1;
  *(ulonglong *)(param_1 + 0x18) = *(ulonglong *)(param_1 + 0x18) & uVar5;
  uVar6 = *(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 0x20);
  lVar1 = (uVar6 & uVar5) * 8;
  if (*(longlong *)(lVar1 + *(longlong *)(param_1 + 8)) == 0) {
    uVar4 = FUN_0049bee4(0x40);
    *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 8)) = uVar4;
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)(param_1 + 8) + (*(longlong *)(param_1 + 0x10) - 1U & uVar6) * 8);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  uVar5 = param_2[7];
  puVar2[7] = uVar5;
  uVar3 = (uint)uVar5 & 3;
  if ((uVar5 & 3) != 0) {
    if (uVar3 == 1) {
      puVar2[6] = param_2[6];
      puVar2[5] = param_2[5];
      param_2[7] = 0;
      goto LAB_002f3660;
    }
    if (uVar3 == 2) {
      lVar1 = param_2[6];
      puVar2[6] = lVar1;
      (**(code **)(lVar1 + 0x10))(puVar2,param_2);
      goto LAB_002f3660;
    }
  }
  uVar4 = param_2[1];
  *puVar2 = *param_2;
  puVar2[1] = uVar4;
  uVar4 = param_2[3];
  puVar2[2] = param_2[2];
  puVar2[3] = uVar4;
  uVar4 = param_2[5];
  puVar2[4] = param_2[4];
  puVar2[5] = uVar4;
  puVar2[6] = param_2[6];
LAB_002f3660:
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  return;
}

