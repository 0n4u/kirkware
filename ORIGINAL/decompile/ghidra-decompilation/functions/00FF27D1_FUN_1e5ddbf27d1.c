/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf27d1
 * RVA: 0xFF27D1
 * Ghidra symbol: FUN_1e5ddbf27d1
 * Signature: undefined FUN_1e5ddbf27d1(void)
 */

void FUN_1e5ddbf27d1(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 in_RAX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 *local_res8;
  
  local_res8[-1] = local_res8[2];
  local_res8[-2] = local_res8[-1];
  local_res8[-3] = local_res8[-2];
  local_res8[-2] = unaff_RBP;
  local_res8[-1] = local_res8[-2];
  local_res8[-2] = in_RAX;
  local_res8[-2] = local_res8[-2] + 0x65bc3f6d;
  lVar1 = local_res8[-2];
  local_res8[-2] = unaff_R12;
  local_res8[2] = lVar1 + -0x65bc3f6d;
  local_res8[-2] = local_res8[-3];
  local_res8[-1] = local_res8[-2];
  local_res8[4] = local_res8[-1];
  local_res8[-1] = *local_res8;
  local_res8[-1] = in_R10;
  LOCK();
  local_res8[-1] = local_res8 + 1;
  UNLOCK();
  puVar2 = (undefined8 *)local_res8[-1];
  puVar2[-1] = *puVar2;
  *puVar2 = unaff_R13;
  puVar2[-1] = in_R11;
  puVar2[-2] = unaff_RSI;
  puVar2[-1] = unaff_R14;
  *puVar2 = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3 ^ (ulonglong)local_res8);
  return;
}

