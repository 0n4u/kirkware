/* Ghidra decompilation of payload RVA 0x76800.
   Recorded boundary 1756 bytes; Ghidra body 1756 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00076800(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulonglong *puVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uStack_120;
  longlong lStack_108;
  ulonglong uStack_100;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [48];
  
  cVar2 = FUN_00055ca0(param_1,0xffffffff);
  if (cVar2 == '\0') {
    FUN_00055e80(param_1,1);
    uStack_120 = 0;
  }
  else {
    puVar5 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
    uStack_120 = *puVar5 & 0x7fffffffffff;
    FUN_00055e80(param_1,1);
    lStack_108 = FUN_0000eab0(param_2);
    lVar6 = FUN_0000eaa0(param_2);
    for (; lStack_108 != lVar6; lStack_108 = lStack_108 + 0x20) {
      pcVar7 = (char *)FUN_0000f3c0(lStack_108);
      cVar2 = *pcVar7;
      bVar1 = false;
      if (cVar2 == 'C') {
        FUN_000558b0(param_1,uStack_120,0);
        cVar2 = FUN_00055d40(param_1,0xffffffff);
        if (cVar2 == '\0') {
          FUN_00055e80(param_1,1);
          bVar1 = true;
        }
        else {
          FUN_00055e80(param_1,1);
          uStack_100 = 0;
          lVar8 = FUN_000794b0(lStack_108,0x2e);
          if ((lVar8 != -1) && (uVar9 = FUN_0000f3b0(lStack_108), lVar8 + 1U < uVar9)) {
            uVar10 = FUN_00036ae0(lStack_108,auStack_30,lVar8 + 1,0xffffffffffffffff);
            uVar4 = FUN_0006bbd0(uVar10,0);
            uStack_100 = (ulonglong)uVar4;
            thunk_FUN_00010ce0(auStack_30);
          }
          if (uStack_100 == 0) {
            bVar1 = true;
          }
          else {
            lVar8 = *(longlong *)(uStack_120 + 0x20);
            if ((ulonglong)*(uint *)(lVar8 + -0x38) < uStack_100 - 1) {
              bVar1 = true;
            }
            else {
              uVar9 = *(ulonglong *)
                       (*(longlong *)(lVar8 + -0x48) + (ulonglong)*(uint *)(lVar8 + -0x38) * -8 + -8
                       + uStack_100 * 8);
              if (uVar9 == 0) {
                bVar1 = true;
              }
              else {
                FUN_000558b0(param_1,uVar9,0);
                cVar2 = FUN_00055ca0(param_1,0xffffffff);
                if ((cVar2 == '\0') && (cVar2 = FUN_00055cf0(param_1,0xffffffff), cVar2 == '\0')) {
                  FUN_00055e80(param_1,1);
                  bVar1 = true;
                }
                else {
                  FUN_00055e80(param_1,1);
                  uStack_120 = uVar9;
                }
              }
            }
          }
        }
      }
      else if (cVar2 == 'M') {
        FUN_000558b0(param_1,uStack_120,0);
        iVar3 = (*_DAT_007ea338)(param_1,0xffffffff);
        if (iVar3 == 0) {
          FUN_00055e80(param_1,1);
          bVar1 = true;
        }
        else {
          (*_DAT_007ea138)(param_1,0xfffffffe);
          FUN_000559b0(param_1,0xffffffff);
          (*_DAT_007ea138)(param_1,0xfffffffe);
          cVar2 = FUN_00055ca0(param_1,0xffffffff);
          if ((cVar2 == '\0') && (cVar2 = FUN_00055cf0(param_1,0xffffffff), cVar2 == '\0')) {
            FUN_00055e80(param_1,1);
            bVar1 = true;
          }
          else {
            puVar5 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
            uVar9 = *puVar5;
            FUN_00055e80(param_1,1);
            uStack_120 = uVar9 & 0x7fffffffffff;
          }
        }
      }
      else if (cVar2 == 'U') {
        FUN_000558b0(param_1,uStack_120,0);
        cVar2 = FUN_00055cf0(param_1,0xffffffff);
        if (cVar2 == '\0') {
          FUN_00055e80(param_1,1);
          bVar1 = true;
        }
        else {
          iVar3 = 0;
          lVar8 = FUN_000794b0(lStack_108,0x2e);
          if ((lVar8 != -1) && (uVar9 = FUN_0000f3b0(lStack_108), lVar8 + 1U < uVar9)) {
            uVar10 = FUN_00036ae0(lStack_108,auStack_50,lVar8 + 1,0xffffffffffffffff);
            iVar3 = FUN_0006bbd0(uVar10,0);
            thunk_FUN_00010ce0(auStack_50);
          }
          if (iVar3 == 0) {
            FUN_00055e80(param_1,1);
            bVar1 = true;
          }
          else {
            lVar8 = (*_DAT_007ea500)(param_1,0xffffffff);
            if (lVar8 == 0) {
              FUN_00055e80(param_1,1);
              bVar1 = true;
            }
            else {
              (*_DAT_007ea138)(param_1,0xfffffffe);
              cVar2 = FUN_00055ca0(param_1,0xffffffff);
              if ((cVar2 == '\0') && (cVar2 = FUN_00055cf0(param_1,0xffffffff), cVar2 == '\0')) {
                FUN_00055e80(param_1,1);
                bVar1 = true;
              }
              else {
                puVar5 = (ulonglong *)FUN_00055920(param_1,0xffffffff);
                uVar9 = *puVar5;
                FUN_00055e80(param_1,1);
                uStack_120 = uVar9 & 0x7fffffffffff;
              }
            }
          }
        }
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        return 0;
      }
    }
  }
  return uStack_120;
}

