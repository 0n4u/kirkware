/* Ghidra decompilation of payload RVA 0x4E9F10.
   Recorded boundary 36 bytes; Ghidra body 36 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x004e9f99) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004e9f10(ushort *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char cStack_20;
  
  if (_DAT_007e5c90 != 0) {
    if ((param_1 != (ushort *)0x0) && (param_2 != (ushort *)0x0)) {
      if (param_3 == 0) {
        return 0;
      }
      cStack_20 = '\0';
      if (_DAT_007e5c90 == 0) {
        uStack_30 = CONCAT44(uRam00000000006f93fc,_DAT_006f93f8);
        uStack_28 = CONCAT44(uRam00000000006f9404,uRam00000000006f9400);
      }
      else {
        lStack_38 = FUN_004de8b8();
        uStack_30 = *(longlong *)(lStack_38 + 0x90);
        uStack_28 = *(undefined8 *)(lStack_38 + 0x88);
        FUN_004e07a0(lStack_38,&uStack_30);
        FUN_004e080c(lStack_38,&uStack_28);
        if ((*(uint *)(lStack_38 + 0x3a8) & 2) == 0) {
          *(uint *)(lStack_38 + 0x3a8) = *(uint *)(lStack_38 + 0x3a8) | 2;
          cStack_20 = '\x01';
        }
      }
      lVar7 = uStack_30;
      if (*(longlong *)(uStack_30 + 0x138) == 0) {
        iVar3 = FUN_004e9ea0(param_1,param_2,param_3);
      }
      else {
        do {
          uVar1 = *param_1;
          param_1 = param_1 + 1;
          if (uVar1 < 0x100) {
            uVar6 = (ulonglong)(byte)uVar1;
            if ((*(byte *)(uVar6 * 2 + 0x5f70f2) & 1) != 0) {
              uVar6 = (ulonglong)*(byte *)(uVar6 + *(longlong *)(lVar7 + 0x110));
            }
            uVar1 = (ushort)uVar6;
          }
          else {
            uVar1 = FUN_004eeec4(uVar1,&uStack_30);
            lVar7 = uStack_30;
          }
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          if (uVar2 < 0x100) {
            uVar6 = (ulonglong)(byte)uVar2;
            if ((*(byte *)(uVar6 * 2 + 0x5f70f2) & 1) != 0) {
              uVar6 = (ulonglong)*(byte *)(uVar6 + *(longlong *)(lVar7 + 0x110));
            }
            uVar2 = (ushort)uVar6;
          }
          else {
            uVar2 = FUN_004eeec4(uVar2,&uStack_30);
            lVar7 = uStack_30;
          }
          iVar3 = (uint)uVar1 - (uint)uVar2;
        } while (((iVar3 == 0) && (uVar1 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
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
  if ((param_1 != (ushort *)0x0) && (param_2 != (ushort *)0x0)) {
    if (param_3 == 0) {
      return 0;
    }
    do {
      uVar1 = *param_1;
      uVar5 = (uint)uVar1;
      param_1 = param_1 + 1;
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      uVar8 = (uint)uVar2;
      if ((uint)uVar1 != (uint)uVar2) {
        uVar5 = uVar1 + 0x20;
        if (0x19 < uVar1 - 0x41) {
          uVar5 = (uint)uVar1;
        }
        uVar8 = uVar2 + 0x20;
        if (0x19 < uVar2 - 0x41) {
          uVar8 = (uint)uVar2;
        }
      }
    } while (((uVar5 - uVar8 == 0) && (uVar5 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
    return uVar5 - uVar8;
  }
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
    uStack_30 = 0x4e6bd3;
    puVar4 = (undefined4 *)FUN_004c5c70();
    *puVar4 = 0x16;
    uStack_30 = 0x4e6bde;
    FUN_004c1fd4();
  }
  return 0x7fffffff;
}

