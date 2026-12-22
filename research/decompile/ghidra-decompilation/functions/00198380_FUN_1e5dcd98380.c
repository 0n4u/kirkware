/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd98380
 * RVA: 0x198380
 * Ghidra symbol: FUN_1e5dcd98380
 * Signature: undefined FUN_1e5dcd98380(void)
 */

undefined8 *
FUN_1e5dcd98380(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  longlong *plVar4;
  ulonglong uVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  uVar8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  uVar9 = 1;
  uVar5 = param_2[2];
  uVar7 = uVar8;
  if (2 < uVar5) {
    do {
      if ((ulonglong)param_2[3] < 0x10) {
        uVar8 = (ulonglong)*(byte *)((longlong)param_2 + uVar7);
        uVar5 = (ulonglong)*(byte *)((longlong)param_2 + uVar7 + 1);
        plVar4 = param_2;
        if (0xf < (ulonglong)param_2[3]) goto LAB_1e5dcd98405;
      }
      else {
        uVar5 = (ulonglong)*(byte *)(uVar7 + 1 + *param_2);
        uVar8 = (ulonglong)*(byte *)(uVar7 + *param_2);
LAB_1e5dcd98405:
        plVar4 = (longlong *)*param_2;
      }
      bVar2 = *(byte *)((longlong)plVar4 + uVar7 + 2);
      FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [uVar8 >> 2],param_3,param_4,uVar9);
      FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [(ulonglong)(((uint)uVar8 & 3) << 4) | uVar5 >> 4]);
      FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [(ulonglong)(((uint)uVar5 & 0xf) << 2) | (ulonglong)(bVar2 >> 6)]);
      FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [bVar2 & 0x3f]);
      uVar8 = uVar7 + 3;
      uVar5 = param_2[2];
      uVar1 = uVar7 + 5;
      uVar7 = uVar8;
    } while (uVar1 < uVar5);
  }
  if (uVar8 < uVar5) {
    plVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar4 = (longlong *)*param_2;
    }
    bVar2 = *(byte *)((longlong)plVar4 + uVar8);
    FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                            [bVar2 >> 2],param_3,param_4,uVar9);
    if (uVar8 + 1 < (ulonglong)param_2[2]) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (longlong *)*param_2;
      }
      bVar3 = *(byte *)((longlong)param_2 + uVar8 + 1);
      FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [(ulonglong)((bVar2 & 3) << 4) | (ulonglong)(bVar3 >> 4)],param_3,
                      param_4,uVar9);
      cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(bVar3 & 0xf) << 2]
      ;
    }
    else {
      FUN_1e5dcc29e30(param_1,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                              [(bVar2 & 3) << 4],param_3,param_4,uVar9);
      cVar6 = '=';
    }
    FUN_1e5dcc29e30(param_1,cVar6,param_3,param_4,uVar9);
    FUN_1e5dcc29e30(param_1,0x3d);
  }
  return param_1;
}

