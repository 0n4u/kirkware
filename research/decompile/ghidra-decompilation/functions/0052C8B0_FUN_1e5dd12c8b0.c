/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12c8b0
 * RVA: 0x52C8B0
 * Ghidra symbol: FUN_1e5dd12c8b0
 * Signature: undefined FUN_1e5dd12c8b0(void)
 */

undefined8
FUN_1e5dd12c8b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 param_5,longlong param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  *param_4 = 0;
  lVar2 = *(longlong *)(param_1 + 0x160) * 8;
  lVar3 = *(ulonglong *)(param_1 + 0x168) * 8;
  if ((*(longlong *)(param_1 + 0x160) == 0) && ((*(ulonglong *)(param_1 + 0x168) & 0xf) != 0)) {
    lVar1 = param_1 + 400;
    if (*(char *)(param_1 + 0x1a1) == '\0') {
      FUN_1e5dd12c2b0(lVar1,lVar1,param_1 + 0x60);
    }
    else if (*(char *)(param_1 + 0x1a1) == '\x02') {
      FUN_1e5dd128850(lVar1,lVar1,param_1 + 0xe0);
    }
  }
  if (param_6 - 4U < 0xd) {
    if ((*(byte *)(param_1 + 0x160) & 0xf) != 0) {
      lVar1 = param_1 + 400;
      if (*(char *)(param_1 + 0x1a1) == '\0') {
        FUN_1e5dd12c2b0(lVar1,lVar1,param_1 + 0x60);
      }
      else if (*(char *)(param_1 + 0x1a1) == '\x02') {
        FUN_1e5dd128850(lVar1,lVar1,param_1 + 0xe0);
      }
    }
    FUN_1e5dd16b4d0(param_5,param_1 + 0x170,param_6);
    if ((lVar2 != 0) || (lVar3 != 0)) {
      uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
      local_18 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      uVar4 = (uint)lVar3;
      local_14 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      lVar3 = param_1 + 400;
      uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
      local_10 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      uVar4 = (uint)lVar2;
      local_c = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      FUN_1e5dd0f9b40(lVar3,lVar3,&local_18,0x10);
      if (*(char *)(param_1 + 0x1a1) == '\0') {
        FUN_1e5dd12c2b0(lVar3,lVar3,param_1 + 0x60);
      }
      else if (*(char *)(param_1 + 0x1a1) == '\x02') {
        FUN_1e5dd128850(lVar3,lVar3,param_1 + 0xe0);
      }
      FUN_1e5dd0f9b40(param_5,param_5,lVar3,param_6);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffec;
  }
  return uVar5;
}

