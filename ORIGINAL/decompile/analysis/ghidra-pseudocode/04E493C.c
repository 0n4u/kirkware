/* Ghidra decompilation of payload RVA 0x4E493C.
   Recorded boundary 233 bytes; Ghidra body 233 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_004e493c(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  
  plVar5 = (longlong *)(_DAT_007e5880 + 0x18);
  plVar1 = plVar5 + (longlong)_DAT_007e5878 + -3;
  do {
    if (plVar5 == plVar1) {
LAB_004e49b8:
      *param_1 = 0;
      return param_1;
    }
    lVar4 = *plVar5;
    if (lVar4 == 0) {
      lVar4 = FUN_004e22d0(1);
      *plVar5 = lVar4;
      FUN_004e06e0(0);
      if (*plVar5 != 0) {
        *(undefined4 *)(*plVar5 + 0x18) = 0xffffffff;
        FUN_004e2bc4(*plVar5 + 0x30,4000,0);
        lVar4 = *plVar5;
        LOCK();
        *(uint *)(lVar4 + 0x14) = *(uint *)(lVar4 + 0x14) | 0x2000;
        UNLOCK();
        FUN_004cc078(lVar4);
LAB_004e49d4:
        *param_1 = lVar4;
        return param_1;
      }
      goto LAB_004e49b8;
    }
    if ((*(uint *)(lVar4 + 0x14) >> 0xd & 1) == 0) {
      FUN_004cc078(lVar4);
      uVar3 = *(uint *)(lVar4 + 0x14);
      do {
        LOCK();
        uVar2 = *(uint *)(lVar4 + 0x14);
        bVar6 = uVar3 == uVar2;
        if (bVar6) {
          *(uint *)(lVar4 + 0x14) = uVar3 | 0x2000;
          uVar2 = uVar3;
        }
        uVar3 = uVar2;
        UNLOCK();
      } while (!bVar6);
      if ((~(byte)(uVar3 >> 0xd) & 1) != 0) goto LAB_004e49d4;
      FUN_004cc084(lVar4);
    }
    plVar5 = plVar5 + 1;
  } while( true );
}

