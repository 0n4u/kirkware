/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1c40
 * RVA: 0x1B1C40
 * Ghidra symbol: FUN_1e5dcdb1c40
 * Signature: undefined FUN_1e5dcdb1c40(void)
 */

void FUN_1e5dcdb1c40(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = *param_1;
  do {
    switch(param_3) {
    case 3:
      uVar3 = *param_2;
      param_2 = (uint *)((longlong)param_2 + 1);
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + ((ulonglong)(byte)uVar3 ^ (ulonglong)(uVar2 & 0xff)) * 4)
      ;
    case 2:
      uVar3 = *param_2;
      param_2 = (uint *)((longlong)param_2 + 1);
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + ((ulonglong)(byte)uVar3 ^ (ulonglong)(uVar2 & 0xff)) * 4)
      ;
    case 1:
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 +
                       ((ulonglong)(byte)*param_2 ^ (ulonglong)(uVar2 & 0xff)) * 4);
    case 0:
      *param_1 = uVar2;
      return;
    case 7:
      uVar3 = *param_2;
      param_2 = (uint *)((longlong)param_2 + 1);
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + ((ulonglong)(byte)uVar3 ^ (ulonglong)(uVar2 & 0xff)) * 4)
      ;
    case 6:
      uVar3 = *param_2;
      param_2 = (uint *)((longlong)param_2 + 1);
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + ((ulonglong)(byte)uVar3 ^ (ulonglong)(uVar2 & 0xff)) * 4)
      ;
    case 5:
      uVar3 = *param_2;
      param_2 = (uint *)((longlong)param_2 + 1);
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + ((ulonglong)(byte)uVar3 ^ (ulonglong)(uVar2 & 0xff)) * 4)
      ;
    case 4:
      uVar2 = (uVar2 ^ *param_2) >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)((uVar2 ^ *param_2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      *param_1 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      return;
    }
    uVar3 = (uint)param_2 & 3;
    if (uVar3 == 1) {
LAB_1e5dcdb1cbd:
      uVar1 = *param_2;
      param_2 = (uint *)((longlong)param_2 + 1);
      uVar2 = uVar2 >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + ((ulonglong)(byte)uVar1 ^ (ulonglong)(uVar2 & 0xff)) * 4)
      ;
    }
    else {
      if (uVar3 == 2) {
LAB_1e5dcdb1ca6:
        uVar1 = *param_2;
        param_2 = (uint *)((longlong)param_2 + 1);
        uVar2 = uVar2 >> 8 ^
                *(uint *)(&DAT_1e5dd2558e0 +
                         ((ulonglong)(byte)uVar1 ^ (ulonglong)(uVar2 & 0xff)) * 4);
        goto LAB_1e5dcdb1cbd;
      }
      if (uVar3 == 3) {
        uVar1 = *param_2;
        param_2 = (uint *)((longlong)param_2 + 1);
        uVar2 = uVar2 >> 8 ^
                *(uint *)(&DAT_1e5dd2558e0 +
                         ((ulonglong)(byte)uVar1 ^ (ulonglong)(uVar2 & 0xff)) * 4);
        goto LAB_1e5dcdb1ca6;
      }
    }
    for (iVar4 = (int)(param_3 - uVar3) >> 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      uVar2 = (uVar2 ^ *param_2) >> 8 ^
              *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)((uVar2 ^ *param_2) & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4) ^ param_2[1];
      param_2 = param_2 + 2;
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
      uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
    }
    param_3 = param_3 - uVar3 & 7;
  } while( true );
}

