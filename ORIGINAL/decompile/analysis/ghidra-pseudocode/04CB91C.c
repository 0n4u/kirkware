/* Ghidra decompilation of payload RVA 0x4CB91C.
   Recorded boundary 140 bytes; Ghidra body 140 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004cb91c(int *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((((byte)param_1[5] & 3) == 2) && ((param_1[5] & 0xc0U) != 0)) {
    iVar4 = *param_1 - param_1[2];
    param_1[4] = 0;
    uVar1 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_1 = uVar1;
    if (0 < iVar4) {
      uVar2 = FUN_004d3c04(param_1);
      iVar3 = FUN_004db1f8(uVar2,uVar1,iVar4,param_2);
      if (iVar4 != iVar3) {
        LOCK();
        param_1[5] = param_1[5] | 0x10;
        UNLOCK();
        return 0xffffffff;
      }
      if (((uint)param_1[5] >> 2 & 1) != 0) {
        LOCK();
        param_1[5] = param_1[5] & 0xfffffffd;
        UNLOCK();
      }
    }
  }
  return 0;
}

