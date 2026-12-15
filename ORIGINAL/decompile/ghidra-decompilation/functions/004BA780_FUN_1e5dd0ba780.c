/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ba780
 * RVA: 0x4BA780
 * Ghidra symbol: FUN_1e5dd0ba780
 * Signature: undefined FUN_1e5dd0ba780(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0ba780(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
               longlong param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined1 auStack_188 [32];
  ulonglong local_168;
  longlong local_158;
  char local_148 [256];
  ulonglong local_48;
  ulonglong uVar6;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  lVar1 = param_1 + 0xea0;
  local_158 = lVar1;
  iVar3 = FUN_1e5dd0a02c8(lVar1);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xeec);
    if (iVar3 == 0x7fffffff) {
LAB_1e5dd0ba98d:
      *(int *)(param_1 + 0xeec) = iVar3 + -1;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    uVar4 = FUN_1e5dd0b83b0(param_2,param_3,param_4,param_5);
    LOCK();
    *(undefined4 *)(param_1 + 8) = uVar4;
    UNLOCK();
    if (*(int *)(param_1 + 8) == -1) {
      FUN_1e5dd0a02d0(local_158);
    }
    else {
      FUN_1e5dd0a02d0(local_158);
      cVar2 = FUN_1e5dd0ba9b0(param_1,param_2,1,param_4);
      if (cVar2 != '\0') {
        local_168 = 0;
        FUN_1e5dd13b130(param_1 + 0x68,param_1 + 8,FUN_1e5dd145d40,FUN_1e5dd145ce0);
        do {
          iVar3 = FUN_1e5dd0a02c8(lVar1);
          if (iVar3 != 0) goto LAB_1e5dd0ba99d;
          iVar3 = *(int *)(param_1 + 0xeec);
          if (iVar3 == 0x7fffffff) goto LAB_1e5dd0ba98d;
          iVar3 = FUN_1e5dd138d70(param_1 + 0x68);
          FUN_1e5dd0a02d0(lVar1);
          if (*(longlong **)(param_5 + 0x38) == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d5fc();
          }
          cVar2 = (**(code **)(**(longlong **)(param_5 + 0x38) + 0x10))();
          if (cVar2 != '\0') {
            FUN_1e5dcc2a700(param_4,"Cancellation requested",0x16);
            goto LAB_1e5dd0ba92c;
          }
        } while ((iVar3 == -0x6900) || (iVar3 == -0x6880));
        if (iVar3 == 0) {
          return 1;
        }
        FUN_1e5dd101530(iVar3,local_148,0x100);
        FUN_1e5dcc2a700(param_4,"error in handshake : ",0x15);
        uVar6 = 0xffffffffffffffff;
        do {
          uVar5 = uVar6 + 1;
          lVar1 = uVar6 + 1;
          uVar6 = uVar5;
        } while (local_148[lVar1] != '\0');
        lVar1 = param_4[2];
        if ((ulonglong)(param_4[3] - lVar1) < uVar5) {
          local_168 = uVar5;
          FUN_1e5dcf5c720(param_4,uVar5,0,local_148);
        }
        else {
          param_4[2] = lVar1 + uVar5;
          if (0xf < (ulonglong)param_4[3]) {
            param_4 = (undefined8 *)*param_4;
          }
          FUN_1e5dd16b4d0((longlong)param_4 + lVar1,local_148,uVar5);
          *(undefined1 *)((longlong)param_4 + lVar1 + uVar5) = 0;
        }
      }
LAB_1e5dd0ba92c:
      FUN_1e5dd0ba6c0(param_1);
    }
    return 0;
  }
LAB_1e5dd0ba99d:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

