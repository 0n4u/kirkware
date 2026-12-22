/* Ghidra decompilation of payload RVA 0x4A1128.
   Recorded boundary 809 bytes; Ghidra body 809 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a1128(undefined8 param_1,ulonglong *param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_2d8 [32];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  uint auStack_2b0 [2];
  ulonglong uStack_2a8;
  undefined4 uStack_2a0;
  uint uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  uint auStack_288 [5];
  ulonglong uStack_274;
  undefined4 uStack_26c;
  uint uStack_268;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_006f8b80 ^ (ulonglong)auStack_2d8;
  uVar4 = param_3 & 0xfffffffe;
  if (((param_3 & 1) == 0) || ((param_3 & 4) == 0)) {
    if ((((param_3 & 2) != 0) && (param_4 != 0xffffffff)) &&
       (((param_4 & 0x400) == 0 || ((param_3 & 1) == 0)))) {
      uVar4 = param_3 & 0xfffffffc;
      *(uint *)(param_2 + 2) = param_4;
    }
    if (uVar4 == 0) goto LAB_004a13fd;
    if (((uVar4 & 0x2a) != 0) &&
       (((param_4 == 0xffffffff || ((param_4 & 0x400) == 0)) || ((param_3 & 1) == 0)))) {
      iVar2 = (*_DAT_0058f550)(param_1,0,auStack_2b0);
      if (iVar2 == 0) {
        iVar2 = (*_DAT_0058f2f0)();
        if (iVar2 != 0x20) goto LAB_004a13fd;
        lVar3 = (*_DAT_0058f568)(param_1,auStack_288);
        if (lVar3 == -1) {
          (*_DAT_0058f2f0)();
          goto LAB_004a13fd;
        }
        (*_DAT_0058f570)(lVar3);
        uStack_29c = (uint)uStack_274;
        uStack_298 = (undefined4)(uStack_274 >> 0x20);
      }
      else {
        uStack_274 = CONCAT44(uStack_298,uStack_29c);
        auStack_288[0] = auStack_2b0[0];
        uStack_268 = uStack_290;
        uStack_26c = uStack_294;
      }
      if (((param_3 & 1) == 0) || ((auStack_288[0] & 0x400) == 0)) {
        *(uint *)(param_2 + 2) = auStack_288[0];
        param_2[1] = CONCAT44(uStack_26c,uStack_268);
        *param_2 = uStack_274 & 0xffffffff00000000 | (ulonglong)uStack_29c;
        uVar5 = uVar4 & 0xffffffd5;
        if (((auStack_288[0] & 0x400) == 0) && ((uVar4 & 4) != 0)) {
          *(undefined4 *)((longlong)param_2 + 0x14) = 0;
          uVar5 = uVar4 & 0xffffffd1;
        }
        uVar4 = uVar5;
        if (uVar4 == 0) goto LAB_004a13fd;
      }
    }
    iVar2 = FUN_004a1458(&uStack_2b8,param_1,0x80,(((byte)param_3 & 1 ^ 1) + 0x10) * 0x200000);
    if (iVar2 == 0) {
      lVar3 = CONCAT44(uStack_2b4,uStack_2b8);
      uVar5 = uVar4;
      if ((uVar4 & 0x26) != 0) {
        iVar2 = (*_DAT_0058f520)(lVar3,0,auStack_2b0,0x28);
        if (iVar2 == 0) {
          (*_DAT_0058f2f0)();
          if ((lVar3 != -1) && (iVar2 = (*_DAT_0058f5e8)(lVar3), iVar2 == 0)) {
            FUN_004cebc4();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          goto LAB_004a13fd;
        }
        uVar5 = uVar4 & 0xffffffdd;
        *(uint *)(param_2 + 2) = uStack_290;
        *param_2 = CONCAT44(uStack_29c,uStack_2a0);
        if ((uVar4 & 4) != 0) {
          if ((uStack_290 & 0x400) == 0) {
            *(undefined4 *)((longlong)param_2 + 0x14) = 0;
          }
          else {
            iVar2 = (*_DAT_0058f520)(lVar3,9,&uStack_2b8);
            if (iVar2 == 0) {
              (*_DAT_0058f2f0)();
              if ((lVar3 != -1) && (iVar2 = (*_DAT_0058f5e8)(lVar3), iVar2 == 0)) {
                FUN_004cebc4();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              goto LAB_004a13fd;
            }
            *(undefined4 *)((longlong)param_2 + 0x14) = uStack_2b4;
          }
          uVar5 = uVar4 & 0xffffffd9;
        }
      }
      if ((uVar5 & 0x18) != 0) {
        iVar2 = (*_DAT_0058f520)(lVar3,1,auStack_2b0);
        if (iVar2 == 0) {
          (*_DAT_0058f2f0)();
          if ((lVar3 != -1) && (iVar2 = (*_DAT_0058f5e8)(lVar3), iVar2 == 0)) {
            FUN_004cebc4();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          goto LAB_004a13fd;
        }
        uVar5 = uVar5 & 0xffffffe7;
        param_2[1] = uStack_2a8;
        *(undefined4 *)(param_2 + 3) = uStack_2a0;
      }
      if (uVar5 != 0) {
        if ((lVar3 == -1) || (iVar2 = (*_DAT_0058f5e8)(lVar3), iVar2 != 0)) goto LAB_004a13fd;
        goto LAB_004a143d;
      }
      if (lVar3 == -1) goto LAB_004a13fd;
      iVar2 = (*_DAT_0058f5e8)(lVar3);
    }
    else {
      if (CONCAT44(uStack_2b4,uStack_2b8) == -1) goto LAB_004a13fd;
      iVar2 = (*_DAT_0058f5e8)();
    }
    if (iVar2 == 0) {
LAB_004a143d:
      FUN_004cebc4();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
LAB_004a13fd:
  FUN_0049c9b0(uStack_38 ^ (ulonglong)auStack_2d8);
  return;
}

