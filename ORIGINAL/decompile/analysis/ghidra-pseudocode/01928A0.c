/* Ghidra decompilation of payload RVA 0x1928A0.
   Recorded boundary 515 bytes; Ghidra body 515 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001928a0(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined *puVar5;
  
  iVar2 = FUN_004a02c8(0x6fa910);
  if (iVar2 != 0) {
    FUN_004a0268(5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (_DAT_006fa95c != 0x7fffffff) {
    if (DAT_00b6967b == '\0') {
      FUN_001975b0();
      puVar5 = &DAT_00b6b650;
      lVar4 = _DAT_00b6b650;
    }
    else {
      puVar5 = &DAT_00b6b590;
      lVar4 = _DAT_00b6b590;
    }
    FUN_001af010(0x6fa800,lVar4,(*(longlong *)(puVar5 + 8) - lVar4 >> 5) * 0x4ec4ec4ec4ec4ec5);
    puVar5 = (undefined *)0xb6b700;
    if (DAT_00b6967b != '\0') {
      puVar5 = &DAT_00b6b740;
    }
    if (puVar5 != (undefined *)0x6fa818) {
      FUN_0008d9b0(0x6fa818,puVar5);
      _DAT_006fa830 = *(undefined8 *)(puVar5 + 0x18);
    }
    FUN_0014a5e0(0x6fa838,_DAT_00b69bc8,(_DAT_00b69bd0 - _DAT_00b69bc8 >> 2) * -0x5555555555555555);
    FUN_0014a5e0(0x6fa850,_DAT_00b69ad8,(_DAT_00b69ae0 - _DAT_00b69ad8 >> 2) * -0x5555555555555555);
    FUN_0008d9b0(0x6fa868,&DAT_00b69af0);
    _DAT_006fa880 = _DAT_00b69b08;
    FUN_0008d9b0(0x6fa888,&DAT_00b69b28);
    FUN_0014a5e0(0x6fa8a0,_DAT_00b69bb0,(_DAT_00b69bb8 - _DAT_00b69bb0 >> 2) * -0x5555555555555555);
    _DAT_006fa8b8 = _DAT_00b69c54;
    _DAT_006fa8bc = _DAT_00b69ba0;
    _DAT_006fa8c4 = _DAT_00b69ba8;
    if ((DAT_00b6967b != '\0') || (DAT_006fa8c8 = DAT_00b6967b, DAT_00b6970c != '\0')) {
      DAT_006fa8c8 = '\x01';
    }
    _DAT_006fa8cc = _DAT_006fa908;
    _DAT_006fa8d0 = 0xffffffff;
    if (DAT_00b6967b != '\0') {
      _DAT_006fa8d0 = _DAT_00b6a2f8;
    }
    _DAT_006fa95c = _DAT_006fa95c + -1;
    if (_DAT_006fa95c == 0) {
      uRam00000000006fa958 = 0xffffffff;
      (*_DAT_0058f2c8)(0x6fa920);
    }
    return 0;
  }
  _DAT_006fa95c = 0x7ffffffe;
  FUN_004a0268(6);
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

