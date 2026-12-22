/* Ghidra decompilation of payload RVA 0x4ED0B0.
   Recorded boundary 640 bytes; Ghidra body 640 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ed0b0(longlong param_1,uint *param_2,longlong param_3)

{
  longlong *plVar1;
  short *psVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_78 [32];
  undefined8 uStack_58;
  undefined4 uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_78;
  lVar7 = FUN_004de8b8();
  uStack_58 = 0;
  uStack_50 = 0;
  lVar8 = FUN_004de8b8();
  plVar1 = (longlong *)(lVar7 + 0xa0);
  *(undefined8 **)(lVar8 + 0x3a0) = &uStack_58;
  psVar2 = (short *)(param_1 + 0x80);
  *(longlong *)(lVar7 + 0x98) = param_1;
  *plVar1 = (longlong)psVar2;
  if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
    FUN_004ed028(0x5fabe0,(int)_DAT_005fad50 + -1,plVar1);
  }
  uVar3 = uStack_58;
  uStack_58 = uStack_58 & 0xffffffff00000000;
  if ((*(short **)(lVar7 + 0x98) == (short *)0x0) || (**(short **)(lVar7 + 0x98) == 0)) {
    if (((short *)*plVar1 == (short *)0x0) || (*(short *)*plVar1 == 0)) {
      uStack_58._4_4_ = SUB84(uVar3,4);
      uStack_58 = CONCAT44(uStack_58._4_4_,0x104);
      uStack_50 = (*_DAT_0058f1f8)();
      uStack_58 = CONCAT44(uStack_50,(int)uStack_58);
    }
    else {
      lVar8 = FUN_004de8b8();
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (*(short *)(*(longlong *)(lVar8 + 0xa0) + lVar9 * 2) != 0);
      *(uint *)(lVar8 + 0xb4) = (uint)(lVar9 == 3);
      (*_DAT_0058f3b0)(0x4ec8cc,1);
      if ((uStack_58 & 4) == 0) {
        uStack_58 = uStack_58 & 0xffffffff00000000;
      }
    }
LAB_004ed22e:
    if ((int)uStack_58 == 0) goto LAB_004ed315;
  }
  else {
    if (((short *)*plVar1 == (short *)0x0) || (*(short *)*plVar1 == 0)) {
      FUN_004eca84(&uStack_58);
    }
    else {
      FUN_004ec9b4(&uStack_58);
    }
    if ((int)uStack_58 == 0) {
      cVar4 = FUN_004ed028(0x5fa7c0,(int)_DAT_005fabd0 + -1,lVar7 + 0x98);
      if (cVar4 != '\0') {
        if (((short *)*plVar1 == (short *)0x0) || (*(short *)*plVar1 == 0)) {
          FUN_004eca84(&uStack_58);
        }
        else {
          FUN_004ec9b4(&uStack_58);
        }
      }
      goto LAB_004ed22e;
    }
  }
  uVar5 = FUN_004eceb8(-(ulonglong)(param_1 != 0) & param_1 + 0x100U,&uStack_58);
  if ((uVar5 != 0) && (iVar6 = (*_DAT_0058f378)(uVar5 & 0xffff), iVar6 != 0)) {
    iVar6 = (*_DAT_0058f3b8)(uStack_58._4_4_,1);
    if (iVar6 != 0) {
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar5;
      }
      FUN_004e2c34(uStack_58._4_4_,lVar7 + 0x2f0,0x55);
      if (param_3 != 0) {
        FUN_004e2c34(uStack_58._4_4_,param_3 + 0x120,0x55,0);
        iVar6 = (*_DAT_0058f3c0)(uStack_58._4_4_,0x1001,param_3,0x40);
        if ((iVar6 != 0) &&
           (iVar6 = (*_DAT_0058f3c0)(uStack_50,0x1002,param_3 + 0x80,0x40), iVar6 != 0)) {
          FUN_004cd2e8(uVar5,param_3 + 0x100,0x10,10);
        }
      }
    }
  }
LAB_004ed315:
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_78);
  return;
}

