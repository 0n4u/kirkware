/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0298e0
 * RVA: 0x4298E0
 * Ghidra symbol: FUN_1e5dd0298e0
 * Signature: undefined FUN_1e5dd0298e0(void)
 */

ulonglong FUN_1e5dd0298e0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,undefined8 *param_6)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar9 = 0;
  lVar5 = *(longlong *)(param_1 + 0x18);
  *param_6 = 0;
  if ((*(int *)(param_1 + 0x154) == 3) && (*(char *)(param_1 + 0x151) != '\x14')) {
    FUN_1e5dcfe9190(param_1,"Lying server, not serving HTTP/2");
  }
  uVar8 = uVar9;
  if ((*(int *)(param_1 + 0x148) < 200) && (uVar8 = 0, param_2 != 0)) {
    uVar4 = FUN_1e5dd02af60(param_1,param_2,param_3);
    uVar8 = uVar4 & 0xffffffff;
    param_2 = 0;
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 < 100) {
    FUN_1e5dcfe90a0(param_1,"Unsupported response code in HTTP response");
    uVar8 = 1;
    goto LAB_1e5dd029f9e;
  }
  if (iVar1 < 200) {
    *(undefined1 *)(param_1 + 0x1d9) = 1;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    if (iVar1 == 100) {
      lVar5 = FUN_1e5dcfe7420(param_1,&PTR_s_cr_exp100_1e5dd1ba6f0);
      if ((lVar5 != 0) && (0 < *(int *)(*(longlong *)(lVar5 + 0x10) + 0x30))) {
        *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0x30) = 0;
        *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffbf | 2;
        FUN_1e5dcff9bf0(param_1,0);
      }
    }
    else if (iVar1 == 0x65) {
      if (*(char *)(param_1 + 0x150) == '\v') {
        if (*(int *)(param_1 + 0x154) == 2) {
          FUN_1e5dcfe9190(param_1,"Received 101, Switching to HTTP/2");
          *(undefined4 *)(param_1 + 0x154) = 3;
          *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x3cd) = 0;
          *(undefined1 *)(param_1 + 0x1d9) = 1;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          *(undefined1 *)(param_1 + 0x150) = 0x14;
          uVar8 = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x1d9) = 0;
        }
      }
      else {
        FUN_1e5dcfe90a0(param_1,"unexpected 101 response code");
        uVar8 = 8;
      }
    }
    goto LAB_1e5dd029f9e;
  }
  *(undefined1 *)(param_1 + 0x1d9) = 0;
  if (*(int *)(param_1 + 0x154) == 2) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x3cd) = 0;
    FUN_1e5dcff9d60(*(undefined8 *)(param_1 + 0xe8));
  }
  if ((*(longlong *)(param_1 + 0x100) == -1) && (*(char *)(param_1 + 0x1e5) == '\0')) {
    if (*(char *)(lVar5 + 0x3bd) == '\0') {
      if (((*(char *)(param_1 + 0x151) == '\v') &&
          ((*(uint *)(*(longlong *)(lVar5 + 0x3e0) + 0x94) & 0x40000) == 0)) &&
         (*(char *)(param_1 + 0x1352) != '\x05')) {
        FUN_1e5dcfe9190(param_1,"no chunk, no close, no size. Assume close to signal end");
        FUN_1e5dd004d60(lVar5,2);
      }
      goto LAB_1e5dd029af6;
    }
LAB_1e5dd029b03:
    if (*(int *)(param_1 + 0x148) == 0x191) {
      iVar1 = *(int *)(lVar5 + 0x498);
joined_r0x01e5dd029b29:
      if (iVar1 == 2) {
        FUN_1e5dcfe9190(param_1,"Connection closure while negotiating auth (HTTP 1.0?)");
        *(undefined1 *)(param_1 + 0x135d) = 1;
      }
    }
    else if (*(int *)(param_1 + 0x148) == 0x197) {
      iVar1 = *(int *)(lVar5 + 0x49c);
      goto joined_r0x01e5dd029b29;
    }
    if (*(char *)(lVar5 + 0x3bd) != '\0') {
      if (*(int *)(param_1 + 0x148) == 0x191) {
        iVar1 = *(int *)(lVar5 + 0x590);
      }
      else {
        if (*(int *)(param_1 + 0x148) != 0x197) goto LAB_1e5dd029b88;
        iVar1 = *(int *)(lVar5 + 0x594);
      }
      if (iVar1 == 1) {
        FUN_1e5dcfe9190(param_1,"Connection closure while negotiating auth (HTTP 1.0?)");
        *(undefined1 *)(param_1 + 0x135d) = 1;
      }
    }
  }
  else {
LAB_1e5dd029af6:
    if (*(char *)(lVar5 + 0x3bd) != '\0') goto LAB_1e5dd029b03;
  }
LAB_1e5dd029b88:
  if ((*(int *)(lVar5 + 0x590) == 3) && (*(int *)(param_1 + 0x148) != 0x191)) {
    *(undefined4 *)(lVar5 + 0x590) = 4;
  }
  if ((*(int *)(lVar5 + 0x594) == 3) && (*(int *)(param_1 + 0x148) != 0x197)) {
    *(undefined4 *)(lVar5 + 0x594) = 4;
  }
  cVar2 = FUN_1e5dd02acb0(param_1,*(undefined4 *)(param_1 + 0x148));
  if (cVar2 != '\0') {
    FUN_1e5dcfe90a0();
    uVar8 = 0x16;
    goto LAB_1e5dd029f9e;
  }
  uVar3 = FUN_1e5dd027cf0();
  uVar8 = (ulonglong)uVar3;
  if (uVar3 != 0) goto LAB_1e5dd029f9e;
  if (299 < *(int *)(param_1 + 0x148)) {
    if (((((*(char *)(param_1 + 0x1eb) == '\0') && (*(char *)(lVar5 + 0x3bd) == '\0')) &&
         (cVar2 = FUN_1e5dcfe7820(param_1), cVar2 == '\0')) &&
        (((cVar2 = *(char *)(param_1 + 0x1352), cVar2 == '\x01' || (cVar2 == '\x02')) ||
         ((cVar2 == '\x03' || (cVar2 == '\x04')))))) &&
       (cVar2 = FUN_1e5dcffe7d0(param_1), cVar2 == '\0')) {
      if ((*(int *)(param_1 + 0x148) == 0x1a1) &&
         (lVar6 = FUN_1e5dcfe7420(param_1,&PTR_s_cr_exp100_1e5dd1ba6f0), lVar6 != 0)) {
        if (((*(longlong *)(param_1 + 0x118) == 0) &&
            (lVar6 = FUN_1e5dcfe7420(param_1,&PTR_s_cr_exp100_1e5dd1ba6f0), lVar6 != 0)) &&
           (*(int *)(*(longlong *)(lVar6 + 0x10) + 0x30) == 1)) {
          FUN_1e5dcfe9190(param_1,"Got HTTP failure 417 while waiting for a 100");
        }
        else {
          FUN_1e5dcfe9190(param_1,"Got HTTP failure 417 while sending data");
          FUN_1e5dd004d60(lVar5,2);
          uVar3 = FUN_1e5dd02a290(param_1,lVar5);
          uVar8 = (ulonglong)uVar3;
          if (uVar3 != 0) goto LAB_1e5dd029f9e;
        }
        *(undefined1 *)(param_1 + 0x135f) = 1;
        uVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x11c0));
        *(undefined8 *)(param_1 + 0x1c0) = uVar7;
        FUN_1e5dcffe750(param_1);
      }
      else if (*(char *)(param_1 + 0xa51) == '\0') {
        FUN_1e5dcfe9190(param_1,"HTTP error before end of send, stop sending");
        FUN_1e5dd004d60(lVar5,2);
        uVar3 = FUN_1e5dcffe750(param_1);
        uVar8 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_1e5dd029f9e;
      }
      else {
        FUN_1e5dcfe9190(param_1,"HTTP error before end of send, keep sending");
        lVar5 = FUN_1e5dcfe7420(param_1,&PTR_s_cr_exp100_1e5dd1ba6f0);
        if ((lVar5 != 0) && (0 < *(int *)(*(longlong *)(lVar5 + 0x10) + 0x30))) {
          *(undefined4 *)(*(longlong *)(lVar5 + 0x10) + 0x30) = 0;
          *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xffffffbf | 2;
          FUN_1e5dcff9bf0(param_1,0);
        }
      }
    }
    cVar2 = FUN_1e5dcfe7820(param_1);
    if ((cVar2 != '\0') && (cVar2 = FUN_1e5dcffe7d0(param_1), cVar2 == '\0')) {
      FUN_1e5dcfe9190(param_1,"Keep sending data to get tossed away");
      *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | 2;
    }
  }
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    *(undefined1 *)(param_1 + 0x1dc) = 1;
  }
  if ((*(longlong *)(param_1 + 0x108) == 0) && (*(byte *)(param_1 + 0x150) < 0x14)) {
    *(undefined1 *)(param_1 + 0x1dc) = 1;
  }
  lVar5 = *(longlong *)(param_1 + 0x18);
  if (*(longlong *)(param_1 + 0x1c0) == 0) {
LAB_1e5dd029e3b:
    if ((((*(longlong *)(param_1 + 0x1128) == 0) || (*(char *)(param_1 + 0x1db) != '\0')) ||
        (*(char *)(param_1 + 0x1352) != '\0')) || (*(char *)(param_1 + 0x1e3) != '\0')) {
      if (((*(char *)(param_1 + 0xa36) != '\0') && (*(longlong *)(param_1 + 0x1120) == 0)) &&
         (cVar2 = FUN_1e5dd032d40(param_1,*(undefined8 *)(param_1 + 0x1b0)), cVar2 == '\0')) {
        *(undefined1 *)(param_1 + 0x1da) = 1;
        *(undefined4 *)(param_1 + 0x1378) = 0x130;
        FUN_1e5dcfe9190(param_1,"Simulate an HTTP 304 response");
        FUN_1e5dd004d60(lVar5,2);
      }
    }
    else {
      if (*(longlong *)(param_1 + 0x100) != *(longlong *)(param_1 + 0x1128)) {
        FUN_1e5dcfe90a0(param_1,"HTTP server does not seem to support byte ranges. Cannot resume.");
        uVar8 = 0x21;
        goto LAB_1e5dd029f9e;
      }
      FUN_1e5dcfe9190(param_1,"The entire document is already downloaded");
      FUN_1e5dd004d60(lVar5,2);
      *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xfffffffe;
      *(undefined1 *)(param_1 + 0x1da) = 1;
    }
  }
  else {
    if (*(char *)(lVar5 + 0x3bd) == '\0') {
      *(undefined1 *)(param_1 + 0x1e3) = 1;
      FUN_1e5dcfe9190(param_1,"Ignoring the response-body");
      goto LAB_1e5dd029e3b;
    }
    *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) & 0xfffffffe;
    *(undefined1 *)(param_1 + 0x1da) = 1;
  }
  if ((*(char *)(param_1 + 0x1e7) != '\0') || (*(char *)(param_1 + 0x1e5) != '\0')) {
    *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
    uVar8 = uVar9;
    goto LAB_1e5dd029f9e;
  }
  uVar8 = uVar9;
  if (*(longlong *)(param_1 + 0x100) == -1) goto LAB_1e5dd029f9e;
  if (*(longlong *)(param_1 + 0x6d0) == 0) {
LAB_1e5dd029f4e:
    if (*(char *)(param_1 + 0x1e3) != '\0') goto LAB_1e5dd029f57;
  }
  else {
    if (*(char *)(param_1 + 0x1e3) == '\0') {
      if (*(longlong *)(param_1 + 0x6d0) < *(longlong *)(param_1 + 0x100)) {
        FUN_1e5dcfe90a0(param_1,"Maximum file size exceeded");
        uVar8 = 0x3f;
        goto LAB_1e5dd029f9e;
      }
      goto LAB_1e5dd029f4e;
    }
LAB_1e5dd029f57:
    FUN_1e5dcfe9190(param_1,"setting size while ignoring");
  }
  FUN_1e5dd0070b0(param_1,*(undefined8 *)(param_1 + 0x100));
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_1 + 0x100);
LAB_1e5dd029f9e:
  if ((param_2 != 0) && (uVar3 = FUN_1e5dd02af60(param_1,param_2,param_3), (int)uVar8 == 0)) {
    uVar8 = (ulonglong)uVar3;
  }
  return uVar8;
}

