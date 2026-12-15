/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf76550
 * RVA: 0x376550
 * Ghidra symbol: FUN_1e5dcf76550
 * Signature: undefined FUN_1e5dcf76550(void)
 */

uint FUN_1e5dcf76550(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int local_res18;
  int local_res1c;
  
  if (param_1 == 0) {
    uVar1 = -param_2;
    if ((int)-param_2 < 0) {
      uVar1 = param_2;
    }
    return uVar1;
  }
  uVar1 = -param_1;
  if ((int)-param_1 < 0) {
    uVar1 = param_1;
  }
  if (param_2 == 0) {
    return uVar1;
  }
  uVar3 = -param_2;
  if ((int)-param_2 < 0) {
    uVar3 = param_2;
  }
  iVar6 = 0x1f;
  if ((uVar3 | uVar1) != 0) {
    for (; (uVar3 | uVar1) >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  if (iVar6 < 0x1e) {
    iVar6 = 0x1d - iVar6;
    local_res18 = param_1 << ((byte)iVar6 & 0x1f);
    local_res1c = param_2 << ((byte)iVar6 & 0x1f);
  }
  else {
    bVar4 = (byte)(iVar6 + -0x1d);
    local_res18 = (int)param_1 >> (bVar4 & 0x1f);
    local_res1c = (int)param_2 >> (bVar4 & 0x1f);
    iVar6 = -(iVar6 + -0x1d);
  }
  FUN_1e5dcf7dbf0(&local_res18);
  iVar2 = -local_res18;
  if (-local_res18 < 0) {
    iVar2 = local_res18;
  }
  iVar5 = (int)((ulonglong)((longlong)iVar2 * 0xdbd95b16 + 0x40000000) >> 0x20);
  iVar2 = -iVar5;
  if (-2 < (int)(local_res18 >> 0x1f & 0xfffffffeU)) {
    iVar2 = iVar5;
  }
  bVar4 = (byte)iVar6;
  if (0 < iVar6) {
    return (1 << (bVar4 - 1 & 0x1f)) + iVar2 >> (bVar4 & 0x1f);
  }
  return iVar2 << (-bVar4 & 0x1f);
}

