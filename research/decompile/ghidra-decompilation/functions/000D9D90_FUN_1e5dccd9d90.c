/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9d90
 * RVA: 0xD9D90
 * Ghidra symbol: FUN_1e5dccd9d90
 * Signature: undefined FUN_1e5dccd9d90(void)
 */

undefined8 FUN_1e5dccd9d90(undefined8 *param_1)

{
  char *pcVar1;
  ulonglong uVar2;
  char *pcVar3;
  byte *pbVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte *pbVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar2 = param_1[1];
  pbVar4 = (byte *)*param_1;
  pcVar1 = (char *)(uVar2 - 2);
  pcVar3 = pcVar1;
  if (pcVar1 < (char *)0x1f) {
    pcVar3 = IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
             (&switchD_1e5dccd9dc0::switchdataD_1e5dccdcde4)[(longlong)pcVar1];
    switch(pcVar1) {
    case (char *)0x0:
      uVar5 = 0;
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267e98)[(longlong)(&DAT_1e5dd267e98 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267e98)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x40;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267e90)[(longlong)(&DAT_1e5dd267e90 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267e90)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x3f;
        }
      }
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267e94)[(longlong)(&DAT_1e5dd267e94 + uVar5)]] ==
            (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267e94)[uVar5]]) {
        uVar5 = uVar5 + 1;
        if (uVar2 <= uVar5) {
          return 0x85;
        }
      }
      break;
    case (char *)0x1:
      uVar5 = 0;
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ea4)[(longlong)(&DAT_1e5dd267ea4 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ea4)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0xb;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ea8)[(longlong)(&DAT_1e5dd267ea8 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ea8)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x2c;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267e9c)[(longlong)(&DAT_1e5dd267e9c + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267e9c)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x38;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ea0)[(longlong)(&DAT_1e5dd267ea0 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ea0)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x4d;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267eb4)[(longlong)(&DAT_1e5dd267eb4 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267eb4)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x53;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267eb8)[(longlong)(&DAT_1e5dd267eb8 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267eb8)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x58;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267eac)[(longlong)(&DAT_1e5dd267eac + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267eac)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x59;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267eb0)[(longlong)(&DAT_1e5dd267eb0 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267eb0)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x84;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ec8)[(longlong)(&DAT_1e5dd267ec8 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ec8)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x8a;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ecc)[(longlong)(&DAT_1e5dd267ecc + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ecc)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x8c;
        }
      }
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ebc)[(longlong)(&DAT_1e5dd267ebc + uVar5)]] ==
            (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ebc)[uVar5]]) {
        uVar5 = uVar5 + 1;
        if (uVar2 <= uVar5) {
          return 0x91;
        }
      }
      break;
    case (char *)0x2:
      uVar5 = 0;
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ec0)[(longlong)(&DAT_1e5dd267ec0 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ec0)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x3d;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ee0)[(longlong)(&DAT_1e5dd267ee0 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ee0)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ee8)[(longlong)(&DAT_1e5dd267ee8 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ee8)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0xd;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ed0)[(longlong)(&DAT_1e5dd267ed0 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ed0)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x2b;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267ed8)[(longlong)(&DAT_1e5dd267ed8 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ed8)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x2d;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267f00)[(longlong)(&DAT_1e5dd267f00 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f00)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x35;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(pbVar4 + -0x1e5dd267f08)[(longlong)(&DAT_1e5dd267f08 + uVar8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f08)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x3a;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267ef0 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267ef0)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ef0)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x4a;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267ef8 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267ef8)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267ef8)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x71;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267f20 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f20)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f20)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x7e;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267f28 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f28)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f28)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x90;
        }
      }
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)
            [(byte)(&DAT_1e5dd267f10 + uVar5)[(longlong)(pbVar4 + -0x1e5dd267f10)]] ==
            (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f10)[uVar5]]) {
        uVar5 = uVar5 + 1;
        if (uVar2 <= uVar5) {
          return 0xa0;
        }
      }
      break;
    case (char *)0x3:
      uVar5 = 0;
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(byte)("Allow" + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f18)]] ==
             (&DAT_1e5dd266ea0)[(byte)"Allow"[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0xc;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267f40 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f40)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f40)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x15;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)[(byte)("C-Man" + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f48)]] ==
             (&DAT_1e5dd266ea0)[(byte)"C-Man"[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x16;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267f30 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f30)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f30)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x17;
        }
      }
      uVar8 = uVar5;
      while ((&DAT_1e5dd266ea0)
             [(byte)(&DAT_1e5dd267f38 + uVar8)[(longlong)(pbVar4 + -0x1e5dd267f38)]] ==
             (&DAT_1e5dd266ea0)[(byte)(&DAT_1e5dd267f38)[uVar8]]) {
        uVar8 = uVar8 + 1;
        if (uVar2 <= uVar8) {
          return 0x18;
        }
      }
      while ((&DAT_1e5dd266ea0)[(byte)("Close" + uVar5)[(longlong)(pbVar4 + -0x1e5dd267f60)]] ==
             (&DAT_1e5dd266ea0)[(byte)"Close"[uVar5]]) {
        uVar5 = uVar5 + 1;
        if (uVar2 <= uVar5) {
          return 0x1c;
        }
      }
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Depth" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x30);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Label" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x48);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Meter" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x50);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Range" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x6d);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Topic" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x87);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"SubOK" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0xaa);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Subst" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0xab);
        }
      }
      lVar6 = (longlong)"Title" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar4 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar4 + lVar9) >> 8),0xac);
        }
      }
      break;
    case (char *)0x4:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),1);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Cookie" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x29);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Server" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x7a);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Digest" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x34);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Expect" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x36);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Origin" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x56);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Pragma" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x5d);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Prefer" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x5e);
        }
      }
      lVar6 = (longlong)"Public" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x6a);
        }
      }
      break;
    case (char *)0x5:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Alt-Svc" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0xe);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Cookie2" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x2a);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Expires" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x37);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Hobareg" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x3c);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Referer" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x6f);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Timeout" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x86);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Trailer" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x88);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Urgency" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x8b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Upgrade" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x8d);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Warning" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x94);
        }
      }
      lVar6 = (longlong)"Version" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar4 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar4 + lVar9) >> 8),0xb2);
        }
      }
      break;
    case (char *)0x6:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Alt-Used" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0xf);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"If-Match" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x41);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"If-Range" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x44);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Location" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x4b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Pep-Info" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x5b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Position" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x5c);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Protocol" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x61);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Optional" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0xa6);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"UA-Color" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0xad);
        }
      }
      lVar6 = (longlong)"UA-Media" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xae);
        }
      }
      break;
    case (char *)0x7:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Forwarded" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x39);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Negotiate" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x52);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Overwrite" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x57);
        }
      }
      lVar6 = (longlong)"UA-Pixels" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xaf);
        }
      }
      break;
    case (char *)0x8:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Alternates" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x10);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"C-PEP-Info" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x19);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-ID" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x20);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Delta-Base" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x2f);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"GetProfile" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x3b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Keep-Alive" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x47);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Lock-Token" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x4c);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"PICS-Label" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x5a);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Set-Cookie" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x7b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"SetProfile" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x7d);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"SoapAction" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x7f);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Status-URI" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x80);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"User-Agent" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x8e);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Compliance" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x9e);
        }
      }
      lVar6 = (longlong)"Message-ID" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar4 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar4 + lVar9) >> 8),0xa2);
        }
      }
      break;
    case (char *)0x9:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Post" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),9);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-MD5" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x23);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Destination" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x32);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Retry-After" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x70);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Set-Cookie2" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x7c);
        }
      }
      lVar6 = (longlong)"Want-Digest" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x93);
        }
      }
      break;
    case (char *)0xa:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Type" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x27);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Patch" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),8);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Base" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x1d);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Derived-From" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x31);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Max-Forwards" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x4e);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"MIME-Version" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x51);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Schedule-Tag" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x73);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Redirect-Ref" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x6e);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Variant-Vary" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x8f);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Method-Check" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0xa3);
        }
      }
      lVar6 = (longlong)"Referer-Root" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xa7);
        }
      }
      break;
    case (char *)0xb:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Ranges" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),10);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Authorization" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x14);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Cache-Control" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x1a);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Range" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x24);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Default-Style" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x2e);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"If-None-Match" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x43);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Last-Modified" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x49);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Ordering-Type" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x55);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"ProfileObject" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x60);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Protocol-Info" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x62);
        }
      }
      lVar6 = (longlong)"UA-Resolution" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xb0);
        }
      }
      break;
    case (char *)0xc:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Charset" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),3);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"HTTP2-Settings" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x3e);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Protocol-Query" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),99);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Proxy-Features" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x68);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Schedule-Reply" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x72);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Non-Compliance" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0xa5);
        }
      }
      lVar6 = (longlong)"Access-Control" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x96);
        }
      }
      break;
    case (char *)0xd:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Encoding" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),5);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Features" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),6);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Language" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),7);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Datetime" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),4);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Version" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x28);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Differential-ID" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x33);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Public-Key-Pins" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x6b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Security-Scheme" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x79);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"X-Frame-Options" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x95);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"X-Device-Accept" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0xb3);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Resolution-Hint" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0xa8);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"EDIINT-Features" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0xa1);
        }
      }
      lVar6 = (longlong)"UA-Windowpixels" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xb1);
        }
      }
      break;
    case (char *)0xe:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Accept-Additions" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),2);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"CalDAV-Timezones" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x1b);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Encoding" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x1f);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Language" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x21);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Location" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x22);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Memento-Datetime" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x4f);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Protocol-Request" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),100);
        }
      }
      lVar6 = (longlong)"WWW-Authenticate" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x92);
        }
      }
      break;
    case (char *)0xf:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"If-Modified-Since" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x42);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Proxy-Instruction" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x69);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Sec-WebSocket-Key" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x76);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Surrogate-Control" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x83);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Transfer-Encoding" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x89);
        }
      }
      lVar6 = (longlong)"Resolver-Location" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xa9);
        }
      }
      break;
    case (char *)0x10:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Style-Type" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x26);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Preference-Applied" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x5f);
        }
      }
      lVar6 = (longlong)"Proxy-Authenticate" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x65);
        }
      }
      break;
    case (char *)0x11:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Authentication-Info" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x13);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Disposition" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x1e);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Content-Script-Type" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x25);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"If-Unmodified-Since" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x46);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Proxy-Authorization" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x67);
        }
      }
      lVar6 = (longlong)"X-Device-User-Agent" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xb7);
        }
      }
      break;
    case (char *)0x12:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Sec-WebSocket-Accept" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x74);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Surrogate-Capability" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x82);
        }
      }
      lVar6 = (longlong)"Method-Check-Expires" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xa4);
        }
      }
      break;
    case (char *)0x13:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Apply-To-Redirect-Ref" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x11);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"If-Schedule-Tag-Match" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x45);
        }
      }
      lVar6 = (longlong)"Sec-WebSocket-Version" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x78);
        }
      }
      break;
    case (char *)0x14:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Authentication-Control" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x12);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Sec-WebSocket-Protocol" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0x77);
        }
      }
      lVar6 = (longlong)"Access-Control-Max-Age" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0x9b);
        }
      }
      break;
    case (char *)0x15:
      pbVar7 = pbVar4;
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)[*pbVar7] ==
            (&DAT_1e5dd266ea0)[pbVar7[(longlong)"X-Device-Accept-Charset" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 - (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 - (longlong)pbVar4) >> 8),0xb4);
        }
      }
      break;
    case (char *)0x16:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Sec-WebSocket-Extensions" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x75);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"X-Device-Accept-Encoding" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar7)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar7) >> 8),0xb5);
        }
      }
      lVar6 = (longlong)"X-Device-Accept-Language" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)(lVar9 + (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)(lVar9 + (longlong)pbVar4) >> 8),0xb6);
        }
      }
      break;
    case (char *)0x17:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Optional-WWW-Authenticate" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x54);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Proxy-Authentication-Info" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x66);
        }
      }
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Strict-Transport-Security" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 + lVar9) >> 8),0x81);
        }
      }
      lVar6 = (longlong)"Content-Transfer-Encoding" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar4 + lVar9)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar4 + lVar9) >> 8),0x9f);
        }
      }
      break;
    case (char *)0x19:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Public-Key-Pins-Report-Only" - (longlong)pbVar4]])
      {
        pbVar7 = pbVar7 + 1;
        uVar8 = lVar9 + (longlong)pbVar7;
        if (uVar2 <= uVar8) {
          return CONCAT71((int7)(uVar8 >> 8),0x6c);
        }
      }
      lVar6 = (longlong)"Access-Control-Allow-Origin" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        uVar8 = lVar9 + (longlong)pbVar4;
        if (uVar2 <= uVar8) {
          return CONCAT71((int7)(uVar8 >> 8),0x9a);
        }
      }
      break;
    case (char *)0x1a:
      lVar9 = -(longlong)pbVar4;
      pbVar7 = pbVar4;
      while ((&DAT_1e5dd266ea0)[*pbVar7] ==
             (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Access-Control-Allow-Headers" - (longlong)pbVar4]]
            ) {
        pbVar7 = pbVar7 + 1;
        uVar8 = lVar9 + (longlong)pbVar7;
        if (uVar2 <= uVar8) {
          return CONCAT71((int7)(uVar8 >> 8),0x98);
        }
      }
      lVar6 = (longlong)"Access-Control-Allow-Methods" - (longlong)pbVar4;
      while (pcVar3 = (char *)0x0, (&DAT_1e5dd266ea0)[*pbVar4] == (&DAT_1e5dd266ea0)[pbVar4[lVar6]])
      {
        pbVar4 = pbVar4 + 1;
        uVar8 = lVar9 + (longlong)pbVar4;
        if (uVar2 <= uVar8) {
          return CONCAT71((int7)(uVar8 >> 8),0x99);
        }
      }
      break;
    case (char *)0x1b:
      pbVar7 = pbVar4;
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)[*pbVar7] ==
            (&DAT_1e5dd266ea0)[pbVar7[(longlong)"Access-Control-Request-Method" - (longlong)pbVar4]]
            ) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 - (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 - (longlong)pbVar4) >> 8),0x9c);
        }
      }
      break;
    case (char *)0x1c:
      pbVar7 = pbVar4;
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)[*pbVar7] ==
            (&DAT_1e5dd266ea0)
            [pbVar7[(longlong)"Access-Control-Request-Headers" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 - (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 - (longlong)pbVar4) >> 8),0x9d);
        }
      }
      break;
    case (char *)0x1e:
      pbVar7 = pbVar4;
      while (pcVar3 = (char *)0x0,
            (&DAT_1e5dd266ea0)[*pbVar7] ==
            (&DAT_1e5dd266ea0)
            [pbVar7[(longlong)"Access-Control-Allow-Credentials" - (longlong)pbVar4]]) {
        pbVar7 = pbVar7 + 1;
        if (uVar2 <= (ulonglong)((longlong)pbVar7 - (longlong)pbVar4)) {
          return CONCAT71((int7)((ulonglong)((longlong)pbVar7 - (longlong)pbVar4) >> 8),0x97);
        }
      }
    }
  }
  return CONCAT71((int7)((ulonglong)pcVar3 >> 8),0xb8);
}

