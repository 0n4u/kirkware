/* Ghidra decompilation of payload RVA 0x4EA160.
   Recorded boundary 132 bytes; Ghidra body 132 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x004ea264) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004ea160(byte *param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  longlong lStack_28;
  longlong lStack_20;
  undefined8 uStack_18;
  char cStack_10;
  
  if (_DAT_007e5c90 == 0) {
    if (((param_1 != (byte *)0x0) && (param_2 != (byte *)0x0)) && (param_3 < 0x80000000)) {
      if (param_3 == 0) {
        return 0;
      }
      while( true ) {
        bVar1 = *param_1;
        uVar5 = (uint)bVar1;
        param_1 = param_1 + 1;
        bVar2 = *param_2;
        uVar6 = (uint)bVar2;
        param_2 = param_2 + 1;
        if ((uint)bVar1 != (uint)bVar2) {
          uVar5 = bVar1 + 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar5 = (uint)bVar1;
          }
          if (bVar2 - 0x41 < 0x1a) {
            uVar6 = bVar2 + 0x20;
          }
        }
        iVar3 = uVar5 - uVar6;
        if ((uVar5 - uVar6 != 0) || (uVar5 == 0)) break;
        param_3 = param_3 - 1;
        if (param_3 == 0) {
          return iVar3;
        }
      }
      return iVar3;
    }
    if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (0x7fffffff < param_3)) {
      puVar4 = (undefined4 *)FUN_004c5c70();
      *puVar4 = 0x16;
      FUN_004c1fd4();
    }
    return 0x7fffffff;
  }
  if (((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) || (0x7fffffff < param_3)) {
    puVar4 = (undefined4 *)FUN_004c5c70();
    *puVar4 = 0x16;
    FUN_004c1fd4();
    return 0x7fffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  cStack_10 = '\0';
  if (_DAT_007e5c90 == 0) {
    lStack_20 = _DAT_006f93f8;
    cStack_10 = '\0';
  }
  else {
    lStack_28 = FUN_004de8b8();
    lStack_20 = *(longlong *)(lStack_28 + 0x90);
    uStack_18 = *(undefined8 *)(lStack_28 + 0x88);
    FUN_004e07a0(lStack_28,&lStack_20);
    FUN_004e080c(lStack_28,&uStack_18);
    if ((*(uint *)(lStack_28 + 0x3a8) & 2) == 0) {
      cStack_10 = '\x01';
      *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) | 2;
    }
  }
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = *(byte *)((ulonglong)bVar1 + *(longlong *)(lStack_20 + 0x110));
    iVar3 = (uint)bVar1 - (uint)*(byte *)((ulonglong)*param_2 + *(longlong *)(lStack_20 + 0x110));
    if ((iVar3 != 0) || (bVar1 == 0)) break;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
  } while (param_3 != 0);
  if (cStack_10 != '\0') {
    *(uint *)(lStack_28 + 0x3a8) = *(uint *)(lStack_28 + 0x3a8) & 0xfffffffd;
  }
  return iVar3;
}

