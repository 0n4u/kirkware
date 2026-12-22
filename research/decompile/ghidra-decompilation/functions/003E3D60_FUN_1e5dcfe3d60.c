/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe3d60
 * RVA: 0x3E3D60
 * Ghidra symbol: FUN_1e5dcfe3d60
 * Signature: undefined FUN_1e5dcfe3d60(void)
 */

undefined8 FUN_1e5dcfe3d60(longlong param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  char cVar2;
  
  if (param_2 < 0x4f31) {
    if (param_2 == 0x4f30) {
      *(longlong *)(param_1 + 0x9e0) = *param_3;
      return 0;
    }
    switch(param_2) {
    case 0x4e2b:
      goto switchD_1e5dcfe3db0_caseD_4e2b;
    case 0x4e2c:
      lVar1 = *param_3;
      *(longlong *)(param_1 + 0x260) = lVar1;
      if (lVar1 == 0) {
        *(code **)(param_1 + 0x260) = fread;
        *(undefined1 *)(param_1 + 0xa3e) = 0;
        return 0;
      }
      *(undefined1 *)(param_1 + 0xa3e) = 1;
      return 0;
    default:
      return 0x30;
    case 0x4e58:
      lVar1 = *param_3;
      *(longlong *)(param_1 + 0x268) = lVar1;
      *(bool *)(param_1 + 0xc3c) = lVar1 != 0;
      return 0;
    case 0x4e6f:
      *(longlong *)(param_1 + 0x250) = *param_3;
      return 0;
    case 0x4e7e:
      *(longlong *)(param_1 + 0x278) = *param_3;
      return 0;
    case 0x4e8c:
      cVar2 = FUN_1e5dcfed1b0(param_1,8);
      if (cVar2 != '\0') {
        *(longlong *)(param_1 + 0x598) = *param_3;
        return 0;
      }
      return 4;
    case 0x4ea2:
      *(longlong *)(param_1 + 0x280) = *param_3;
      return 0;
    case 0x4eb4:
      *(longlong *)(param_1 + 0x288) = *param_3;
      return 0;
    case 0x4ec3:
      *(longlong *)(param_1 + 0x298) = *param_3;
      return 0;
    case 0x4ec7:
      *(longlong *)(param_1 + 0x238) = *param_3;
      return 0;
    case 0x4ee4:
      *(longlong *)(param_1 + 600) = *param_3;
      return 0;
    case 0x4ee6:
      *(longlong *)(param_1 + 0x990) = *param_3;
      return 0;
    case 0x4ee7:
      *(longlong *)(param_1 + 0x998) = *param_3;
      return 0;
    case 0x4ee8:
      *(longlong *)(param_1 + 0x9a0) = *param_3;
      return 0;
    case 0x4ef0:
      *(longlong *)(param_1 + 0x2a8) = *param_3;
      return 0;
    case 0x4efb:
      lVar1 = *param_3;
      *(longlong *)(param_1 + 0x270) = lVar1;
      *(bool *)(param_1 + 0xc3c) = lVar1 != 0;
      return 0;
    }
  }
  if (param_2 == 0x4f3b) {
    *(longlong *)(param_1 + 0xa18) = *param_3;
    return 0;
  }
  if (param_2 == 0x4f4d) {
    *(longlong *)(param_1 + 0x2d0) = *param_3;
    return 0;
  }
  if (param_2 == 0x4f4f) {
    *(longlong *)(param_1 + 0x2e0) = *param_3;
    return 0;
  }
  if (param_2 == 0x4f58) {
    *(longlong *)(param_1 + 0x2b8) = *param_3;
    return 0;
  }
  return 0x30;
switchD_1e5dcfe3db0_caseD_4e2b:
  lVar1 = *param_3;
  *(longlong *)(param_1 + 0x248) = lVar1;
  if (lVar1 != 0) {
    return 0;
  }
  *(code **)(param_1 + 0x248) = FUN_1e5dd0cc400;
  return 0;
}

