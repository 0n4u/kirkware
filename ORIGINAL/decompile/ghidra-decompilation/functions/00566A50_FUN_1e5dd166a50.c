/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd166a50
 * RVA: 0x566A50
 * Ghidra symbol: FUN_1e5dd166a50
 * Signature: undefined FUN_1e5dd166a50(void)
 */

ulonglong FUN_1e5dd166a50(float param_1)

{
  double dVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)param_1;
  dVar1 = ABS(dVar4);
  dVar5 = dVar4;
  if ((longlong)dVar4 < 0) {
    dVar5 = -dVar4;
  }
  if ((ulonglong)dVar1 < 0x3fdc000000000000) {
    dVar1 = 0.0;
  }
  else if ((ulonglong)dVar1 < 0x3fe6000000000000) {
    dVar1 = 0.4636476090008061;
    dVar5 = ((dVar5 + dVar5) - 1.0) / (dVar5 + 2.0);
  }
  else if ((ulonglong)dVar1 < 0x3ff3000000000000) {
    dVar1 = 0.7853981633974483;
    dVar5 = (dVar5 - 1.0) / (dVar5 + 1.0);
  }
  else if ((ulonglong)dVar1 < 0x4003800000000000) {
    dVar1 = 0.982793723247329;
    dVar5 = (dVar5 - 1.5) / (dVar5 * 1.5 + 1.0);
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar1) {
      uVar2 = FUN_1e5dd0e06d0(param_1);
      return uVar2;
    }
    if (5.512405943901487e+18 < dVar5) {
      if ((longlong)dVar4 < 0) {
        FUN_1e5dd0e4490(0x20);
        return 0xbfc90fdb;
      }
      FUN_1e5dd0e4490(0x20);
      return 0x3fc90fdb;
    }
    dVar1 = 1.5707963267948966;
    dVar5 = -1.0 / dVar5;
  }
  dVar3 = dVar5 * dVar5;
  dVar1 = dVar1 - ((((dVar3 * 0.004706779342861492 + 0.19232454640210858) * dVar3 +
                    0.2965285988192392) * dVar5 * dVar3) /
                   ((dVar3 * 0.2993096999596597 + 1.1107249999539954) * dVar3 + 0.8895857968624323)
                  - dVar5);
  if ((longlong)dVar4 < 0) {
    dVar1 = -dVar1;
  }
  return (ulonglong)(uint)(float)dVar1;
}

