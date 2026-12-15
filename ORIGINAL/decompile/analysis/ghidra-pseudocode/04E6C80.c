/* Ghidra decompilation of payload RVA 0x4E6C80.
   Recorded boundary 450 bytes; Ghidra body 450 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004e6c80(ushort *param_1,ushort *param_2,longlong *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  longlong lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char cStack_20;
  
  if ((param_1 != (ushort *)0x0) && (param_2 != (ushort *)0x0)) {
    cStack_20 = '\0';
    if (param_3 == (longlong *)0x0) {
      if (_DAT_007e5c90 == 0) {
        uStack_30 = CONCAT44(uRam00000000006f93fc,_DAT_006f93f8);
        uStack_28 = CONCAT44(uRam00000000006f9404,uRam00000000006f9400);
      }
      else {
        lStack_38 = FUN_004de8b8();
        uStack_30 = *(longlong *)(lStack_38 + 0x90);
        uStack_28 = *(longlong *)(lStack_38 + 0x88);
        FUN_004e07a0(lStack_38,&uStack_30);
        FUN_004e080c(lStack_38,&uStack_28);
        if ((*(uint *)(lStack_38 + 0x3a8) & 2) == 0) {
          *(uint *)(lStack_38 + 0x3a8) = *(uint *)(lStack_38 + 0x3a8) | 2;
          cStack_20 = '\x01';
        }
      }
    }
    else {
      uStack_30 = *param_3;
      uStack_28 = param_3[1];
    }
    lVar6 = uStack_30;
    if (*(longlong *)(uStack_30 + 0x138) == 0) {
      iVar3 = FUN_004e6bf0(param_1,param_2);
    }
    else {
      do {
        uVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        uVar8 = (uint)uVar2;
        uVar7 = (uint)uVar1;
        if (uVar1 != uVar2) {
          if (uVar1 < 0x100) {
            uVar5 = (ulonglong)uVar1 & 0xff;
            if ((*(byte *)(uVar5 * 2 + 0x5f70f2) & 1) != 0) {
              uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
            }
            uVar1 = (ushort)uVar5;
          }
          else {
            uVar1 = FUN_004eeec4(uVar1,&uStack_30);
            lVar6 = uStack_30;
          }
          uVar8 = (uint)uVar2;
          uVar7 = (uint)uVar1;
          if (uVar1 != uVar2) {
            if (uVar2 < 0x100) {
              uVar5 = (ulonglong)uVar2 & 0xff;
              if ((*(byte *)(uVar5 * 2 + 0x5f70f2) & 1) != 0) {
                uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
              }
              uVar2 = (ushort)uVar5;
            }
            else {
              uVar2 = FUN_004eeec4(uVar2,&uStack_30);
              lVar6 = uStack_30;
            }
            uVar8 = (uint)uVar2;
            uVar7 = (uint)uVar1;
          }
        }
        iVar3 = uVar7 - uVar8;
      } while ((iVar3 == 0) && (uVar7 != 0));
    }
    if (cStack_20 != '\0') {
      *(uint *)(lStack_38 + 0x3a8) = *(uint *)(lStack_38 + 0x3a8) & 0xfffffffd;
    }
    return iVar3;
  }
  puVar4 = (undefined4 *)FUN_004c5c70();
  *puVar4 = 0x16;
  FUN_004c1fd4();
  return 0x7fffffff;
}

