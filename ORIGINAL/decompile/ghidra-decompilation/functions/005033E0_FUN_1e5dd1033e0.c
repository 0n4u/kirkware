/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1033e0
 * RVA: 0x5033E0
 * Ghidra symbol: FUN_1e5dd1033e0
 * Signature: undefined FUN_1e5dd1033e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd1033e0(uint *param_1,undefined8 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 auStack_168 [32];
  uint local_148 [2];
  longlong local_140;
  uint local_138 [68];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  FUN_1e5dd16b110(local_148,0,0x120);
  iVar6 = FUN_1e5dd128b60(0x2000000);
  if ((iVar6 == 0) || (((ulonglong)param_1 >> 2 & 3) == 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)(4 - ((uint)((ulonglong)param_1 >> 2) & 3));
  }
  *(ulonglong *)(param_1 + 2) = uVar8;
  iVar6 = FUN_1e5dd1036b0(local_148,param_2,param_3);
  if (iVar6 == 0) {
    *param_1 = local_148[0];
    iVar7 = FUN_1e5dd128b60(0x2000000);
    if (iVar7 == 0) {
      local_140 = (int)(local_148[0] * 4) + local_140;
      param_1[uVar8 + 4] = local_138[local_140];
      param_1[uVar8 + 5] = local_138[local_140 + 1];
      param_1[uVar8 + 6] = local_138[local_140 + 2];
      puVar9 = local_148 + local_140;
      param_1[uVar8 + 7] = local_138[local_140 + 3];
      puVar10 = param_1 + uVar8 + 8;
      uVar5 = *param_1;
      while (uVar5 = uVar5 - 1, 0 < (int)uVar5) {
        *puVar10 = (&DAT_1e5dd3e8640)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 3)]] ^
                   (&DAT_1e5dd3e8240)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 2)]] ^
                   (&DAT_1e5dd3e7e40)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 1)]] ^
                   (&DAT_1e5dd3e7a40)[(byte)(&DAT_1e5dd3e6840)[(byte)*puVar9]];
        puVar10[1] = (&DAT_1e5dd3e8640)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 7)]] ^
                     (&DAT_1e5dd3e8240)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 6)]] ^
                     (&DAT_1e5dd3e7e40)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 5)]] ^
                     (&DAT_1e5dd3e7a40)[(byte)(&DAT_1e5dd3e6840)[(byte)puVar9[1]]];
        puVar10[2] = (&DAT_1e5dd3e8640)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 0xb)]]
                     ^ (&DAT_1e5dd3e8240)
                       [(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 10)]] ^
                     (&DAT_1e5dd3e7e40)[(byte)(&DAT_1e5dd3e6840)[*(byte *)((longlong)puVar9 + 9)]] ^
                     (&DAT_1e5dd3e7a40)[(byte)(&DAT_1e5dd3e6840)[(byte)puVar9[2]]];
        pbVar1 = (byte *)((longlong)puVar9 + 0xf);
        pbVar2 = (byte *)((longlong)puVar9 + 0xe);
        pbVar3 = (byte *)((longlong)puVar9 + 0xd);
        puVar4 = puVar9 + 3;
        puVar9 = puVar9 + -4;
        puVar10[3] = (&DAT_1e5dd3e8640)[(byte)(&DAT_1e5dd3e6840)[*pbVar1]] ^
                     (&DAT_1e5dd3e8240)[(byte)(&DAT_1e5dd3e6840)[*pbVar2]] ^
                     (&DAT_1e5dd3e7e40)[(byte)(&DAT_1e5dd3e6840)[*pbVar3]] ^
                     (&DAT_1e5dd3e7a40)[(byte)(&DAT_1e5dd3e6840)[(byte)*puVar4]];
        puVar10 = puVar10 + 4;
      }
      *puVar10 = *puVar9;
      puVar10[1] = puVar9[1];
      puVar10[2] = puVar9[2];
      puVar10[3] = puVar9[3];
    }
    else {
      FUN_1e5dd128bd0(param_1 + uVar8 + 4,local_138 + local_140,*param_1);
    }
  }
  FUN_1e5dd1016b0(local_148,0x120);
  return iVar6;
}

