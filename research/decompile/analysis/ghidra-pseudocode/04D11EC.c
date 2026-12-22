/* Ghidra decompilation of payload RVA 0x4D11EC.
   Recorded boundary 161 bytes; Ghidra body 161 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004d11ec(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  char acStackX_8 [8];
  uint auStackX_10 [2];
  longlong lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  char *pcStack_10;
  
  auStackX_10[0] = 0;
  lStack_28 = param_1 + 8;
  uStack_20 = *(undefined8 *)(param_1 + 0x40);
  pcStack_10 = acStackX_8;
  uStack_18 = 0;
  acStackX_8[0] = '\x01';
  iVar3 = FUN_004cfe98(*(undefined8 *)(param_1 + 0x78),&lStack_28,auStackX_10);
  if ((acStackX_8[0] == '\0') || (iVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(longlong **)(param_1 + 0x80) = plVar1 + 1;
    puVar2 = (uint *)*plVar1;
    bVar5 = puVar2 != (uint *)0x0;
    if (bVar5) {
      *puVar2 = auStackX_10[0];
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

