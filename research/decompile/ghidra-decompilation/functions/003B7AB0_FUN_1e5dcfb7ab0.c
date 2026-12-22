/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb7ab0
 * RVA: 0x3B7AB0
 * Ghidra symbol: FUN_1e5dcfb7ab0
 * Signature: undefined FUN_1e5dcfb7ab0(void)
 */

undefined8 FUN_1e5dcfb7ab0(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  short sVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint local_res8 [2];
  longlong local_res20;
  
  uVar6 = (ulonglong)param_2;
  *param_3 = 0;
  param_3[1] = 0;
  uVar4 = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x50) == 0) {
    lVar1 = *(longlong *)(param_1 + 800);
    if ((*(longlong *)(lVar1 + 0x4d8) != 0) && (param_2 < 0x100)) {
      sVar2 = (*(code *)**(undefined8 **)(lVar1 + 0x10e8))(param_2);
      if (*(uint *)(lVar1 + 0x20) != 0) {
        uVar6 = uVar4;
        do {
          if (*(short *)(*(longlong *)(lVar1 + 0x4d8) + uVar6 * 2) == sVar2) {
            if (-1 < (int)uVar6) goto LAB_1e5dcfb7b49;
            break;
          }
          uVar5 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar5;
        } while (uVar5 < *(uint *)(lVar1 + 0x20));
      }
    }
    uVar3 = 0x12;
  }
  else {
LAB_1e5dcfb7b49:
    uVar3 = (**(code **)(param_1 + 0x380))
                      (*(undefined8 *)(param_1 + 8),uVar6,&local_res20,local_res8);
    if ((int)uVar3 == 0) {
      param_3[1] = local_res20;
      if (local_res20 != 0) {
        uVar4 = (ulonglong)local_res8[0] + local_res20;
      }
      param_3[2] = uVar4;
      param_3[3] = local_res20;
      return 0;
    }
  }
  return uVar3;
}

