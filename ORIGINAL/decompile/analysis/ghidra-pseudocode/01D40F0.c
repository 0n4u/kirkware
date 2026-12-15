/* Ghidra decompilation of payload RVA 0x1D40F0.
   Recorded boundary 286 bytes; Ghidra body 286 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_001d40f0(undefined4 param_1,int param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = (uint)param_3;
  uVar1 = _DAT_007ea8c8;
  if (((uVar4 >> 0xd & 1) != 0) && (*(longlong *)(_DAT_007ea8c8 + 0x4b18) == 0)) goto LAB_001d41a2;
  if ((uVar4 >> 0xc & 1) != 0) {
    return CONCAT71((int7)(_DAT_007ea8c8 >> 8),1);
  }
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if ((uVar4 >> 8 & 1) == 0) {
    if ((uVar4 >> 10 & 1) == 0) {
      uVar1 = param_3 & 0x200;
      param_3 = (ulonglong)-(uVar4 & 0x200);
      uVar4 = -(uint)(uVar1 != 0) & 0xfe;
    }
    else {
      uVar4 = 2;
    }
  }
  else {
    lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4b18);
    if ((param_2 == 0) || (*(int *)(_DAT_007ea8c8 + 0x40a8) != param_2)) {
      if ((lVar3 != 0) &&
         (uVar1 = *(ulonglong *)(lVar2 + 0x378), *(ulonglong *)(lVar3 + 0x378) == uVar1)) {
        uVar4 = 3;
        while (lVar3 != lVar2) {
          if (*(longlong *)(lVar3 + 0x378) == lVar3) goto LAB_001d41a2;
          lVar3 = *(longlong *)(lVar3 + 0x368);
          uVar4 = uVar4 + 1;
          if (lVar3 == 0) {
            return uVar1 & 0xffffffffffffff00;
          }
        }
        if (uVar4 != 0xff) goto LAB_001d41cf;
      }
LAB_001d41a2:
      return uVar1 & 0xffffffffffffff00;
    }
    uVar4 = 1;
  }
LAB_001d41cf:
  lVar2 = FUN_001d3fd0(param_1,lVar2,param_3);
  if (0xfffffffd < param_2 - 1U) {
    param_2 = *(int *)(_DAT_007ea8c8 + 0x498c);
  }
  if ((int)uVar4 < (int)(uint)*(byte *)(lVar2 + 4)) {
    *(int *)(lVar2 + 0xc) = param_2;
    *(char *)(lVar2 + 4) = (char)uVar4;
  }
  return (ulonglong)(*(int *)(lVar2 + 8) == param_2);
}

