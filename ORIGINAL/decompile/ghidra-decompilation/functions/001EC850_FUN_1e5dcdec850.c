/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdec850
 * RVA: 0x1EC850
 * Ghidra symbol: FUN_1e5dcdec850
 * Signature: undefined FUN_1e5dcdec850(void)
 */

void FUN_1e5dcdec850(undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
                    undefined8 param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  
  fVar4 = 0.0;
  local_98 = (float)(byte)param_6 * 0.003921569;
  local_94 = (float)param_6._1_1_ * 0.003921569;
  local_90 = (float)param_6._2_1_ * 0.003921569;
  local_8c = (float)param_6._3_1_ * 0.003921569;
  local_res8 = param_1;
  uVar2 = FUN_1e5dcdc7170(&local_98);
  do {
    lVar1 = DAT_1e5dd3ea8c8;
    fVar4 = fVar4 + 6.2831855 / param_5;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    fVar3 = (float)FUN_1e5dd166ed0();
    local_res8 = CONCAT44(local_res8._4_4_,fVar3 * param_4 + param_2);
    fVar3 = (float)FUN_1e5dd169290();
    local_res8 = CONCAT44(fVar3 * param_4 + param_3,(undefined4)local_res8);
    fVar3 = (float)FUN_1e5dd166ed0();
    local_98 = fVar3 * param_4 + param_2;
    fVar3 = (float)FUN_1e5dd169290();
    local_94 = fVar3 * param_4 + param_3;
    FUN_1e5dcdf9d50(*(undefined8 *)(*(longlong *)(lVar1 + 0x4048) + 0x298),&local_98,&local_res8,
                    uVar2,0x3f800000);
  } while (fVar4 < 6.2831855);
  return;
}

