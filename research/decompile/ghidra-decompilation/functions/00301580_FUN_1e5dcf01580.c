/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf01580
 * RVA: 0x301580
 * Ghidra symbol: FUN_1e5dcf01580
 * Signature: undefined FUN_1e5dcf01580(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

float * FUN_1e5dcf01580(undefined8 param_1,float *param_2,int param_3,char param_4)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  undefined1 local_3908 [8];
  float local_3900;
  float local_38fc;
  longlong local_28;
  
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  FUN_1e5dce0f2b0(local_3908,DAT_1e5dd3ea8c8 + 8);
  iVar2 = FUN_1e5dcf014a0((int)(local_3900 * -0.5),(int)local_3900);
  *param_2 = (float)iVar2;
  if (param_4 == '\0') {
    iVar2 = -100;
  }
  else {
    iVar2 = (int)(local_38fc * -2.0);
  }
  iVar2 = FUN_1e5dcf014a0(iVar2,0xffffffce);
  param_2[1] = (float)iVar2;
  if (param_3 == 0) {
    iVar2 = FUN_1e5dcf014a0(100,200);
    param_2[2] = (float)iVar2 / 100.0;
    iVar2 = FUN_1e5dcf014a0(10,0x46);
    param_2[3] = (float)iVar2 / 100.0;
    uVar1 = FUN_1e5dcf014a0(5,0xff);
    *(undefined1 *)(param_2 + 4) = uVar1;
    fVar3 = (float)FUN_1e5dcf014a0(1,2);
    param_2[5] = fVar3;
  }
  else if (param_3 == 1) {
    iVar2 = FUN_1e5dcf014a0(300,600);
    param_2[2] = (float)iVar2 / 100.0;
    iVar2 = FUN_1e5dcf014a0(1,10);
    param_2[3] = (float)iVar2 / 100.0;
    uVar1 = FUN_1e5dcf014a0(100,200);
    *(undefined1 *)(param_2 + 4) = uVar1;
    param_2[5] = 1.4013e-45;
    fVar3 = (float)FUN_1e5dcf014a0(5,10);
  }
  else {
    if (param_3 != 2) goto LAB_1e5dcf0179e;
    iVar2 = FUN_1e5dcf014a0(0x32,100);
    param_2[2] = (float)iVar2 / 100.0;
    iVar2 = FUN_1e5dcf014a0(0x1e,100);
    param_2[3] = (float)iVar2 / 100.0;
    uVar1 = FUN_1e5dcf014a0(0x32,0x96);
    *(undefined1 *)(param_2 + 4) = uVar1;
    fVar3 = (float)FUN_1e5dcf014a0(2,3);
    param_2[5] = fVar3;
    fVar3 = (float)FUN_1e5dcf014a0(4,8);
  }
  param_2[6] = fVar3;
LAB_1e5dcf0179e:
  if (local_28 != 0) {
    FUN_1e5dcdca910();
  }
  return param_2;
}

