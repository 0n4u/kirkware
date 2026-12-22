/* Ghidra decompilation of payload RVA 0x4E9F40.
   Recorded boundary 475 bytes; Ghidra body 475 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004e9f40(ushort *param_1,ushort *param_2,longlong param_3,longlong *param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  char cStack_20;
  
  if ((param_1 != (ushort *)0x0) && (param_2 != (ushort *)0x0)) {
    if (param_3 != 0) {
      cStack_20 = '\0';
      if (param_4 == (longlong *)0x0) {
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
        uStack_30 = *param_4;
        uStack_28 = param_4[1];
      }
      lVar6 = uStack_30;
      if (*(longlong *)(uStack_30 + 0x138) == 0) {
        iVar3 = FUN_004e9ea0(param_1,param_2,param_3);
      }
      else {
        do {
          uVar1 = *param_1;
          param_1 = param_1 + 1;
          if (uVar1 < 0x100) {
            uVar5 = (ulonglong)(byte)uVar1;
            if ((*(byte *)(uVar5 * 2 + 0x5f70f2) & 1) != 0) {
              uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
            }
            uVar1 = (ushort)uVar5;
          }
          else {
            uVar1 = FUN_004eeec4(uVar1,&uStack_30);
            lVar6 = uStack_30;
          }
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          if (uVar2 < 0x100) {
            uVar5 = (ulonglong)(byte)uVar2;
            if ((*(byte *)(uVar5 * 2 + 0x5f70f2) & 1) != 0) {
              uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(lVar6 + 0x110));
            }
            uVar2 = (ushort)uVar5;
          }
          else {
            uVar2 = FUN_004eeec4(uVar2,&uStack_30);
            lVar6 = uStack_30;
          }
          iVar3 = (uint)uVar1 - (uint)uVar2;
        } while (((iVar3 == 0) && (uVar1 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
      }
      if (cStack_20 != '\0') {
        *(uint *)(lStack_38 + 0x3a8) = *(uint *)(lStack_38 + 0x3a8) & 0xfffffffd;
      }
      return iVar3;
    }
    return 0;
  }
  puVar4 = (undefined4 *)FUN_004c5c70();
  *puVar4 = 0x16;
  FUN_004c1fd4();
  return 0x7fffffff;
}

