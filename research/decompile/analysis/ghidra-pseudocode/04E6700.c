/* Ghidra decompilation of payload RVA 0x4E6700.
   Recorded boundary 410 bytes; Ghidra body 410 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004e6700(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lStack_20;
  undefined8 uStack_18;
  char cStack_10;
  
  if (_DAT_007e5c90 == 0) {
    if ((param_1 == 0) || (param_2 == 0)) {
      puVar3 = (undefined4 *)FUN_004c5c70();
      *puVar3 = 0x16;
      FUN_004c1fd4();
      return 0x7fffffff;
    }
    if (param_3 < 0x80000000) {
      uVar4 = FUN_004e9ea0();
      return uVar4;
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    if ((param_1 == 0) || (param_2 == 0)) {
      puVar3 = (undefined4 *)FUN_004c5c70();
      *puVar3 = 0x16;
      FUN_004c1fd4();
      return 0x7fffffff;
    }
    uVar4 = 0x7fffffff;
    if (param_3 < 0x80000000) {
      cStack_10 = '\0';
      lVar5 = FUN_004de8b8();
      lStack_20 = *(longlong *)(lVar5 + 0x90);
      uStack_18 = *(undefined8 *)(lVar5 + 0x88);
      FUN_004e07a0(lVar5,&lStack_20);
      FUN_004e080c(lVar5,&uStack_18);
      if ((*(uint *)(lVar5 + 0x3a8) & 2) == 0) {
        *(uint *)(lVar5 + 0x3a8) = *(uint *)(lVar5 + 0x3a8) | 2;
        cStack_10 = '\x01';
      }
      if (*(longlong *)(lStack_20 + 0x130) == 0) {
        uVar1 = FUN_004e9ea0(param_1,param_2,param_3);
        if (cStack_10 != '\0') {
          *(uint *)(lVar5 + 0x3a8) = *(uint *)(lVar5 + 0x3a8) & 0xfffffffd;
        }
        return (ulonglong)uVar1;
      }
      iVar2 = FUN_004eee04(*(longlong *)(lStack_20 + 0x130),0x1001,param_1,param_3 & 0xffffffff,
                           param_2,(int)param_3);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_004c5c70();
        *puVar3 = 0x16;
      }
      else {
        uVar4 = (ulonglong)(iVar2 - 2);
      }
      if (cStack_10 == '\0') {
        return uVar4;
      }
      *(uint *)(lVar5 + 0x3a8) = *(uint *)(lVar5 + 0x3a8) & 0xfffffffd;
      return uVar4;
    }
  }
  puVar3 = (undefined4 *)FUN_004c5c70();
  *puVar3 = 0x16;
  FUN_004c1fd4();
  return 0x7fffffff;
}

