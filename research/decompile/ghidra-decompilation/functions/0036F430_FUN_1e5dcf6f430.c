/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6f430
 * RVA: 0x36F430
 * Ghidra symbol: FUN_1e5dcf6f430
 * Signature: undefined FUN_1e5dcf6f430(void)
 */

void FUN_1e5dcf6f430(undefined8 *param_1,ulonglong param_2,char *param_3)

{
  uint uVar1;
  char *pcVar2;
  
  if ((*(byte *)*param_1 & 1) == 0) {
    *(longlong *)param_1[1] = ((param_2 & 0xffffffff) * 0x1ad7f29b >> 0x14) + 1;
    *(int *)param_1[2] = (int)((ulonglong)*(undefined8 *)param_1[1] >> 0x20);
    *(undefined2 *)param_3 = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)*(uint *)param_1[2] * 2);
    uVar1 = 2;
  }
  else {
    *(longlong *)param_1[1] = ((param_2 & 0xffffffff) * 0x2af31dc5 >> 0x18) + 1;
    *(int *)param_1[2] = (int)((ulonglong)*(undefined8 *)param_1[1] >> 0x20);
    *param_3 = *(char *)param_1[2] + '0';
    uVar1 = 1;
  }
  if ((int)uVar1 < *(int *)*param_1) {
    pcVar2 = param_3 + uVar1;
    do {
      uVar1 = uVar1 + 2;
      *(ulonglong *)param_1[1] = (ulonglong)*(uint *)param_1[1] * 100;
      *(int *)param_1[2] = (int)((ulonglong)*(undefined8 *)param_1[1] >> 0x20);
      *(undefined2 *)pcVar2 = *(undefined2 *)(&DAT_1e5dd191620 + (ulonglong)*(uint *)param_1[2] * 2)
      ;
      pcVar2 = pcVar2 + 2;
    } while ((int)uVar1 < *(int *)*param_1);
  }
  return;
}

