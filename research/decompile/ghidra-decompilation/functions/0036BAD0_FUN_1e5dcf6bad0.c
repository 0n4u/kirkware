/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6bad0
 * RVA: 0x36BAD0
 * Ghidra symbol: FUN_1e5dcf6bad0
 * Signature: undefined FUN_1e5dcf6bad0(void)
 */

undefined8 * FUN_1e5dcf6bad0(undefined8 *param_1,uint param_2,longlong *param_3)

{
  undefined1 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar5 = param_3 + 3;
  if ((int)param_2 < 0) {
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)*plVar5)(param_3);
    }
    *(undefined1 *)(param_3[1] + *param_3) = 0x2d;
    param_3[1] = param_3[1] + 1;
    param_2 = -param_2;
  }
  else {
    if ((ulonglong)param_3[2] < param_3[1] + 1U) {
      (*(code *)*plVar5)(param_3);
    }
    *(undefined1 *)(param_3[1] + *param_3) = 0x2b;
    param_3[1] = param_3[1] + 1;
  }
  lVar4 = param_3[1];
  if (99 < (int)param_2) {
    if (999 < (int)param_2) {
      uVar1 = (&DAT_1e5dd191620)[(ulonglong)(uint)((int)param_2 / 100) * 2];
      if ((ulonglong)param_3[2] < lVar4 + 1U) {
        (*(code *)*plVar5)(param_3);
      }
      *(undefined1 *)(param_3[1] + *param_3) = uVar1;
      lVar4 = param_3[1] + 1;
      param_3[1] = lVar4;
    }
    cVar2 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            [(ulonglong)(uint)((int)param_2 / 100) * 2];
    if ((ulonglong)param_3[2] < lVar4 + 1U) {
      (*(code *)*plVar5)(param_3);
    }
    *(char *)(param_3[1] + *param_3) = cVar2;
    lVar4 = param_3[1] + 1;
    param_3[1] = lVar4;
    param_2 = (int)param_2 % 100;
  }
  plVar5 = param_3 + 1;
  uVar1 = (&DAT_1e5dd191620)[(ulonglong)param_2 * 2];
  if ((ulonglong)param_3[2] < lVar4 + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(undefined1 *)(param_3[1] + *param_3) = uVar1;
  *plVar5 = *plVar5 + 1;
  cVar2 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          [(ulonglong)param_2 * 2];
  if ((ulonglong)param_3[2] < *plVar5 + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  lVar4 = *param_3;
  lVar3 = *plVar5;
  *param_1 = param_3;
  *(char *)(lVar3 + lVar4) = cVar2;
  *plVar5 = *plVar5 + 1;
  return param_1;
}

