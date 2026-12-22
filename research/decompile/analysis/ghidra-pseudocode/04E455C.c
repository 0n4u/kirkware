/* Ghidra decompilation of payload RVA 0x4E455C.
   Recorded boundary 247 bytes; Ghidra body 247 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004e455c(undefined1 param_1,longlong *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStackX_8 [8];
  
  auStackX_8[0] = param_1;
  uVar1 = FUN_004d3c04(param_2);
  if ((*(uint *)((longlong)param_2 + 0x14) & 0xc0) == 0) {
    iVar2 = FUN_004db1f8(uVar1,auStackX_8,1,param_3);
    bVar5 = iVar2 == 1;
  }
  else {
    iVar2 = 0;
    iVar4 = (int)*param_2 - (int)param_2[1];
    *param_2 = param_2[1] + 1;
    *(int *)(param_2 + 2) = (int)param_2[4] + -1;
    if (iVar4 < 1) {
      if (uVar1 + 2 < 2) {
        lVar3 = 0x6f9410;
      }
      else {
        lVar3 = *(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar1 >> 6) * 8) +
                (ulonglong)(uVar1 & 0x3f) * 0x48;
      }
      if (((*(byte *)(lVar3 + 0x38) & 0x20) != 0) && (lVar3 = FUN_004d7988(uVar1,0,2), lVar3 == -1))
      {
        LOCK();
        *(uint *)((longlong)param_2 + 0x14) = *(uint *)((longlong)param_2 + 0x14) | 0x10;
        UNLOCK();
        return true;
      }
    }
    else {
      iVar2 = FUN_004db1f8(uVar1,param_2[1],iVar4,param_3);
    }
    bVar5 = iVar2 == iVar4;
    *(undefined1 *)param_2[1] = auStackX_8[0];
  }
  return bVar5;
}

