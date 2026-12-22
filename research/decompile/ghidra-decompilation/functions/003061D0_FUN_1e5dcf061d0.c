/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf061d0
 * RVA: 0x3061D0
 * Ghidra symbol: FUN_1e5dcf061d0
 * Signature: undefined FUN_1e5dcf061d0(void)
 */

undefined8 FUN_1e5dcf061d0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_res10;
  undefined1 local_b8 [128];
  
  *(undefined4 *)(param_1 + 0x47d8) = 0;
  *(undefined4 *)(param_1 + 0x4778) = 0;
  *(undefined4 *)(param_1 + 0x4718) = 0;
  *(undefined4 *)(param_1 + 0x46b8) = 0;
  *(undefined8 *)(param_1 + 0x4820) = 0;
  *(undefined4 *)(param_1 + 0x482c) = 0;
  *(undefined1 *)(param_1 + 0x4828) = 0xff;
  iVar9 = 0x7fffffff;
  if (*(int *)(param_1 + 0x4868) != 0) {
    iVar9 = *(int *)(param_1 + 0x4868);
  }
  *(undefined4 *)(param_1 + 0x4844) = 0;
  *(int *)(param_1 + 0x486c) = iVar9;
  if (*(int *)(param_1 + 0x4830) == 0) {
    if (*(int *)(param_1 + 0x4854) == 1) {
      iVar9 = *(int *)(param_1 + 0x4858);
      iVar10 = 0;
      lVar6 = (longlong)iVar9 * 0x60 + param_1;
      iVar11 = *(int *)(lVar6 + 0x46bc) + 7 >> 3;
      iVar8 = *(int *)(lVar6 + 0x46c0) + 7 >> 3;
      if (0 < iVar8) {
        do {
          iVar5 = 0;
          if (0 < iVar11) {
            iVar7 = 0;
            do {
              iVar2 = FUN_1e5dcf05380(param_1,local_b8,
                                      (longlong)*(int *)(lVar6 + 0x46b0) * 0x690 + 8 + param_1,
                                      (longlong)*(int *)(lVar6 + 0x46b4) * 0x690 + 0x1a48 + param_1,
                                      (longlong)*(int *)(lVar6 + 0x46b4) * 0x400 + 0x3688 + param_1,
                                      iVar9,(longlong)*(int *)(lVar6 + 0x46ac) * 0x80 + 0x3488 +
                                            param_1);
              if (iVar2 == 0) {
                return 0;
              }
              (**(code **)(param_1 + 0x4870))
                        ((longlong)(*(int *)(lVar6 + 0x46c4) * iVar10 * 8) +
                         *(longlong *)(lVar6 + 0x46d0) + (longlong)iVar7,*(int *)(lVar6 + 0x46c4),
                         local_b8);
              *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
              if (*(int *)(param_1 + 0x486c) < 1) {
                if (*(int *)(param_1 + 0x4824) < 0x18) {
                  FUN_1e5dcd2fdc0(param_1);
                }
                if (7 < (byte)(*(char *)(param_1 + 0x4828) + 0x30U)) {
                  return 1;
                }
                *(undefined4 *)(param_1 + 0x47d8) = 0;
                *(undefined4 *)(param_1 + 0x4778) = 0;
                *(undefined4 *)(param_1 + 0x4718) = 0;
                *(undefined4 *)(param_1 + 0x46b8) = 0;
                *(undefined8 *)(param_1 + 0x4820) = 0;
                iVar2 = 0x7fffffff;
                if (*(int *)(param_1 + 0x4868) != 0) {
                  iVar2 = *(int *)(param_1 + 0x4868);
                }
                *(undefined4 *)(param_1 + 0x482c) = 0;
                *(int *)(param_1 + 0x486c) = iVar2;
                *(undefined1 *)(param_1 + 0x4828) = 0xff;
                *(undefined4 *)(param_1 + 0x4844) = 0;
              }
              iVar5 = iVar5 + 1;
              iVar7 = iVar7 + 8;
            } while (iVar5 < iVar11);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar8);
      }
    }
    else {
      local_res10 = 0;
      if (0 < *(int *)(param_1 + 0x4694)) {
        do {
          iVar9 = 0;
          if (0 < *(int *)(param_1 + 0x4690)) {
            do {
              iVar8 = 0;
              if (0 < *(int *)(param_1 + 0x4854)) {
                piVar4 = (int *)(param_1 + 0x4858);
                do {
                  iVar10 = *piVar4;
                  iVar11 = 0;
                  lVar6 = (longlong)iVar10 * 0x60 + param_1;
                  if (0 < *(int *)(lVar6 + 0x46a8)) {
                    do {
                      iVar5 = *(int *)(lVar6 + 0x46a4);
                      iVar7 = 0;
                      if (0 < iVar5) {
                        do {
                          iVar2 = *(int *)(lVar6 + 0x46a8);
                          iVar3 = FUN_1e5dcf05380(param_1,local_b8,
                                                  (longlong)*(int *)(lVar6 + 0x46b0) * 0x690 + 8 +
                                                  param_1,(longlong)*(int *)(lVar6 + 0x46b4) * 0x690
                                                          + 0x1a48 + param_1,
                                                  (longlong)*(int *)(lVar6 + 0x46b4) * 0x400 +
                                                  0x3688 + param_1,iVar10,
                                                  (longlong)*(int *)(lVar6 + 0x46ac) * 0x80 + 0x3488
                                                  + param_1);
                          if (iVar3 == 0) {
                            return 0;
                          }
                          (**(code **)(param_1 + 0x4870))
                                    ((longlong)((iVar5 * iVar9 + iVar7) * 8) +
                                     (longlong)
                                     ((local_res10 * iVar2 + iVar11) * *(int *)(lVar6 + 0x46c4) * 8)
                                     + *(longlong *)(lVar6 + 0x46d0),*(int *)(lVar6 + 0x46c4),
                                     local_b8);
                          iVar5 = *(int *)(lVar6 + 0x46a4);
                          iVar7 = iVar7 + 1;
                        } while (iVar7 < iVar5);
                      }
                      iVar11 = iVar11 + 1;
                    } while (iVar11 < *(int *)(lVar6 + 0x46a8));
                  }
                  iVar8 = iVar8 + 1;
                  piVar4 = piVar4 + 1;
                } while (iVar8 < *(int *)(param_1 + 0x4854));
              }
              *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
              if (*(int *)(param_1 + 0x486c) < 1) {
                if (*(int *)(param_1 + 0x4824) < 0x18) {
                  FUN_1e5dcd2fdc0(param_1);
                }
                if (7 < (byte)(*(char *)(param_1 + 0x4828) + 0x30U)) {
                  return 1;
                }
                *(undefined4 *)(param_1 + 0x47d8) = 0;
                *(undefined4 *)(param_1 + 0x4778) = 0;
                *(undefined4 *)(param_1 + 0x4718) = 0;
                *(undefined4 *)(param_1 + 0x46b8) = 0;
                *(undefined8 *)(param_1 + 0x4820) = 0;
                iVar8 = 0x7fffffff;
                if (*(int *)(param_1 + 0x4868) != 0) {
                  iVar8 = *(int *)(param_1 + 0x4868);
                }
                *(undefined4 *)(param_1 + 0x482c) = 0;
                *(int *)(param_1 + 0x486c) = iVar8;
                *(undefined1 *)(param_1 + 0x4828) = 0xff;
                *(undefined4 *)(param_1 + 0x4844) = 0;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(param_1 + 0x4690));
          }
          local_res10 = local_res10 + 1;
        } while (local_res10 < *(int *)(param_1 + 0x4694));
      }
    }
  }
  else if (*(int *)(param_1 + 0x4854) == 1) {
    iVar9 = *(int *)(param_1 + 0x4858);
    iVar8 = 0;
    lVar6 = (longlong)iVar9 * 0x60 + param_1;
    iVar11 = *(int *)(lVar6 + 0x46bc) + 7 >> 3;
    iVar10 = *(int *)(lVar6 + 0x46c0) + 7 >> 3;
    if (0 < iVar10) {
      do {
        iVar5 = 0;
        if (0 < iVar11) {
          do {
            lVar1 = *(longlong *)(lVar6 + 0x46f0) +
                    (longlong)((iVar8 * *(int *)(lVar6 + 0x46f8) + iVar5) * 0x40) * 2;
            if (*(int *)(param_1 + 0x4834) == 0) {
              iVar7 = FUN_1e5dcf05840(param_1,lVar1,
                                      (longlong)*(int *)(lVar6 + 0x46b0) * 0x690 + 8 + param_1,iVar9
                                     );
            }
            else {
              iVar7 = FUN_1e5dcf05af0(param_1,lVar1,
                                      (longlong)*(int *)(lVar6 + 0x46b4) * 0x690 + 0x1a48 + param_1,
                                      (longlong)*(int *)(lVar6 + 0x46b4) * 0x400 + 0x3688 + param_1)
              ;
            }
            if (iVar7 == 0) {
              return 0;
            }
            *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
            if (*(int *)(param_1 + 0x486c) < 1) {
              if (*(int *)(param_1 + 0x4824) < 0x18) {
                FUN_1e5dcd2fdc0(param_1);
              }
              if (7 < (byte)(*(char *)(param_1 + 0x4828) + 0x30U)) {
                return 1;
              }
              *(undefined4 *)(param_1 + 0x47d8) = 0;
              *(undefined4 *)(param_1 + 0x4778) = 0;
              *(undefined4 *)(param_1 + 0x4718) = 0;
              *(undefined4 *)(param_1 + 0x46b8) = 0;
              *(undefined8 *)(param_1 + 0x4820) = 0;
              iVar7 = 0x7fffffff;
              if (*(int *)(param_1 + 0x4868) != 0) {
                iVar7 = *(int *)(param_1 + 0x4868);
              }
              *(undefined4 *)(param_1 + 0x482c) = 0;
              *(int *)(param_1 + 0x486c) = iVar7;
              *(undefined1 *)(param_1 + 0x4828) = 0xff;
              *(undefined4 *)(param_1 + 0x4844) = 0;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar11);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar10);
    }
  }
  else {
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x4694)) {
      do {
        iVar8 = 0;
        if (0 < *(int *)(param_1 + 0x4690)) {
          do {
            iVar10 = 0;
            if (0 < *(int *)(param_1 + 0x4854)) {
              piVar4 = (int *)(param_1 + 0x4858);
              do {
                iVar11 = *piVar4;
                iVar5 = 0;
                lVar6 = (longlong)iVar11 * 0x60 + param_1;
                if (0 < *(int *)(lVar6 + 0x46a8)) {
                  do {
                    iVar7 = *(int *)(lVar6 + 0x46a4);
                    iVar2 = 0;
                    if (0 < iVar7) {
                      do {
                        iVar7 = FUN_1e5dcf05840(param_1,*(longlong *)(lVar6 + 0x46f0) +
                                                        (longlong)
                                                        ((iVar7 * iVar8 +
                                                         (iVar9 * *(int *)(lVar6 + 0x46a8) + iVar5)
                                                         * *(int *)(lVar6 + 0x46f8) + iVar2) * 0x40)
                                                        * 2,
                                                (longlong)*(int *)(lVar6 + 0x46b0) * 0x690 + 8 +
                                                param_1,iVar11);
                        if (iVar7 == 0) {
                          return 0;
                        }
                        iVar7 = *(int *)(lVar6 + 0x46a4);
                        iVar2 = iVar2 + 1;
                      } while (iVar2 < iVar7);
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < *(int *)(lVar6 + 0x46a8));
                }
                iVar10 = iVar10 + 1;
                piVar4 = piVar4 + 1;
              } while (iVar10 < *(int *)(param_1 + 0x4854));
            }
            *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
            if (*(int *)(param_1 + 0x486c) < 1) {
              if (*(int *)(param_1 + 0x4824) < 0x18) {
                FUN_1e5dcd2fdc0(param_1);
              }
              if (7 < (byte)(*(char *)(param_1 + 0x4828) + 0x30U)) {
                return 1;
              }
              *(undefined4 *)(param_1 + 0x47d8) = 0;
              *(undefined4 *)(param_1 + 0x4778) = 0;
              *(undefined4 *)(param_1 + 0x4718) = 0;
              *(undefined4 *)(param_1 + 0x46b8) = 0;
              *(undefined8 *)(param_1 + 0x4820) = 0;
              iVar10 = 0x7fffffff;
              if (*(int *)(param_1 + 0x4868) != 0) {
                iVar10 = *(int *)(param_1 + 0x4868);
              }
              *(undefined4 *)(param_1 + 0x482c) = 0;
              *(int *)(param_1 + 0x486c) = iVar10;
              *(undefined1 *)(param_1 + 0x4828) = 0xff;
              *(undefined4 *)(param_1 + 0x4844) = 0;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(param_1 + 0x4690));
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_1 + 0x4694));
    }
  }
  return 1;
}

