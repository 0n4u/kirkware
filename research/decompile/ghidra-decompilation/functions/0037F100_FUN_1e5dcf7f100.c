/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7f100
 * RVA: 0x37F100
 * Ghidra symbol: FUN_1e5dcf7f100
 * Signature: undefined FUN_1e5dcf7f100(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf7f100(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined1 auStack_88 [32];
  int local_68;
  uint local_64;
  int local_60 [2];
  char local_58 [24];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *(uint *)(param_1 + 0x38) = (uint)*(ushort *)(param_2 + 0x68);
  iVar5 = FUN_1e5dcf79a70(param_2,0x756e6963);
  if (iVar5 == 0) {
    FUN_1e5dcf85f90(param_1,param_2);
    iVar5 = FUN_1e5dcf853c0(param_1,param_2);
    if (iVar5 != 0) {
      uVar6 = 0xffffffff;
      goto LAB_1e5dcf7f230;
    }
    iVar5 = 0;
    bVar8 = false;
    uVar9 = 1;
    builtin_strncpy(local_58 + 0x10,"8 9",4);
    pcVar7 = local_58;
    local_68 = 0;
    builtin_strncpy(local_58,"0 1 2 3 4 5 6 7 ",0x10);
    do {
      pcVar7 = (char *)FUN_1e5dcf870b0(pcVar7,param_1,local_60,&local_64);
      iVar2 = local_60[0];
      iVar3 = iVar5;
      bVar4 = bVar8;
      if ((((local_64 < 2) &&
           (FUN_1e5dcf75870(**(undefined8 **)(param_1 + 0x30),local_60[0],0x803,&local_68),
           iVar2 != 0)) && (iVar3 = local_68, bVar4 = true, bVar8)) &&
         (iVar3 = iVar5, bVar4 = bVar8, local_68 != iVar5)) {
        uVar9 = 0;
        break;
      }
      bVar8 = bVar4;
      iVar5 = iVar3;
    } while (*pcVar7 != '\0');
    *(undefined1 *)(param_1 + 0x28) = uVar9;
  }
  uVar6 = 0;
LAB_1e5dcf7f230:
  *(undefined8 *)(param_2 + 0x88) = uVar1;
  return uVar6;
}

