/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6570
 * RVA: 0x3E6570
 * Ghidra symbol: FUN_1e5dcfe6570
 * Signature: undefined FUN_1e5dcfe6570(void)
 */

undefined4
FUN_1e5dcfe6570(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
               ulonglong *param_5,undefined1 *param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  *(undefined1 *)(lVar1 + 0x47) = 0;
  if (*(char *)(lVar1 + 0x45) != '\0') {
    *param_5 = 0;
    *param_6 = 0;
    return *(undefined4 *)(lVar1 + 0x40);
  }
  if (*(char *)(lVar1 + 0x44) != '\0') {
    *param_5 = 0;
    *param_6 = 1;
    return 0;
  }
  uVar4 = param_4;
  if (((-1 < *(longlong *)(lVar1 + 0x30)) &&
      (uVar2 = *(longlong *)(lVar1 + 0x30) - *(longlong *)(lVar1 + 0x38), uVar4 = 0,
      0 < (longlong)uVar2)) && (uVar4 = param_4, (longlong)uVar2 < (longlong)param_4)) {
    uVar4 = uVar2;
  }
  if ((*(longlong *)(lVar1 + 0x20) != 0) && (uVar4 != 0)) {
    FUN_1e5dcffa720(param_1,1);
    uVar2 = (**(code **)(lVar1 + 0x20))(param_3,1,uVar4,*(undefined8 *)(lVar1 + 0x28));
    FUN_1e5dcffa720(param_1,0);
    *(undefined1 *)(lVar1 + 0x46) = 1;
    if (uVar2 != 0) {
      if (uVar2 == 0x10000000) {
        FUN_1e5dcfe90a0(param_1,"operation aborted by callback");
        *param_5 = 0;
        *param_6 = 0;
        *(undefined1 *)(lVar1 + 0x45) = 1;
        *(undefined4 *)(lVar1 + 0x40) = 0x2a;
        return 0x2a;
      }
      if (uVar2 == 0x10000001) {
        if ((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x9c) & 0x10) != 0) {
          FUN_1e5dcfe90a0(param_1,"Read callback asked for PAUSE when not supported");
          return 0x1a;
        }
        FUN_1e5dcfe93b0(param_1,"cr_in_read, callback returned CURL_READFUNC_PAUSE");
        *(undefined1 *)(lVar1 + 0x47) = 1;
        *(uint *)(param_1 + 0x14c) = *(uint *)(param_1 + 0x14c) | 0x20;
        *param_5 = 0;
        *param_6 = 0;
      }
      else {
        if (uVar4 < uVar2) {
          FUN_1e5dcfe90a0(param_1,"read function returned funny value");
          *param_5 = 0;
          *param_6 = 0;
          *(undefined1 *)(lVar1 + 0x45) = 1;
          *(undefined4 *)(lVar1 + 0x40) = 0x1a;
          return 0x1a;
        }
        lVar3 = *(longlong *)(lVar1 + 0x38) + uVar2;
        *(longlong *)(lVar1 + 0x38) = lVar3;
        if (-1 < *(longlong *)(lVar1 + 0x30)) {
          *(bool *)(lVar1 + 0x44) = *(longlong *)(lVar1 + 0x30) <= lVar3;
        }
        *param_5 = uVar2;
        *param_6 = *(undefined1 *)(lVar1 + 0x44);
      }
      goto LAB_1e5dcfe6781;
    }
  }
  if ((-1 < *(longlong *)(lVar1 + 0x30)) &&
     (*(longlong *)(lVar1 + 0x38) < *(longlong *)(lVar1 + 0x30))) {
    FUN_1e5dcfe90a0(param_1,"client read function EOF fail, only %lld/%lld of needed bytes read");
    return 0x1a;
  }
  *param_5 = 0;
  *param_6 = 1;
  *(undefined1 *)(lVar1 + 0x44) = 1;
LAB_1e5dcfe6781:
  FUN_1e5dcfe93b0(param_1,"cr_in_read(len=%zu, total=%lld, read=%lld) -> %d, nread=%zu, eos=%d",
                  uVar4,*(undefined8 *)(lVar1 + 0x30),*(undefined8 *)(lVar1 + 0x38),0,*param_5,
                  *param_6);
  return 0;
}

