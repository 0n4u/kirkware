/* Ghidra decompilation of payload RVA 0x4A0128.
   Recorded boundary 317 bytes; Ghidra body 317 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a0128(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  longlong alStack_48 [6];
  
  alStack_48[4] = _DAT_006f8b80 ^ (ulonglong)auStack_88;
  alStack_48[0] = 0;
  alStack_48[1] = 0;
  alStack_48[2] = 0;
  alStack_48[3] = 0;
  puStack_58 = param_1;
  uVar2 = FUN_0056bf60(param_4);
  FUN_0000ca90(alStack_48,param_4,uVar2);
  puStack_58 = (undefined8 *)CONCAT44(puStack_58._4_4_,param_2);
  uStack_50 = param_3;
  FUN_0002e9f0(param_1,&puStack_58,alStack_48);
  if (0xf < (ulonglong)alStack_48[3]) {
    if (DAT_006434b8 != '\0') {
      uVar6 = alStack_48[2] + 1 + alStack_48[0];
      uVar3 = alStack_48[0] + 1 + alStack_48[3];
      uVar4 = alStack_48[3] + 8U + alStack_48[0] & 0xfffffffffffffff8;
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = uVar3;
      }
      uVar3 = uVar4;
      if (uVar6 <= uVar4) {
        uVar3 = uVar6;
      }
      FUN_00005bb0(alStack_48[0],uVar4,uVar3,uVar5);
    }
    if (0xfff < alStack_48[3] + 1U) {
      if (0x1f < (alStack_48[0] - *(longlong *)(alStack_48[0] + -8)) - 8U) {
        uStack_68 = 0;
        FUN_004c2024(0,0,0,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    FUN_0049c290();
  }
  *param_1 = 0x590e60;
  FUN_0049c9b0(alStack_48[4] ^ (ulonglong)auStack_88);
  return;
}

