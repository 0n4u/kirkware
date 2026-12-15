/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf07340
 * RVA: 0x307340
 * Ghidra symbol: FUN_1e5dcf07340
 * Signature: undefined FUN_1e5dcf07340(void)
 */

bool FUN_1e5dcf07340(longlong *param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  *(undefined4 *)((longlong)param_1 + 0x484c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x909) = 0;
  *(undefined1 *)(param_1 + 0x905) = 0xff;
  cVar2 = FUN_1e5dcd31c00();
  if (cVar2 == -0x28) {
    if (param_2 == 1) {
      bVar6 = true;
    }
    else {
      bVar3 = FUN_1e5dcd31c00(param_1);
      uVar5 = (uint)bVar3;
      if (bVar3 != 0xc0) {
        do {
          if (uVar5 - 0xc1 < 2) break;
          iVar4 = FUN_1e5dcf06a00(param_1);
          if (iVar4 == 0) goto LAB_1e5dcf07443;
          bVar3 = FUN_1e5dcd31c00(param_1);
          while (bVar3 == 0xff) {
            lVar1 = *param_1;
            if (*(longlong *)(lVar1 + 0x10) == 0) {
LAB_1e5dcf073ec:
              if (*(ulonglong *)(lVar1 + 200) <= *(ulonglong *)(lVar1 + 0xc0)) goto LAB_1e5dcf07443;
            }
            else {
              iVar4 = (**(code **)(lVar1 + 0x20))(*(undefined8 *)(lVar1 + 0x28));
              if (iVar4 != 0) {
                if (*(int *)(lVar1 + 0x30) != 0) goto LAB_1e5dcf073ec;
                goto LAB_1e5dcf07443;
              }
            }
            bVar3 = FUN_1e5dcd31c00(param_1);
          }
          uVar5 = (uint)bVar3;
        } while (uVar5 != 0xc0);
      }
      *(uint *)(param_1 + 0x906) = (uint)(uVar5 == 0xc2);
      iVar4 = FUN_1e5dcd333e0(param_1,param_2);
      bVar6 = iVar4 != 0;
    }
  }
  else {
LAB_1e5dcf07443:
    bVar6 = false;
  }
  return bVar6;
}

