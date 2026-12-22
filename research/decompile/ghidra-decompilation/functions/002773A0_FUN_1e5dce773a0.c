/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce773a0
 * RVA: 0x2773A0
 * Ghidra symbol: FUN_1e5dce773a0
 * Signature: undefined FUN_1e5dce773a0(void)
 */

undefined8 FUN_1e5dce773a0(longlong *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)param_1[0xf];
  plVar1 = param_1 + 0x10;
  pbVar4 = (byte *)*plVar1;
  pbVar6 = pbVar4 + 1;
  *plVar1 = (longlong)pbVar6;
  if (pbVar6 == pbVar2) {
    *plVar1 = (longlong)pbVar4;
    cVar3 = *(char *)((ulonglong)*pbVar4 + 4 + *(longlong *)param_1[1]);
    while (cVar3 != '\x01') {
      pbVar4 = pbVar4 + -1;
      *plVar1 = (longlong)pbVar4;
      cVar3 = *(char *)((ulonglong)*pbVar4 + 4 + *(longlong *)param_1[1]);
    }
    lVar5 = (longlong)pbVar4 - param_1[0xe];
    goto LAB_1e5dce779dd;
  }
  switch(*pbVar6) {
  case 0x41:
    *plVar1 = (longlong)(pbVar4 + 2);
    if (pbVar4 + 2 == pbVar2) {
      pbVar6 = pbVar4 + 1;
      *plVar1 = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        *plVar1 = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      cVar3 = FUN_1e5dce78fd0(param_1,"CCEPT");
      if (cVar3 == '\0') goto switchD_1e5dce77423_caseD_42;
      pbVar6 = (byte *)*plVar1;
      if ((pbVar6 != (byte *)param_1[0xf]) &&
         (*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) == '\x02')) {
        param_1[0x10] = (longlong)(pbVar6 + 1);
        FUN_1e5dce6f290(param_1,0x1f,0x10);
        return 1;
      }
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        param_1[0x10] = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    break;
  default:
switchD_1e5dce77423_caseD_42:
    pbVar6 = (byte *)(*plVar1 + -1);
    *plVar1 = (longlong)pbVar6;
    cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
    while (cVar3 != '\x01') {
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
    }
    break;
  case 0x43:
    *plVar1 = (longlong)(pbVar4 + 2);
    if (pbVar4 + 2 == pbVar2) {
      pbVar6 = pbVar4 + 1;
      *plVar1 = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        *plVar1 = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      cVar3 = FUN_1e5dce78fd0(param_1,"OMMIT");
      if (cVar3 == '\0') goto switchD_1e5dce77423_caseD_42;
      pbVar6 = (byte *)*plVar1;
      if ((pbVar6 != (byte *)param_1[0xf]) &&
         (*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) == '\x02')) {
        param_1[0x10] = (longlong)(pbVar6 + 1);
        lVar5 = FUN_1e5dce6f290(param_1,0x20,0x18);
        *(undefined4 *)(lVar5 + 0x10) = 2;
        *(undefined1 *)(*param_1 + 0x191) = 1;
        return 1;
      }
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        param_1[0x10] = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    break;
  case 0x46:
    pbVar6 = pbVar4 + 2;
    *plVar1 = (longlong)pbVar6;
    if (pbVar6 == pbVar2) {
      pbVar6 = pbVar4 + 1;
      *plVar1 = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        *plVar1 = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      if ((*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) != '\x02') &&
         (cVar3 = FUN_1e5dce78fd0(param_1,&DAT_1e5dd277150), cVar3 == '\0'))
      goto switchD_1e5dce77423_caseD_42;
      pbVar6 = (byte *)*plVar1;
      if ((pbVar6 != (byte *)param_1[0xf]) &&
         (*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) == '\x02')) {
        param_1[0x10] = (longlong)(pbVar6 + 1);
        FUN_1e5dce6f290(param_1,0x1e,0x10);
        return 1;
      }
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        param_1[0x10] = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    break;
  case 0x50:
    *plVar1 = (longlong)(pbVar4 + 2);
    if (pbVar4 + 2 == pbVar2) {
      pbVar6 = pbVar4 + 1;
      *plVar1 = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        *plVar1 = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      cVar3 = FUN_1e5dce78fd0(param_1,&DAT_1e5dd277164);
      if (cVar3 == '\0') goto switchD_1e5dce77423_caseD_42;
      pbVar6 = (byte *)*plVar1;
      if ((pbVar6 != (byte *)param_1[0xf]) &&
         (*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) == '\x02')) {
        param_1[0x10] = (longlong)(pbVar6 + 1);
        lVar5 = FUN_1e5dce6f290(param_1,0x20,0x18);
        *(undefined4 *)(lVar5 + 0x10) = 0;
        *(undefined1 *)(*param_1 + 0x191) = 1;
        return 1;
      }
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        param_1[0x10] = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    break;
  case 0x53:
    *plVar1 = (longlong)(pbVar4 + 2);
    if (pbVar4 + 2 == pbVar2) {
      pbVar6 = pbVar4 + 1;
      *plVar1 = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        *plVar1 = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      cVar3 = FUN_1e5dce78fd0(param_1,&DAT_1e5dd2770ec);
      if (cVar3 == '\0') goto switchD_1e5dce77423_caseD_42;
      pbVar6 = (byte *)*plVar1;
      if ((pbVar6 != (byte *)param_1[0xf]) &&
         (*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) == '\x02')) {
        param_1[0x10] = (longlong)(pbVar6 + 1);
        lVar5 = FUN_1e5dce6f290(param_1,0x20,0x18);
        *(undefined4 *)(lVar5 + 0x10) = 1;
        *(undefined1 *)(*param_1 + 0x191) = 1;
        return 1;
      }
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        param_1[0x10] = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    break;
  case 0x54:
    *plVar1 = (longlong)(pbVar4 + 2);
    if (pbVar4 + 2 == pbVar2) {
      *plVar1 = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        *plVar1 = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      cVar3 = FUN_1e5dce78fd0(param_1,&DAT_1e5dd2770f0);
      if (cVar3 == '\0') goto switchD_1e5dce77423_caseD_42;
      pbVar6 = (byte *)*plVar1;
      if ((pbVar6 != (byte *)param_1[0xf]) &&
         (*(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]) == '\x02')) {
        param_1[0x10] = (longlong)(pbVar6 + 1);
        FUN_1e5dce6f290(param_1,0x21,0x10);
        *(undefined1 *)(*param_1 + 0x191) = 1;
        return 1;
      }
      pbVar6 = pbVar6 + -1;
      param_1[0x10] = (longlong)pbVar6;
      cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      while (cVar3 != '\x01') {
        pbVar6 = pbVar6 + -1;
        param_1[0x10] = (longlong)pbVar6;
        cVar3 = *(char *)((ulonglong)*pbVar6 + 4 + *(longlong *)param_1[1]);
      }
    }
  }
  lVar5 = (longlong)pbVar6 - param_1[0xe];
LAB_1e5dce779dd:
  FUN_1e5dce6e650(param_1,0x14,lVar5);
  return 0;
}

