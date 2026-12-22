/* Ghidra decompilation of payload RVA 0x4E4654.
   Recorded boundary 136 bytes; Ghidra body 136 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004e4654(longlong *param_1)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  longlong lStackX_8;
  longlong alStackX_10 [3];
  
  if ((*(uint *)((longlong)param_1 + 0x14) >> 3 & 1) == 0) {
    if ((((*(uint *)((longlong)param_1 + 0x14) & 0xc0) == 0) || (*param_1 != param_1[1])) &&
       (lVar3 = FUN_004d40d8((int)param_1[3]), lVar3 != -1)) {
      alStackX_10[0] = 0;
      iVar2 = (*_DAT_0058f450)(lVar3,0,alStackX_10,1);
      if (iVar2 != 0) {
        lStackX_8 = 0;
        iVar2 = (*_DAT_0058f660)(lVar3,&lStackX_8);
        if (iVar2 != 0) {
          return alStackX_10[0] == lStackX_8;
        }
      }
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

