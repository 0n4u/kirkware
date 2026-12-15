/* Ghidra decompilation of payload RVA 0x1CA450.
   Recorded boundary 530 bytes; Ghidra body 530 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001ca450(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  
  lVar5 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  lVar6 = _DAT_007ea8c8;
  if (((*(char *)(_DAT_007ea8c8 + 0x4b63) == '\0') || (*(char *)(_DAT_007ea8c8 + 0x4b62) != '\0'))
     || ((param_1 >> 0xb & 1) != 0)) {
    if ((*(uint *)(_DAT_007ea8c8 + 0x49c0) & 1) == 0) {
      return false;
    }
    if ((param_1 >> 0xc & 1) != 0) {
      uVar2 = *(uint *)(_DAT_007ea8c8 + 0x3d70) & 0xfffe3fff;
      if ((param_1 & 0x1c000) == 0) {
        uVar2 = *(uint *)(_DAT_007ea8c8 + 0x3d70);
      }
      param_1 = param_1 | uVar2;
    }
    if (((*(longlong *)(_DAT_007ea8c8 + 0x4050) != lVar5) &&
        (-1 < (char)*(uint *)(_DAT_007ea8c8 + 0x49c0))) && ((param_1 >> 9 & 1) == 0)) {
      return false;
    }
    iVar4 = *(int *)(_DAT_007ea8c8 + 0x49b8);
    if (((-1 < (char)param_1) && (iVar1 = *(int *)(_DAT_007ea8c8 + 0x40a8), iVar1 != 0)) &&
       ((iVar1 != iVar4 &&
        ((*(char *)(_DAT_007ea8c8 + 0x40b5) == '\0' && (iVar1 != *(int *)(lVar5 + 0x7c))))))) {
      return false;
    }
    cVar3 = FUN_001ca3e0(lVar5,param_1);
    if ((cVar3 == '\0') && ((*(uint *)(lVar6 + 0x49bc) & 0x100) == 0)) {
      return false;
    }
    if (((*(uint *)(lVar6 + 0x49bc) & 4) != 0) && ((param_1 >> 10 & 1) == 0)) {
      return false;
    }
    if ((iVar4 == *(int *)(lVar5 + 0x7c)) && (*(char *)(lVar5 + 0xb8) != '\0')) {
      return false;
    }
    if (((((*(uint *)(lVar6 + 0x49bc) >> 9 & 1) != 0) && (iVar4 != 0)) && ((param_1 >> 8 & 1) == 0))
       && (*(int *)(lVar6 + 0x4098) != iVar4)) {
      return false;
    }
  }
  else {
    if (((*(byte *)(_DAT_007ea8c8 + 0x49bc) & 4) != 0) && ((param_1 >> 10 & 1) == 0)) {
      return false;
    }
    if (*(int *)(_DAT_007ea8c8 + 0x4b20) != *(int *)(_DAT_007ea8c8 + 0x49b8)) {
      return false;
    }
    if (*(int *)(_DAT_007ea8c8 + 0x4b20) == 0) {
      return false;
    }
    if ((param_1 >> 0xc & 1) != 0) {
      uVar2 = *(uint *)(_DAT_007ea8c8 + 0x3d74) & 0xfffe3fff;
      if ((param_1 & 0x1c000) == 0) {
        uVar2 = *(uint *)(_DAT_007ea8c8 + 0x3d74);
      }
      param_1 = param_1 | uVar2;
    }
  }
  if ((param_1 >> 0x10 & 1) == 0) {
    if ((param_1 >> 0xf & 1) != 0) {
      fVar7 = *(float *)(lVar6 + 0x3d68);
      goto LAB_001ca5e1;
    }
    fVar7 = 0.0;
  }
  else {
    fVar7 = *(float *)(lVar6 + 0x3d6c);
LAB_001ca5e1:
    if (0.0 < fVar7) goto LAB_001ca5f5;
  }
  if ((param_1 >> 0xd & 1) == 0) {
    return true;
  }
LAB_001ca5f5:
  iVar4 = *(int *)(lVar6 + 0x49b8);
  if (iVar4 == 0) {
    iVar4 = FUN_001ca080(lVar5,lVar6 + 0x49c4);
  }
  if (((param_1 >> 0x11 & 1) != 0) && (*(int *)(lVar6 + 0x4ea4) != iVar4)) {
    *(undefined4 *)(lVar6 + 0x4ea8) = 0;
  }
  *(int *)(lVar6 + 0x4ea0) = iVar4;
  if (((param_1 >> 0xd & 1) != 0) && (*(int *)(lVar6 + 0x4eb0) != iVar4)) {
    return false;
  }
  return fVar7 < *(float *)(lVar6 + 0x4ea8) || fVar7 == *(float *)(lVar6 + 0x4ea8);
}

