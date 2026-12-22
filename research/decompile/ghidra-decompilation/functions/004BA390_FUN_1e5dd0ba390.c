/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ba390
 * RVA: 0x4BA390
 * Ghidra symbol: FUN_1e5dd0ba390
 * Signature: undefined FUN_1e5dd0ba390(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0ba390(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_388 [32];
  ulonglong local_368;
  longlong local_358 [4];
  char local_338 [256];
  char local_238 [512];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_388;
  local_358[1] = 0;
  local_358[2] = 0;
  local_358[3] = 0xf;
  local_358[0] = 0;
  cVar2 = FUN_1e5dd0ba9b0(0,local_358,0,param_2);
  if (0xf < (ulonglong)local_358[3]) {
    if (0xfff < local_358[3] + 1U) {
      if (0x1f < (local_358[0] - *(longlong *)(local_358[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_358[0] + -8),local_358[3] + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar2 != '\0') {
    local_368 = 0;
    FUN_1e5dd13b130(param_1 + 0x68,param_1 + 8,FUN_1e5dd145d40,FUN_1e5dd145ce0);
    do {
      iVar3 = FUN_1e5dd0a02c8(param_1 + 0xea0);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (*(int *)(param_1 + 0xeec) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0xeec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      iVar3 = FUN_1e5dd138d70(param_1 + 0x68);
      FUN_1e5dd0a02d0(param_1 + 0xea0);
    } while ((iVar3 == -0x6900) || (iVar3 == -0x6880));
    if (iVar3 == 0) {
      return 1;
    }
    FUN_1e5dd101530(iVar3,local_338,0x100);
    FUN_1e5dcc2a700(param_2,"error in handshake : ",0x15);
    uVar7 = 0xffffffffffffffff;
    uVar8 = 0xffffffffffffffff;
    do {
      uVar6 = uVar8 + 1;
      lVar1 = uVar8 + 1;
      uVar8 = uVar6;
    } while (local_338[lVar1] != '\0');
    lVar1 = param_2[2];
    if ((ulonglong)(param_2[3] - lVar1) < uVar6) {
      local_368 = uVar6;
      FUN_1e5dcf5c720(param_2,uVar6,0,local_338);
    }
    else {
      param_2[2] = lVar1 + uVar6;
      puVar5 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar5 = (undefined8 *)*param_2;
      }
      FUN_1e5dd16b4d0((longlong)puVar5 + lVar1,local_338,uVar6);
      *(undefined1 *)((longlong)puVar5 + lVar1 + uVar6) = 0;
    }
    if (iVar3 == -0x2700) {
      uVar4 = FUN_1e5dd138d50(param_1 + 0x68);
      FUN_1e5dd160330(local_238,0x200,&DAT_1e5dd1f3fd0,uVar4);
      lVar1 = param_2[2];
      if ((ulonglong)(param_2[3] - lVar1) < 3) {
        local_368 = 3;
        FUN_1e5dcf5c720(param_2,3,0,&DAT_1e5dd1f3fd8);
      }
      else {
        param_2[2] = lVar1 + 3;
        puVar5 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar5 = (undefined8 *)*param_2;
        }
        FUN_1e5dd16b4d0((longlong)puVar5 + lVar1,&DAT_1e5dd1f3fd8,3);
        *(undefined1 *)((longlong)puVar5 + lVar1 + 3) = 0;
      }
      do {
        uVar8 = uVar7 + 1;
        lVar1 = uVar7 + 1;
        uVar7 = uVar8;
      } while (local_238[lVar1] != '\0');
      lVar1 = param_2[2];
      if ((ulonglong)(param_2[3] - lVar1) < uVar8) {
        local_368 = uVar8;
        FUN_1e5dcf5c720(param_2,uVar8,0,local_238);
      }
      else {
        param_2[2] = lVar1 + uVar8;
        if (0xf < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        FUN_1e5dd16b4d0((longlong)param_2 + lVar1,local_238,uVar8);
        *(undefined1 *)((longlong)param_2 + lVar1 + uVar8) = 0;
      }
    }
  }
  FUN_1e5dd0ba6c0(param_1);
  return 0;
}

