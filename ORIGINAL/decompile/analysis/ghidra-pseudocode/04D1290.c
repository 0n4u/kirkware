/* Ghidra decompilation of payload RVA 0x4D1290.
   Recorded boundary 167 bytes; Ghidra body 167 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004d1290(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char acStackX_8 [8];
  undefined8 uStackX_10;
  longlong lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  char *pcStack_10;
  
  lStack_28 = param_1 + 8;
  acStackX_8[0] = '\x01';
  uStack_20 = *(undefined8 *)(param_1 + 0x40);
  pcStack_10 = acStackX_8;
  uStackX_10 = 0;
  uStack_18 = 0;
  iVar3 = FUN_004cff40(*(undefined8 *)(param_1 + 0x78),&lStack_28,&uStackX_10);
  if ((acStackX_8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(longlong **)(param_1 + 0x80) = plVar1 + 1;
    puVar2 = (undefined8 *)*plVar1;
    bVar5 = puVar2 != (undefined8 *)0x0;
    if (bVar5) {
      *puVar2 = uStackX_10;
    }
    else {
      puVar4 = (undefined4 *)FUN_004c5c70();
      *puVar4 = 0x16;
      FUN_004c1fd4();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}

