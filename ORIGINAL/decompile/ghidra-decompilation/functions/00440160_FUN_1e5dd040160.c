/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040160
 * RVA: 0x440160
 * Ghidra symbol: FUN_1e5dd040160
 * Signature: undefined FUN_1e5dd040160(void)
 */

undefined8
FUN_1e5dd040160(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,longlong param_6,undefined8 param_7)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 local_58 [8];
  longlong local_50;
  undefined1 local_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  FUN_1e5dd0400c0(param_6);
  iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"NTLM",&local_50);
  if (iVar1 != 0) {
    FUN_1e5dcfe90a0(param_1,"SSPI: could not get auth info");
    return 0x5e;
  }
  *(ulonglong *)(param_6 + 0x50) = (ulonglong)*(uint *)(local_50 + 8);
  (**(code **)(DAT_1e5dd3e4128 + 0x80))();
  lVar2 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(*(undefined8 *)(param_6 + 0x50));
  *(longlong *)(param_6 + 0x58) = lVar2;
  if (lVar2 != 0) {
    lVar2 = 0;
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      lVar2 = param_6 + 0x18;
      uVar3 = FUN_1e5dd037ed0(param_2,param_3,lVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    *(longlong *)(param_6 + 0x48) = lVar2;
    uVar4 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    *(ulonglong *)(param_6 + 8) = uVar4;
    if (uVar4 != 0) {
      uVar5 = *(ulonglong *)(param_6 + 0x48);
      uVar6 = 0;
      iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x18))(0,L"NTLM",2,0,uVar5,0,0,uVar4,local_48);
      if (iVar1 != 0) {
        return 0x43;
      }
      lVar2 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
      *(longlong *)(param_6 + 0x10) = lVar2;
      if (lVar2 != 0) {
        lVar2 = FUN_1e5dd0386d0(param_4,param_5,0);
        *(longlong *)(param_6 + 0x70) = lVar2;
        if (lVar2 != 0) {
          local_38 = &local_30;
          local_28 = *(undefined8 *)(param_6 + 0x58);
          local_40 = 0;
          local_3c = 1;
          local_2c = 2;
          local_30 = FUN_1e5dcfe84e0(*(undefined8 *)(param_6 + 0x50));
          iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x30))
                            (*(undefined8 *)(param_6 + 8),0,*(undefined8 *)(param_6 + 0x70),0,
                             uVar5 & 0xffffffff00000000,uVar6 & 0xffffffff00000000,0,
                             uVar4 & 0xffffffff00000000,*(undefined8 *)(param_6 + 0x10),&local_40,
                             local_58,local_48);
          if (iVar1 - 0x90313U < 2) {
            (**(code **)(DAT_1e5dd3e4128 + 0x40))(*(undefined8 *)(param_6 + 0x10),&local_40);
          }
          else {
            if (iVar1 == -0x7ff6fd00) {
              return 0x1b;
            }
            if ((iVar1 != 0) && (iVar1 != 0x90312)) {
              return 0x5e;
            }
          }
          FUN_1e5dd03eb70(param_7,*(undefined8 *)(param_6 + 0x58),local_30,0);
          return 0;
        }
      }
    }
  }
  return 0x1b;
}

