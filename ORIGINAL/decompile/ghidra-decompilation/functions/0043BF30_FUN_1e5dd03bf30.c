/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03bf30
 * RVA: 0x43BF30
 * Ghidra symbol: FUN_1e5dd03bf30
 * Signature: undefined FUN_1e5dd03bf30(void)
 */

int FUN_1e5dd03bf30(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  char cVar5;
  ulonglong uVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [8];
  undefined8 local_20;
  ulonglong local_18;
  
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = 0;
  lVar1 = FUN_1e5dd03da70(&local_48,param_2,param_3,0);
  if (lVar1 != 0) {
    uVar3 = CONCAT44(uStack_34,local_38);
    lVar1 = FUN_1e5dd03da70(local_28,CONCAT44(uStack_3c,uStack_40),uVar3,0);
    if (((lVar1 != 0) && (lVar1 = FUN_1e5dd03da70(param_1 + 0xc,lVar1,uVar3,0), lVar1 != 0)) &&
       (lVar1 = FUN_1e5dd03da70(param_1 + 0x10,lVar1,uVar3,0), lVar1 != 0)) {
      param_1[5] = &DAT_1e5dd1bda80;
      param_1[4] = 0;
      param_1[6] = &DAT_1e5dd1bda81;
      lVar1 = FUN_1e5dd03da70(&local_48,local_20,local_18,0);
      if ((lVar1 != 0) &&
         ((uVar6 = local_18, uStack_30._1_1_ != '\0' ||
          ((lVar2 = FUN_1e5dd03da70(param_1 + 4,CONCAT44(uStack_3c,uStack_40),
                                    CONCAT44(uStack_34,local_38),0), lVar2 != 0 &&
           (lVar1 = FUN_1e5dd03da70(&local_48,lVar1,local_18,0), uVar6 = local_18, lVar1 != 0))))))
      {
        *(undefined4 *)(param_1 + 8) = local_48;
        *(undefined4 *)((longlong)param_1 + 0x44) = uStack_44;
        *(undefined4 *)(param_1 + 9) = uStack_40;
        *(undefined4 *)((longlong)param_1 + 0x4c) = uStack_3c;
        *(undefined4 *)(param_1 + 10) = local_38;
        *(undefined4 *)((longlong)param_1 + 0x54) = uStack_34;
        *(undefined4 *)(param_1 + 0xb) = uStack_30;
        *(undefined4 *)((longlong)param_1 + 0x5c) = uStack_2c;
        uVar3 = FUN_1e5dd03da70(param_1 + 0xc,lVar1,uVar6,0);
        lVar1 = FUN_1e5dd03da70(param_1 + 0x14,uVar3,uVar6,0);
        if ((lVar1 != 0) && (lVar1 = FUN_1e5dd03da70(&local_48,lVar1,uVar6,0), lVar1 != 0)) {
          uVar3 = CONCAT44(uStack_34,local_38);
          lVar2 = FUN_1e5dd03da70(param_1 + 0x18,CONCAT44(uStack_3c,uStack_40),uVar3,0);
          if (((lVar2 != 0) && (lVar2 = FUN_1e5dd03da70(param_1 + 0x1c,lVar2,uVar3,0), lVar2 != 0))
             && ((lVar1 = FUN_1e5dd03da70(param_1 + 0x20,lVar1,uVar6,0), lVar1 != 0 &&
                 (((uVar4 = FUN_1e5dd03da70(param_1 + 0x24,lVar1,uVar6,0), uVar4 != 0 &&
                   (lVar1 = FUN_1e5dd03da70(param_1 + 0x28,param_1[0x25],param_1[0x26],0),
                   lVar1 != 0)) &&
                  (lVar1 = FUN_1e5dd03da70(param_1 + 0x2c,lVar1,param_1[0x26],0), lVar1 != 0)))))) {
            *(undefined1 *)((longlong)param_1 + 0x1b9) = 0;
            param_1[0x32] = &DAT_1e5dd243c45;
            param_1[0x31] = &DAT_1e5dd243c45;
            param_1[0x36] = &DAT_1e5dd243c45;
            param_1[0x35] = &DAT_1e5dd243c45;
            param_1[0x3a] = &DAT_1e5dd243c45;
            param_1[0x39] = &DAT_1e5dd243c45;
            *(undefined1 *)((longlong)param_1 + 0x199) = 0;
            uStack_30._0_2_ = (ushort)(byte)uStack_30;
            *(undefined1 *)((longlong)param_1 + 0x1d9) = 0;
            param_1[0x34] = 0;
            param_1[0x30] = 0;
            param_1[0x38] = 0;
            if (uVar4 < uVar6) {
              uVar4 = FUN_1e5dd03da70(&local_48,uVar4,uVar6,0);
              if (uVar4 == 0) {
                return -1;
              }
              if (uStack_30._1_1_ == '\x01') {
                *(undefined4 *)(param_1 + 0x30) = local_48;
                *(undefined4 *)((longlong)param_1 + 0x184) = uStack_44;
                *(undefined4 *)(param_1 + 0x31) = uStack_40;
                *(undefined4 *)((longlong)param_1 + 0x18c) = uStack_3c;
                *(undefined4 *)(param_1 + 0x32) = local_38;
                *(undefined4 *)((longlong)param_1 + 0x194) = uStack_34;
                *(undefined4 *)(param_1 + 0x33) = uStack_30;
                *(undefined4 *)((longlong)param_1 + 0x19c) = uStack_2c;
                if (uVar6 <= uVar4) {
                  return 0;
                }
                uVar4 = FUN_1e5dd03da70(&local_48,uVar4,uVar6,0);
                if (uVar4 == 0) {
                  return -1;
                }
              }
              cVar5 = uStack_30._1_1_;
              if (uStack_30._1_1_ == '\x02') {
                *(undefined4 *)(param_1 + 0x34) = local_48;
                *(undefined4 *)((longlong)param_1 + 0x1a4) = uStack_44;
                *(undefined4 *)(param_1 + 0x35) = uStack_40;
                *(undefined4 *)((longlong)param_1 + 0x1ac) = uStack_3c;
                *(undefined4 *)(param_1 + 0x36) = local_38;
                *(undefined4 *)((longlong)param_1 + 0x1b4) = uStack_34;
                *(undefined4 *)(param_1 + 0x37) = uStack_30;
                *(undefined4 *)((longlong)param_1 + 0x1bc) = uStack_2c;
                if (uVar6 <= uVar4) {
                  return 0;
                }
                lVar1 = FUN_1e5dd03da70(&local_48,uVar4,uVar6,0);
                if (lVar1 == 0) {
                  return -1;
                }
                cVar5 = uStack_30._1_1_;
              }
              if (cVar5 == '\x03') {
                lVar1 = FUN_1e5dd03da70(param_1 + 0x38,CONCAT44(uStack_3c,uStack_40),
                                        CONCAT44(uStack_34,local_38),0);
                return (lVar1 != 0) - 1;
              }
            }
            return 0;
          }
        }
      }
    }
  }
  return -1;
}

