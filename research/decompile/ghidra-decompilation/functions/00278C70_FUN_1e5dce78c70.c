/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce78c70
 * RVA: 0x278C70
 * Ghidra symbol: FUN_1e5dce78c70
 * Signature: undefined FUN_1e5dce78c70(void)
 */

longlong FUN_1e5dce78c70(longlong *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  undefined1 auVar3 [16];
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  lVar5 = (longlong)param_3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = SUB168(SEXT816(0x7fffffffffffffff),8);
  cVar2 = *(char *)*param_1;
  iVar7 = (int)cVar2;
  if (cVar2 < 'g') {
    if ('`' < cVar2) {
      iVar7 = iVar7 + -0x57;
      goto LAB_1e5dce78ce2;
    }
    if (cVar2 < 'G') {
      if ('@' < cVar2) {
        iVar7 = iVar7 + -0x37;
        goto LAB_1e5dce78ce2;
      }
      if ((cVar2 < ':') && (iVar7 = iVar7 + -0x30, '/' < cVar2)) goto LAB_1e5dce78ce2;
    }
  }
  iVar7 = -1;
LAB_1e5dce78ce2:
  iVar4 = -1;
  if (iVar7 < param_3) {
    iVar4 = iVar7;
  }
  if ((((char *)*param_1 == param_2) || (iVar4 < 0)) || (lVar5 <= iVar4)) {
LAB_1e5dce78d66:
    lVar6 = -1;
  }
  else {
    lVar6 = 0;
    do {
      cVar2 = *(char *)*param_1;
      iVar7 = (int)cVar2;
      if (cVar2 < 'g') {
        if (cVar2 < 'a') {
          if ('F' < cVar2) goto LAB_1e5dce78d2e;
          if (cVar2 < 'A') {
            if (('9' < cVar2) || (cVar2 < '0')) goto LAB_1e5dce78d2e;
            iVar7 = iVar7 + -0x30;
          }
          else {
            iVar7 = iVar7 + -0x37;
          }
        }
        else {
          iVar7 = iVar7 + -0x57;
        }
      }
      else {
LAB_1e5dce78d2e:
        iVar7 = -1;
      }
      iVar4 = -1;
      if (iVar7 < param_3) {
        iVar4 = iVar7;
      }
      if (iVar4 < 0) {
        return lVar6;
      }
      if (lVar5 <= iVar4) {
        return lVar6;
      }
      pcVar1 = (char *)*param_1 + 1;
      lVar6 = lVar6 * lVar5 + (longlong)iVar4;
      *param_1 = (longlong)pcVar1;
      if (SUB168((auVar3 << 0x40 | ZEXT816(0x7fffffffffffffff)) / SEXT816(lVar5),0) < lVar6)
      goto LAB_1e5dce78d66;
    } while (pcVar1 != param_2);
  }
  return lVar6;
}

