/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe19a0
 * RVA: 0x3E19A0
 * Ghidra symbol: FUN_1e5dcfe19a0
 * Signature: undefined FUN_1e5dcfe19a0(void)
 */

ulonglong FUN_1e5dcfe19a0(longlong param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = *(ulonglong *)(param_1 + 0x1b0);
  if ((0xffffffe < uVar2 - 1) && (0xffffffffeffffffc < uVar2 - 0x10000002)) {
    return uVar2;
  }
  if ((*(longlong *)(param_1 + 0x70) != -1) &&
     (uVar2 = 0, *(longlong *)(param_1 + 0x70) <= *(longlong *)(param_1 + 0x88)))
  goto LAB_1e5dcfe1a91;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x10) == 2) {
    if ((*(FILE **)(param_1 + 0x40) != (FILE *)0x0) &&
       (iVar1 = feof(*(FILE **)(param_1 + 0x40)), iVar1 != 0)) goto LAB_1e5dcfe1a91;
LAB_1e5dcfe1a3e:
    if (*(longlong *)(param_1 + 0x20) == 0) goto LAB_1e5dcfe1a91;
    if ((*(byte *)(param_1 + 0x14) & 4) == 0) {
      if (*param_4 != '\0') {
        return 0xfffffffffffffffe;
      }
      *param_4 = '\x01';
    }
    uVar2 = (**(code **)(param_1 + 0x20))(param_2,1,param_3,*(undefined8 *)(param_1 + 0x38));
  }
  else {
    if (*(int *)(param_1 + 0x10) != 4) goto LAB_1e5dcfe1a3e;
    uVar2 = FUN_1e5dcfe15d0(param_2,1,param_3,*(undefined8 *)(param_1 + 0x38),param_4);
  }
  if (((uVar2 & 0xffffffffeffffffe) != 0) || (uVar2 == 1)) {
    if (uVar2 == 0xfffffffffffffffe) {
      return 0xfffffffffffffffe;
    }
    if (uVar2 != 0xffffffffffffffff) {
      *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + uVar2;
    }
  }
LAB_1e5dcfe1a91:
  *(ulonglong *)(param_1 + 0x1b0) = uVar2;
  return uVar2;
}

