/* Ghidra decompilation of payload RVA 0x4D3EDC.
   Recorded boundary 318 bytes; Ghidra body 318 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004d3edc(void)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  
  FUN_004dba18(7);
  uVar2 = 0xffffffff;
  iVar3 = 0;
  do {
    if (0x7f < iVar3) {
LAB_004d3ff3:
      FUN_004dba6c(7);
      return uVar2;
    }
    lVar1 = *(longlong *)(&DAT_007e5cd0 + (longlong)iVar3 * 8);
    if (lVar1 == 0) {
      lVar1 = FUN_004d3c2c();
      *(longlong *)(&DAT_007e5cd0 + (longlong)iVar3 * 8) = lVar1;
      if (lVar1 != 0) {
        _DAT_007e60d0 = _DAT_007e60d0 + 0x40;
        uVar2 = iVar3 << 6;
        FUN_004d3dcc(uVar2);
        *(undefined1 *)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x38) = 1;
      }
      goto LAB_004d3ff3;
    }
    for (lVar4 = lVar1; lVar4 != lVar1 + 0x1200; lVar4 = lVar4 + 0x48) {
      if ((*(byte *)(lVar4 + 0x38) & 1) == 0) {
        (*_DAT_0058f338)(lVar4);
        if ((*(byte *)(lVar4 + 0x38) & 1) == 0) {
          uVar2 = (int)((lVar4 - lVar1) / 0x48) + iVar3 * 0x40;
          *(undefined1 *)
           (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x38 +
           (ulonglong)(uVar2 & 0x3f) * 0x48) = 1;
          *(undefined8 *)
           (*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)uVar2 >> 6) * 8) + 0x28 +
           (ulonglong)(uVar2 & 0x3f) * 0x48) = 0xffffffffffffffff;
          goto LAB_004d3ff3;
        }
        (*_DAT_0058f320)(lVar4);
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

