/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd6320
 * RVA: 0x3D6320
 * Ghidra symbol: FUN_1e5dcfd6320
 * Signature: undefined FUN_1e5dcfd6320(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 *
FUN_1e5dcfd6320(longlong param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_300 [144];
  undefined8 uStack_270;
  undefined1 auStack_268 [32];
  int local_248;
  int local_240;
  int local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  piVar7 = &local_238;
  local_228 = *(undefined4 *)(param_1 + 0x40);
  local_224 = *(undefined4 *)(param_1 + 0x44);
  local_234 = param_5;
  local_230 = param_2;
  local_22c = param_3;
  local_238 = param_4;
  do {
    uVar1 = piVar7[5];
    uVar2 = piVar7[1];
    iVar8 = piVar7[3];
    uVar5 = -*(int *)(param_1 + 4);
    uVar4 = uVar1;
    if ((int)uVar2 < (int)uVar1) {
      uVar4 = uVar2;
    }
    if (iVar8 < (int)(uVar4 & uVar5)) {
LAB_1e5dcfd6491:
      piVar7[8] = piVar7[4];
      iVar6 = piVar7[4] + piVar7[2];
      piVar7[9] = uVar1;
      piVar7[6] = iVar6 >> 1;
      piVar7[4] = iVar6 + *piVar7 + piVar7[2] >> 2;
      piVar7[7] = (int)(uVar1 + iVar8) >> 1;
      piVar7[5] = (int)(uVar1 + iVar8 + uVar2 + iVar8) >> 2;
      piVar7[2] = *piVar7 + piVar7[2] >> 1;
      piVar7[3] = (int)(uVar2 + iVar8) >> 1;
      piVar7 = piVar7 + 4;
    }
    else {
      uVar4 = uVar2;
      if ((int)uVar2 < (int)uVar1) {
        uVar4 = uVar1;
      }
      if ((int)((uVar4 - 1) + *(int *)(param_1 + 4) & uVar5) < iVar8) goto LAB_1e5dcfd6491;
      if (uVar1 == uVar2) {
        piVar7 = piVar7 + -4;
        *(int *)(param_1 + 0x40) = param_4;
        *(uint *)(param_1 + 0x44) = uVar2;
      }
      else {
        iVar8 = ((int)uVar2 <= (int)uVar1) + 1;
        if (*(int *)(param_1 + 0x70) != iVar8) {
          if (*(int *)(param_1 + 0x70) != 0) {
            uStack_270 = 0x1e5dcfd6401;
            cVar3 = FUN_1e5dcfd6eb0(param_1);
            if (cVar3 != '\0') {
              return (undefined1 *)0x1;
            }
          }
          uStack_270 = 0x1e5dcfd6413;
          cVar3 = FUN_1e5dcfd7430(param_1,iVar8);
          if (cVar3 != '\0') {
            return (undefined1 *)0x1;
          }
        }
        iVar8 = *(int *)(param_1 + 0x4c);
        local_248 = *(int *)(param_1 + 0x48);
        if ((int)uVar1 < (int)uVar2) {
          uStack_270 = 0x1e5dcfd6445;
          local_240 = iVar8;
          cVar3 = FUN_1e5dcfd61c0(param_1,2,piVar7,&LAB_1e5dcfd78c0);
        }
        else {
          local_240 = -local_248;
          piVar7[1] = -piVar7[1];
          local_248 = -iVar8;
          piVar7[3] = -piVar7[3];
          piVar7[5] = -piVar7[5];
          uStack_270 = 0x1e5dcfd6478;
          cVar3 = FUN_1e5dcfd61c0(param_1,2,piVar7,&LAB_1e5dcfd78c0);
          piVar7[1] = -piVar7[1];
        }
        if (cVar3 != '\0') {
          return (undefined1 *)0x1;
        }
        piVar7 = piVar7 + -4;
        *(int *)(param_1 + 0x40) = param_4;
        *(uint *)(param_1 + 0x44) = uVar2;
      }
    }
    if (piVar7 < &local_238) {
      return auStack_300;
    }
    param_4 = *piVar7;
  } while( true );
}

