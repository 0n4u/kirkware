/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf006d0
 * RVA: 0x3006D0
 * Ghidra symbol: FUN_1e5dcf006d0
 * Signature: undefined FUN_1e5dcf006d0(void)
 */

ulonglong FUN_1e5dcf006d0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 local_18 [16];
  
  uVar11 = 0;
  LOCK();
  bVar12 = DAT_1e5dd3ea928 == 0;
  if (bVar12) {
    DAT_1e5dd3ea928 = 1;
  }
  UNLOCK();
  uVar10 = uVar11;
  while (!bVar12) {
    Sleep((uint)(0x1f < uVar10));
    uVar10 = uVar10 + 1;
    LOCK();
    bVar12 = DAT_1e5dd3ea928 == 0;
    if (bVar12) {
      DAT_1e5dd3ea928 = 1;
    }
    UNLOCK();
  }
  if (DAT_1e5dd3ea930 == (HANDLE)0x0) {
    uVar11 = 2;
  }
  else {
    plVar8 = DAT_1e5dd781540;
    uVar10 = uVar11;
    if (DAT_1e5dd78154c != 0) {
      do {
        uVar9 = (uint)uVar10;
        if (param_1 == *plVar8) {
          if (uVar9 != 0xffffffff) {
            if ((*(byte *)(DAT_1e5dd781540 + uVar10 * 7 + 4) & 2) != 0) {
              FUN_1e5dceffef0(local_18,uVar10,0);
              uVar6 = FUN_1e5dcf00100(uVar10,0);
              uVar11 = (ulonglong)uVar6;
              FUN_1e5dcf00080(local_18);
              if (uVar6 != 0) goto LAB_1e5dcf0084a;
            }
            FUN_1e5dceff500(DAT_1e5dd781540[uVar10 * 7 + 2]);
            plVar8 = DAT_1e5dd781540;
            DAT_1e5dd78154c = DAT_1e5dd78154c - 1;
            if (uVar9 < DAT_1e5dd78154c) {
              uVar7 = (ulonglong)DAT_1e5dd78154c;
              lVar5 = (DAT_1e5dd781540 + uVar7 * 7)[1];
              plVar1 = DAT_1e5dd781540 + uVar10 * 7;
              *plVar1 = DAT_1e5dd781540[uVar7 * 7];
              plVar1[1] = lVar5;
              lVar5 = (plVar8 + uVar7 * 7 + 2)[1];
              plVar8[uVar10 * 7 + 2] = plVar8[uVar7 * 7 + 2];
              (plVar8 + uVar10 * 7 + 2)[1] = lVar5;
              plVar1 = plVar8 + uVar7 * 7 + 4;
              uVar3 = *(undefined4 *)((longlong)plVar1 + 4);
              lVar5 = plVar1[1];
              uVar4 = *(undefined4 *)((longlong)plVar1 + 0xc);
              plVar2 = plVar8 + uVar10 * 7 + 4;
              *(int *)plVar2 = (int)*plVar1;
              *(undefined4 *)((longlong)plVar2 + 4) = uVar3;
              *(int *)(plVar2 + 1) = (int)lVar5;
              *(undefined4 *)((longlong)plVar2 + 0xc) = uVar4;
              plVar8[uVar10 * 7 + 6] = plVar8[uVar7 * 7 + 6];
            }
            if (((0x1f < DAT_1e5dd781548 >> 1) && (DAT_1e5dd78154c <= DAT_1e5dd781548 >> 1)) &&
               (plVar8 = HeapReAlloc(DAT_1e5dd3ea930,0,DAT_1e5dd781540,
                                     (ulonglong)(DAT_1e5dd781548 >> 1) * 0x38),
               plVar8 != (longlong *)0x0)) {
              DAT_1e5dd781548 = DAT_1e5dd781548 >> 1;
              DAT_1e5dd781540 = plVar8;
            }
            goto LAB_1e5dcf0084a;
          }
          break;
        }
        plVar8 = plVar8 + 7;
        uVar10 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < DAT_1e5dd78154c);
    }
    uVar11 = 4;
  }
LAB_1e5dcf0084a:
  LOCK();
  DAT_1e5dd3ea928 = 0;
  UNLOCK();
  return uVar11;
}

