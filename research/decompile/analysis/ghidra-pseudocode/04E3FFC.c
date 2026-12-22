/* Ghidra decompilation of payload RVA 0x4E3FFC.
   Recorded boundary 817 bytes; Ghidra body 817 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e3ffc(longlong *param_1,undefined8 param_2,uint param_3,undefined8 param_4,int param_5,
                 undefined8 param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_88 [32];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 auStack_38 [2];
  ulonglong uStack_30;
  
  puVar9 = auStack_88;
  puVar10 = auStack_88;
  puVar11 = auStack_88;
  uStack_30 = _DAT_006f8b80 ^ (ulonglong)auStack_38;
  iVar2 = param_5;
  if (0 < param_5) {
    iVar1 = FUN_004dc1f0(param_4);
    iVar2 = iVar1 + 1;
    if (param_5 <= iVar1) {
      iVar2 = iVar1;
    }
  }
  if (param_8 == 0) {
    param_8 = *(int *)(*param_1 + 0xc);
  }
  uStack_60 = 0;
  uStack_68 = 0;
  iVar1 = FUN_004e6484(param_8,(-(param_9 != 0) & 8U) + 1,param_4,iVar2);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 == 0) goto LAB_004e4307;
  uVar3 = (longlong)iVar1 * 2 + 0x10;
  uVar3 = -(ulonglong)((ulonglong)((longlong)iVar1 * 2) < uVar3) & uVar3;
  puVar11 = auStack_88;
  if (uVar3 == 0) {
LAB_004e42ed:
    if (puVar4 == (undefined4 *)0x0) goto LAB_004e4307;
  }
  else {
    if (uVar3 < 0x401) {
      uVar7 = uVar3 + 0xf;
      if (uVar7 <= uVar3) {
        uVar7 = 0xffffffffffffff0;
      }
      uVar7 = uVar7 & 0xfffffffffffffff0;
      FUN_0049cc80();
      lVar5 = -uVar7;
      puVar9 = auStack_88 + lVar5;
      puVar4 = (undefined4 *)((longlong)auStack_38 + lVar5);
      puVar11 = auStack_88 + lVar5;
      if (puVar4 == (undefined4 *)0x0) goto LAB_004e42ed;
      *puVar4 = 0xcccc;
LAB_004e4108:
      puVar4 = puVar4 + 4;
      puVar10 = puVar9;
    }
    else {
      puVar4 = (undefined4 *)FUN_004e0740(uVar3);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0xdddd;
        goto LAB_004e4108;
      }
    }
    puVar11 = puVar10;
    if (puVar4 == (undefined4 *)0x0) goto LAB_004e42ed;
    *(int *)(puVar10 + 0x28) = iVar1;
    *(undefined4 **)(puVar10 + 0x20) = puVar4;
    *(undefined8 *)(puVar10 + -8) = 0x4e4132;
    iVar2 = FUN_004e6484(param_8,1,param_4,iVar2);
    if (iVar2 == 0) goto LAB_004e42ed;
    *(undefined8 *)(puVar10 + 0x40) = 0;
    *(undefined8 *)(puVar10 + 0x38) = 0;
    *(undefined8 *)(puVar10 + 0x30) = 0;
    *(undefined4 *)(puVar10 + 0x28) = 0;
    *(undefined8 *)(puVar10 + 0x20) = 0;
    *(undefined8 *)(puVar10 + -8) = 0x4e4165;
    iVar2 = FUN_004e2cbc(param_2,param_3,puVar4,iVar1);
    puVar8 = (undefined4 *)0x0;
    if (iVar2 == 0) goto LAB_004e42ed;
    if ((param_3 & 0x400) == 0) {
      uVar3 = (longlong)iVar2 * 2 + 0x10;
      uVar3 = -(ulonglong)((ulonglong)((longlong)iVar2 * 2) < uVar3) & uVar3;
      puVar6 = puVar8;
      if (uVar3 == 0) {
LAB_004e42d0:
        if (puVar6 != (undefined4 *)0x0) {
LAB_004e42d5:
          if (puVar6[-4] == 0xdddd) {
            *(undefined8 *)(puVar11 + -8) = 0x4e42e6;
            FUN_004e06e0();
          }
        }
      }
      else {
        if (uVar3 < 0x401) {
          *(undefined8 *)(puVar10 + -8) = 0x4e4208;
          lVar5 = FUN_0049cc80();
          lVar5 = -lVar5;
          puVar11 = puVar10 + lVar5;
          puVar6 = (undefined4 *)(puVar10 + lVar5 + 0x50);
          if (puVar6 == (undefined4 *)0x0) goto LAB_004e42f4;
          *puVar6 = 0xcccc;
          puVar10 = puVar10 + lVar5;
LAB_004e4236:
          puVar6 = puVar6 + 4;
          puVar11 = puVar10;
        }
        else {
          *(undefined8 *)(puVar10 + -8) = 0x4e4226;
          puVar6 = (undefined4 *)FUN_004e0740();
          puVar8 = (undefined4 *)0x0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xdddd;
            goto LAB_004e4236;
          }
        }
        if (puVar6 != (undefined4 *)0x0) {
          *(undefined4 **)(puVar11 + 0x40) = puVar8;
          *(undefined4 **)(puVar11 + 0x38) = puVar8;
          *(undefined4 **)(puVar11 + 0x30) = puVar8;
          *(int *)(puVar11 + 0x28) = iVar2;
          *(undefined4 **)(puVar11 + 0x20) = puVar6;
          *(undefined8 *)(puVar11 + -8) = 0x4e426c;
          iVar1 = FUN_004e2cbc(param_2,param_3,puVar4,iVar1);
          if (iVar1 == 0) goto LAB_004e42d0;
          *(undefined8 *)(puVar11 + 0x38) = 0;
          *(undefined8 *)(puVar11 + 0x30) = 0;
          if (param_7 == 0) {
            *(undefined4 *)(puVar11 + 0x28) = 0;
            *(undefined8 *)(puVar11 + 0x20) = 0;
            *(undefined8 *)(puVar11 + -8) = 0x4e429a;
            iVar2 = FUN_004e6514(param_8,0,puVar6,iVar2);
            if (iVar2 == 0) goto LAB_004e42d0;
          }
          else {
            *(int *)(puVar11 + 0x28) = param_7;
            *(undefined8 *)(puVar11 + 0x20) = param_6;
            *(undefined8 *)(puVar11 + -8) = 0x4e42b4;
            iVar2 = FUN_004e6514(param_8,0,puVar6,iVar2);
            if (iVar2 == 0) goto LAB_004e42d5;
          }
          if (puVar6[-4] == 0xdddd) {
            *(undefined8 *)(puVar11 + -8) = 0x4e42cb;
            FUN_004e06e0();
          }
        }
      }
    }
    else if (param_7 != 0) {
      if (iVar2 <= param_7) {
        *(undefined8 *)(puVar10 + 0x40) = 0;
        *(undefined8 *)(puVar10 + 0x38) = 0;
        *(undefined8 *)(puVar10 + 0x30) = 0;
        *(int *)(puVar10 + 0x28) = param_7;
        *(undefined8 *)(puVar10 + 0x20) = param_6;
        *(undefined8 *)(puVar10 + -8) = 0x4e41bd;
        iVar2 = FUN_004e2cbc(param_2,param_3,puVar4,iVar1);
        if (iVar2 != 0) goto LAB_004e42f4;
      }
      goto LAB_004e42ed;
    }
  }
LAB_004e42f4:
  if (puVar4[-4] == 0xdddd) {
    *(undefined8 *)(puVar11 + -8) = 0x4e4305;
    FUN_004e06e0();
  }
LAB_004e4307:
  uVar3 = uStack_30 ^ (ulonglong)auStack_38;
  *(undefined8 *)(puVar11 + -8) = 0x4e4313;
  FUN_0049c9b0(uVar3);
  return;
}

