/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6480
 * RVA: 0x1D6480
 * Ghidra symbol: FUN_1e5dcdd6480
 * Signature: undefined FUN_1e5dcdd6480(void)
 */

bool FUN_1e5dcdd6480(undefined8 param_1,ulonglong param_2,uint param_3)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  lVar1 = DAT_1e5dd3ea8c8;
  uVar4 = (uint)param_1;
  uVar5 = param_3 | 0x100;
  if ((param_3 & 0xf00) != 0) {
    uVar5 = param_3;
  }
  cVar2 = FUN_1e5dcdd40f0(param_1,param_2,uVar5);
  if (cVar2 != '\0') {
    if ((uVar4 >> 0xb & 1) != 0) {
      uVar3 = 0x1000;
      if (*(char *)(DAT_1e5dd3ea8c8 + 0x59) != '\0') {
        uVar3 = 0x8000;
      }
      uVar4 = uVar3 | uVar4 & 0xfffff7ff;
    }
    if (*(uint *)(lVar1 + 0xe68) == (uVar4 & 0xf800)) {
      uVar4 = uVar4 & 0xffff07ff;
      if (uVar4 == 0) {
        uVar4 = FUN_1e5dcdc5a80(lVar1);
      }
      cVar2 = FUN_1e5dcdd4290(uVar4,param_2 & 0xffffffff,uVar5 & 0xf);
      return cVar2 != '\0';
    }
  }
  return false;
}

