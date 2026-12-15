/* Ghidra decompilation of payload RVA 0x3C4E0.
   Recorded boundary 515 bytes; Ghidra body 515 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0003c4e0(undefined8 param_1,uint param_2,ulonglong param_3)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  ushort ******ppppppuVar4;
  ulonglong uVar5;
  uint *puVar6;
  double dVar7;
  uint auStackX_10 [4];
  uint auStackX_20 [2];
  uint auStack_38 [2];
  ushort *****apppppuStack_30 [2];
  longlong lStack_20;
  ulonglong uStack_18;
  
  param_3 = param_3 & 0xffffffff;
  auStackX_10[0] = param_2;
  iVar2 = (*_DAT_007ea130)(param_1,0xffffffff);
  if (iVar2 != 0) {
    dVar7 = (double)(*_DAT_007ea108)();
    auStack_38[0] = 3;
    puVar6 = auStackX_10;
    if (-1 < (int)dVar7) {
      puVar6 = auStackX_20;
    }
    puVar3 = auStack_38;
    if ((int)dVar7 < 4) {
      puVar3 = puVar6;
    }
    return (ulonglong)*puVar3;
  }
  iVar2 = (*_DAT_007ea118)(param_1,0xffffffff);
  if (iVar2 == 0) {
    return param_3;
  }
  FUN_00052d50(apppppuStack_30,param_1,0xffffffff);
  ppppppuVar4 = apppppuStack_30;
  if (0xf < uStack_18) {
    ppppppuVar4 = (ushort ******)apppppuStack_30[0];
  }
  if (lStack_20 == 3) {
    iVar2 = *(ushort *)ppppppuVar4 - 0x6f74;
    if (iVar2 == 0) {
      iVar2 = *(byte *)((longlong)ppppppuVar4 + 2) - 0x70;
    }
    if (iVar2 != 0) goto LAB_0003c5c7;
    uVar5 = 0;
  }
  else {
LAB_0003c5c7:
    ppppppuVar4 = apppppuStack_30;
    if (0xf < uStack_18) {
      ppppppuVar4 = (ushort ******)apppppuStack_30[0];
    }
    if (lStack_20 == 6) {
      iVar2 = *(int *)ppppppuVar4 + -0x74746f62;
      if (iVar2 == 0) {
        iVar2 = *(ushort *)((longlong)ppppppuVar4 + 4) - 0x6d6f;
      }
      if (iVar2 == 0) {
        uVar5 = 1;
        goto LAB_0003c653;
      }
    }
    ppppppuVar4 = apppppuStack_30;
    if (0xf < uStack_18) {
      ppppppuVar4 = (ushort ******)apppppuStack_30[0];
    }
    if (lStack_20 == 5) {
      iVar2 = *(int *)ppppppuVar4 + -0x68676972;
      if (iVar2 == 0) {
        iVar2 = *(byte *)((longlong)ppppppuVar4 + 4) - 0x74;
      }
      if (iVar2 == 0) {
        uVar5 = 2;
        goto LAB_0003c653;
      }
    }
    ppppppuVar4 = apppppuStack_30;
    if (0xf < uStack_18) {
      ppppppuVar4 = (ushort ******)apppppuStack_30[0];
    }
    if ((lStack_20 != 4) || (*(int *)ppppppuVar4 != 0x7466656c)) {
      if (uStack_18 < 0x10) {
        return param_3;
      }
      if ((uStack_18 + 1 < 0x1000) ||
         ((ulonglong)((longlong)apppppuStack_30[0] + (-8 - (longlong)apppppuStack_30[0][-1])) < 0x20
         )) {
        FUN_0049c290();
        return param_3;
      }
      goto LAB_0003c6cb;
    }
    uVar5 = 3;
  }
LAB_0003c653:
  if (0xf < uStack_18) {
    if ((0xfff < uStack_18 + 1) &&
       (0x1f < (ulonglong)((longlong)apppppuStack_30[0] + (-8 - (longlong)apppppuStack_30[0][-1]))))
    {
LAB_0003c6cb:
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    FUN_0049c290();
  }
  return uVar5;
}

