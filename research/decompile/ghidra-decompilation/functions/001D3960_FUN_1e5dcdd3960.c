/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3960
 * RVA: 0x1D3960
 * Ghidra symbol: FUN_1e5dcdd3960
 * Signature: undefined FUN_1e5dcdd3960(void)
 */

void FUN_1e5dcdd3960(void)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_res8 [32];
  
  lVar3 = DAT_1e5dd3ea8c8;
  lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((((*(char *)(lVar4 + 0xbc) != '\0') &&
       (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == *(longlong *)(lVar4 + 0x390))) &&
      ((*(char *)(DAT_1e5dd3ea8c8 + 0x4b65) != '\0' || (*(int *)(DAT_1e5dd3ea8c8 + 0x4b70) != 0))))
     && (*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) == *(int *)(lVar4 + 0x158))) {
    lVar1 = DAT_1e5dd3ea8c8 + 0x4b68;
    *(undefined1 *)(DAT_1e5dd3ea8c8 + 0x4b65) = 0;
    FUN_1e5dcdd9520(lVar1);
    if ((*(char *)(lVar3 + 0x4ba9) == '\0') && (*(char *)(lVar3 + 0x4b65) == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(lVar3 + 0x4b64) = uVar2;
    if ((((*(float *)(lVar3 + 0x49c4) < *(float *)(lVar4 + 0x238)) ||
         (*(float *)(lVar3 + 0x49c8) < *(float *)(lVar4 + 0x23c))) ||
        (*(float *)(lVar4 + 0x240) < *(float *)(lVar3 + 0x49cc))) ||
       (*(float *)(lVar4 + 0x244) < *(float *)(lVar3 + 0x49d0))) {
      FUN_1e5dcdd7730(local_res8,lVar4,(float *)(lVar3 + 0x49c4),0);
    }
  }
  return;
}

