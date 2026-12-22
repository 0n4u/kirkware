/* Ghidra decompilation of payload RVA 0x1D3960.
   Recorded boundary 240 bytes; Ghidra body 240 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d3960(void)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackX_8 [32];
  
  lVar3 = _DAT_007ea8c8;
  lVar4 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if ((((*(char *)(lVar4 + 0xbc) != '\0') &&
       (*(longlong *)(_DAT_007ea8c8 + 0x4b18) == *(longlong *)(lVar4 + 0x390))) &&
      ((*(char *)(_DAT_007ea8c8 + 0x4b65) != '\0' || (*(int *)(_DAT_007ea8c8 + 0x4b70) != 0)))) &&
     (*(int *)(_DAT_007ea8c8 + 0x4b50) == *(int *)(lVar4 + 0x158))) {
    lVar1 = _DAT_007ea8c8 + 0x4b68;
    *(undefined1 *)(_DAT_007ea8c8 + 0x4b65) = 0;
    FUN_001d9520(lVar1);
    if ((*(char *)(lVar3 + 0x4ba9) == '\0') && (*(char *)(lVar3 + 0x4b65) == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(lVar3 + 0x4b64) = uVar2;
    if ((((*(float *)(lVar3 + 0x49c4) < *(float *)(lVar4 + 0x238)) ||
         (*(float *)(lVar3 + 0x49c8) < *(float *)(lVar4 + 0x23c))) ||
        (*(float *)(lVar4 + 0x240) < *(float *)(lVar3 + 0x49cc))) ||
       (*(float *)(lVar4 + 0x244) < *(float *)(lVar3 + 0x49d0))) {
      FUN_001d7730(auStackX_8,lVar4,(float *)(lVar3 + 0x49c4),0);
    }
  }
  return;
}

