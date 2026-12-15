/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033d10
 * RVA: 0x433D10
 * Ghidra symbol: FUN_1e5dd033d10
 * Signature: undefined FUN_1e5dd033d10(void)
 */

void FUN_1e5dd033d10(longlong param_1,int param_2,longlong param_3,char param_4,int param_5,
                    undefined1 param_6,undefined1 param_7)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  cVar2 = FUN_1e5dcffee10();
  cVar3 = FUN_1e5dd002d70(lVar1,0);
  if ((cVar3 == '\0') && (cVar2 == '\0')) {
    uVar5 = 0xffffffffffffffff;
    uVar4 = 0xffffffffffffffff;
    if (param_2 != -1) {
      uVar4 = *(undefined8 *)(lVar1 + 0x238 + (longlong)param_2 * 8);
    }
    *(undefined8 *)(lVar1 + 0x400) = uVar4;
    if (param_5 != -1) {
      uVar5 = *(undefined8 *)(lVar1 + 0x238 + (longlong)param_5 * 8);
    }
  }
  else {
    if (param_2 == -1) {
      if (param_5 == -1) {
        uVar5 = 0xffffffffffffffff;
      }
      else {
        uVar5 = *(undefined8 *)(lVar1 + 0x238 + (longlong)param_5 * 8);
      }
    }
    else {
      uVar5 = *(undefined8 *)(lVar1 + 0x238 + (longlong)param_2 * 8);
    }
    *(undefined8 *)(lVar1 + 0x400) = uVar5;
    if (cVar2 != '\0') {
      param_5 = 0;
    }
  }
  *(undefined8 *)(lVar1 + 0x408) = uVar5;
  *(undefined1 *)(param_1 + 0x1ed) = param_6;
  *(char *)(param_1 + 0x1e9) = param_4;
  *(undefined1 *)(param_1 + 0x1ee) = param_7;
  *(longlong *)(param_1 + 0x100) = param_3;
  if ((param_4 == '\0') && (*(undefined1 *)(param_1 + 0x1d9) = 0, 0 < param_3)) {
    FUN_1e5dd0070b0(param_1,param_3);
  }
  if ((*(char *)(param_1 + 0x1e9) != '\0') || (*(char *)(param_1 + 0x1ea) == '\0')) {
    if (param_2 != -1) {
      *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | 1;
    }
    if (param_5 != -1) {
      *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | 2;
    }
  }
  return;
}

