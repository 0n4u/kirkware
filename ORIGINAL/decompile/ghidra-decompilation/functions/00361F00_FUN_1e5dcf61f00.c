/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61f00
 * RVA: 0x361F00
 * Ghidra symbol: FUN_1e5dcf61f00
 * Signature: undefined FUN_1e5dcf61f00(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dcf61f00(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  byte bStackX_9;
  byte bStackX_a;
  byte bStackX_b;
  
  bStackX_9 = (byte)(param_1 >> 8);
  bStackX_a = (byte)(param_1 >> 0x10);
  bStackX_b = (byte)(param_1 >> 0x18);
  plVar4 = (longlong *)
           ((DAT_1e5dd3e3dd0 &
            (((((ulonglong)(param_1 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
              (ulonglong)bStackX_9) * 0x100000001b3 ^ (ulonglong)bStackX_a) * 0x100000001b3 ^
            (ulonglong)bStackX_b) * 0x100000001b3) * 0x10 + _DAT_1e5dd3e3db8);
  lVar3 = plVar4[1];
  if (lVar3 == DAT_1e5dd3e3da8) {
LAB_1e5dcf61f88:
    lVar3 = 0;
  }
  else {
    uVar1 = *(uint *)(lVar3 + 0x10);
    while (param_1 != uVar1) {
      if (lVar3 == *plVar4) goto LAB_1e5dcf61f88;
      lVar3 = *(longlong *)(lVar3 + 8);
      uVar1 = *(uint *)(lVar3 + 0x10);
    }
  }
  lVar5 = DAT_1e5dd3e3da8;
  if (lVar3 != 0) {
    lVar5 = lVar3;
  }
  uVar2 = 1000;
  if (lVar5 != DAT_1e5dd3e3da8) {
    uVar2 = *(undefined4 *)(lVar5 + 0x14);
  }
  return uVar2;
}

