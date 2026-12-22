/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054470
 * RVA: 0x454470
 * Ghidra symbol: FUN_1e5dd054470
 * Signature: undefined FUN_1e5dd054470(void)
 */

void FUN_1e5dd054470(longlong param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  FUN_1e5dd04c3a0();
  uVar2 = *(uint *)(param_1 + 0x21c);
  if (*(char *)(param_1 + 0x284) == '\0') {
    *(uint *)(param_1 + 0x220) = uVar2;
    uVar2 = *(uint *)(param_1 + 0x218);
  }
  else {
    if ((*(byte *)(param_1 + 0x16c) & 2) == 0) {
      uVar2 = uVar2 + 7 >> 3;
    }
    *(uint *)(param_1 + 0x220) = uVar2;
    uVar2 = (((byte)(&DAT_1e5dd1c0ab8)[*(byte *)(param_1 + 0x285)] - 1) +
            (*(int *)(param_1 + 0x218) - (uint)(byte)(&DAT_1e5dd1c0ab0)[*(byte *)(param_1 + 0x285)])
            ) / (uint)(byte)(&DAT_1e5dd1c0ab8)[*(byte *)(param_1 + 0x285)];
  }
  *(uint *)(param_1 + 0x230) = uVar2;
  uVar2 = *(uint *)(param_1 + 0x16c);
  uVar5 = (ulonglong)*(byte *)(param_1 + 0x28a);
  if (((uVar2 & 4) != 0) && (*(byte *)(param_1 + 0x288) < 8)) {
    uVar5 = 8;
  }
  uVar8 = uVar5;
  if ((uVar2 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x287);
    if (cVar1 == '\x03') {
      uVar8 = 0x20;
      if (*(short *)(param_1 + 0x280) == 0) {
        uVar8 = 0x18;
      }
    }
    else if (cVar1 == '\0') {
      if ((uint)uVar5 < 8) {
        uVar5 = 8;
      }
      uVar8 = (ulonglong)(uint)((int)uVar5 * 2);
      if (*(short *)(param_1 + 0x280) == 0) {
        uVar8 = uVar5;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x280) != 0)) {
      uVar8 = (ulonglong)((uint)uVar5 * 4) / 3;
    }
  }
  if ((uVar2 >> 9 & 1) != 0) {
    if ((uVar2 & 0x1000) == 0) {
      *(uint *)(param_1 + 0x16c) = uVar2 & 0xfffffdff;
    }
    else if (*(byte *)(param_1 + 0x288) < 0x10) {
      uVar8 = (ulonglong)(uint)((int)uVar8 * 2);
    }
  }
  uVar2 = *(uint *)(param_1 + 0x16c);
  if ((uVar2 & 0x8000) != 0) {
    if (*(char *)(param_1 + 0x287) == '\0') {
      uVar3 = 0x10;
      if (8 < (uint)uVar8) {
        uVar3 = 0x20;
      }
    }
    else {
      if (1 < (byte)(*(char *)(param_1 + 0x287) - 2U)) goto LAB_1e5dd0545df;
      uVar3 = 0x40;
      if ((uint)uVar8 < 0x21) {
        uVar3 = 0x20;
      }
    }
    uVar8 = (ulonglong)uVar3;
  }
LAB_1e5dd0545df:
  if ((uVar2 >> 0xe & 1) != 0) {
    if ((((*(short *)(param_1 + 0x280) == 0) || ((uVar2 >> 0xc & 1) == 0)) &&
        ((uVar2 & 0x8000) == 0)) && (cVar1 = *(char *)(param_1 + 0x287), cVar1 != '\x04')) {
      if ((uint)uVar8 < 9) {
        uVar8 = 0x20;
        if (cVar1 != '\x06') {
          uVar8 = 0x18;
        }
      }
      else {
        uVar8 = 0x30;
        if (cVar1 == '\x06') {
          uVar8 = 0x40;
        }
      }
    }
    else {
      uVar3 = 0x40;
      if ((uint)uVar8 < 0x11) {
        uVar3 = 0x20;
      }
      uVar8 = (ulonglong)uVar3;
    }
  }
  if (((uVar2 >> 0x14 & 1) != 0) &&
     (uVar2 = (uint)*(byte *)(param_1 + 0x161) * (uint)*(byte *)(param_1 + 0x160),
     (uint)uVar8 < uVar2)) {
    uVar8 = (ulonglong)uVar2;
  }
  *(char *)(param_1 + 0x28e) = (char)uVar8;
  uVar5 = (ulonglong)(*(int *)(param_1 + 0x218) + 7) & 0xfffffff8;
  *(undefined1 *)(param_1 + 0x28f) = 0;
  if ((uint)uVar8 < 8) {
    uVar5 = uVar8 * uVar5 >> 3;
  }
  else {
    uVar5 = (uVar8 >> 3) * uVar5;
  }
  uVar5 = uVar5 + 0x31 + (ulonglong)((uint)uVar8 + 7 >> 3);
  if (*(ulonglong *)(param_1 + 0x478) < uVar5) {
    FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x420));
    FUN_1e5dd04de40(param_1,*(undefined8 *)(param_1 + 0x498));
    if (*(char *)(param_1 + 0x284) == '\0') {
      uVar6 = FUN_1e5dd04de70(param_1,uVar5);
    }
    else {
      uVar6 = FUN_1e5dd04dd20();
    }
    *(undefined8 *)(param_1 + 0x420) = uVar6;
    lVar7 = FUN_1e5dd04de70(param_1,uVar5);
    *(longlong *)(param_1 + 0x498) = lVar7;
    *(ulonglong *)(param_1 + 0x478) = uVar5;
    *(ulonglong *)(param_1 + 0x248) =
         (*(longlong *)(param_1 + 0x420) + 0x20U & 0xfffffffffffffff0) - 1;
    *(ulonglong *)(param_1 + 0x240) = (lVar7 + 0x20U & 0xfffffffffffffff0) - 1;
  }
  if (*(longlong *)(param_1 + 0x228) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"Row has too many bytes to allocate in memory");
  }
  FUN_1e5dd16b110(*(undefined8 *)(param_1 + 0x240),0,*(longlong *)(param_1 + 0x228) + 1);
  if (*(longlong *)(param_1 + 0x480) != 0) {
    *(undefined8 *)(param_1 + 0x488) = 0;
    *(undefined8 *)(param_1 + 0x480) = 0;
    FUN_1e5dd04de40(param_1);
  }
  iVar4 = FUN_1e5dd0534e0(param_1,0x49444154);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,*(undefined8 *)(param_1 + 0x198));
  }
  *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 0x40;
  return;
}

