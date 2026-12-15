/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe09f0
 * RVA: 0x3E09F0
 * Ghidra symbol: FUN_1e5dcfe09f0
 * Signature: undefined FUN_1e5dcfe09f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1e5dcfe09f0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStack_78 [32];
  undefined1 local_58 [6];
  ushort local_52;
  undefined8 local_40;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 0x2b;
  }
  else {
    FUN_1e5dcfe0790();
    if (param_2 != 0) {
      iVar2 = FUN_1e5dcfe7fd0(param_2,local_58);
      if (iVar2 == 0) {
        lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
        *(longlong *)(param_1 + 0x18) = lVar3;
        if (lVar3 == 0) {
          uVar1 = 0x1b;
        }
        else {
          *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffffff;
          if ((local_52 & 0xf000) == 0x8000) {
            *(undefined8 *)(param_1 + 0x70) = local_40;
            *(code **)(param_1 + 0x28) = FUN_1e5dcfe1160;
          }
          *(code **)(param_1 + 0x20) = FUN_1e5dcfe10e0;
          *(undefined4 *)(param_1 + 0x10) = 2;
          *(code **)(param_1 + 0x30) = FUN_1e5dcfe10a0;
          lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
          if (lVar3 != 0) {
            uVar4 = FUN_1e5dd0be0f0(lVar3,0x2f);
            uVar5 = FUN_1e5dd0be0f0(lVar3,0x5c);
            if (uVar4 == 0) {
              lVar6 = lVar3;
              if (uVar5 != 0) {
                lVar6 = uVar5 + 1;
              }
            }
            else if (uVar5 == 0) {
              lVar6 = uVar4 + 1;
            }
            else {
              if (uVar5 < uVar4) {
                uVar5 = uVar4;
              }
              lVar6 = uVar5 + 1;
            }
            lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(lVar6);
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
            if (lVar6 != 0) {
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x60));
              *(undefined8 *)(param_1 + 0x60) = 0;
              lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(lVar6);
              *(longlong *)(param_1 + 0x60) = lVar3;
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
              if (lVar3 == 0) {
                return 0x1b;
              }
              return 0;
            }
          }
          uVar1 = 0x1b;
        }
      }
      else {
        uVar1 = 0x1a;
      }
    }
  }
  return uVar1;
}

