/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd169e80
 * RVA: 0x569E80
 * Ghidra symbol: FUN_1e5dd169e80
 * Signature: undefined FUN_1e5dd169e80(void)
 */

double FUN_1e5dd169e80(double param_1)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  double dVar4;
  
  dVar2 = ABS(param_1);
  bVar3 = param_1 != dVar2;
  if (bVar3) {
    param_1 = -param_1;
  }
  if ((ulonglong)dVar2 < 0x4003800000000001) {
    if ((ulonglong)dVar2 < 0x3ff3000000000001) {
      if ((ulonglong)dVar2 < 0x3fe6000000000001) {
        if ((ulonglong)dVar2 < 0x3fdc000000000001) {
          dVar2 = 0.0;
          dVar4 = 0.0;
        }
        else {
          dVar2 = 0.4636476090008061;
          dVar4 = 2.269877745296168e-17;
          param_1 = ((param_1 + param_1) - 1.0) / (param_1 + 2.0);
        }
      }
      else {
        dVar2 = 0.7853981633974483;
        dVar4 = 3.0616169978683824e-17;
        param_1 = (param_1 - 1.0) / (param_1 + 1.0);
      }
    }
    else {
      dVar2 = 0.982793723247329;
      dVar4 = 1.3903311031230995e-17;
      param_1 = (param_1 - 1.5) / (param_1 * 1.5 + 1.0);
    }
  }
  else {
    if (0x7ff0000000000000 < (ulonglong)dVar2) {
      dVar2 = (double)FUN_1e5dd16aea0(0);
      return dVar2;
    }
    if (4.859383997932765e+18 < param_1) {
      if (bVar3) {
        FUN_1e5dd0e4490(0x20);
        return -1.5707963267948966;
      }
      FUN_1e5dd0e4490(0x20);
      return 1.5707963267948966;
    }
    dVar2 = 1.5707963267948966;
    dVar4 = 6.123233995736765e-17;
    param_1 = -1.0 / param_1;
  }
  dVar1 = param_1 * param_1;
  dVar2 = dVar2 - ((((dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.00014231690334231778 +
                                                0.030445591950485303) + 0.22063878071666743) +
                              0.4476772068054975) + 0.2682979205325459) * dVar1 * param_1) /
                    (dVar1 * (dVar1 * (dVar1 * (dVar1 * 0.03895258739447422 + 0.4246025942038471) +
                                      1.4125425993195893) + 1.8259678773750707) + 0.8048937615976377
                    ) - dVar4) - param_1);
  if (bVar3) {
    dVar2 = -dVar2;
  }
  return dVar2;
}

