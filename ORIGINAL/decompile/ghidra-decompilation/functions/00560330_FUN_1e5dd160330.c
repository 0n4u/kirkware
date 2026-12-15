/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd160330
 * RVA: 0x560330
 * Ghidra symbol: FUN_1e5dd160330
 * Signature: undefined FUN_1e5dd160330(void)
 */

int FUN_1e5dd160330(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  
  puVar4 = &DAT_1e5dd223ca0;
  uVar5 = param_2;
  do {
    if ((*puVar4 & param_4) != 0) {
      iVar2 = FUN_1e5dcc2b4f0(param_1,uVar5,"%s%s\n",param_3,*(undefined8 *)(puVar4 + 2));
      if (iVar2 < 0) {
        return -0x2980;
      }
      uVar3 = (ulonglong)iVar2;
      if (uVar5 <= uVar3) {
        return -0x2980;
      }
      uVar5 = uVar5 - uVar3;
      param_1 = param_1 + uVar3;
      param_4 = param_4 ^ *puVar4;
    }
    puVar1 = puVar4 + 6;
    puVar4 = puVar4 + 4;
    if (*(longlong *)puVar1 == 0) {
      if (param_4 != 0) {
        iVar2 = FUN_1e5dcc2b4f0(param_1,uVar5,"%sUnknown reason (this should not happen)\n",param_3)
        ;
        if ((iVar2 < 0) || (uVar5 <= (ulonglong)(longlong)iVar2)) {
          return -0x2980;
        }
        uVar5 = uVar5 - (longlong)iVar2;
      }
      return (int)param_2 - (int)uVar5;
    }
  } while( true );
}

