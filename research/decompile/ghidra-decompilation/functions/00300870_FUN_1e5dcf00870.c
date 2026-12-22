/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf00870
 * RVA: 0x300870
 * Ghidra symbol: FUN_1e5dcf00870
 * Signature: undefined FUN_1e5dcf00870(void)
 */

int FUN_1e5dcf00870(longlong param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar6;
  undefined1 local_18 [16];
  ulonglong uVar5;
  
  uVar5 = 0;
  LOCK();
  bVar6 = DAT_1e5dd3ea928 == 0;
  if (bVar6) {
    DAT_1e5dd3ea928 = 1;
  }
  UNLOCK();
  uVar4 = uVar5;
  while (!bVar6) {
    Sleep((uint)(0x1f < uVar4));
    uVar4 = uVar4 + 1;
    LOCK();
    bVar6 = DAT_1e5dd3ea928 == 0;
    if (bVar6) {
      DAT_1e5dd3ea928 = 1;
    }
    UNLOCK();
  }
  if (DAT_1e5dd3ea930 == 0) {
    iVar1 = 2;
  }
  else if (param_1 == 0) {
    iVar1 = FUN_1e5dcf00210(param_2);
  }
  else {
    plVar2 = DAT_1e5dd781540;
    if (DAT_1e5dd78154c != 0) {
      do {
        if (param_1 == *plVar2) {
          if ((int)uVar5 != -1) {
            if ((*(byte *)(DAT_1e5dd781540 + uVar5 * 7 + 4) >> 1 & 1) == param_2) {
              iVar1 = 6 - (uint)(param_2 != 0);
            }
            else {
              FUN_1e5dceffef0(local_18,uVar5,1);
              iVar1 = FUN_1e5dcf00100(uVar5,param_2);
              FUN_1e5dcf00080(local_18);
            }
            goto LAB_1e5dcf00964;
          }
          break;
        }
        uVar3 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar3;
        plVar2 = plVar2 + 7;
      } while (uVar3 < DAT_1e5dd78154c);
    }
    iVar1 = 4;
  }
LAB_1e5dcf00964:
  LOCK();
  DAT_1e5dd3ea928 = 0;
  UNLOCK();
  return iVar1;
}

