/* Ghidra decompilation of payload RVA 0x4E4DE0.
   Recorded boundary 154 bytes; Ghidra body 154 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_004e4de0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined4 auStackX_18 [2];
  uint uStack_24;
  undefined1 auStack_18 [16];
  
  puVar3 = (ulonglong *)FUN_004d96b8(auStack_18);
  uVar1 = *puVar3;
  puVar4 = (undefined8 *)0x0;
  if ((char)puVar3[1] != '\0') {
    auStackX_18[0] = 0;
    iVar2 = FUN_004d4d44(auStackX_18,param_1,uVar1 & 0xffffffff,param_3,0x180);
    if (iVar2 == 0) {
      _DAT_007e5888 = _DAT_007e5888 + 1;
      uStack_24 = (uint)(uVar1 >> 0x20);
      LOCK();
      *(uint *)((longlong)param_4 + 0x14) = *(uint *)((longlong)param_4 + 0x14) | uStack_24;
      UNLOCK();
      *(undefined4 *)(param_4 + 2) = 0;
      param_4[5] = 0;
      param_4[1] = 0;
      *param_4 = 0;
      *(undefined4 *)(param_4 + 3) = auStackX_18[0];
      puVar4 = param_4;
    }
  }
  return puVar4;
}

