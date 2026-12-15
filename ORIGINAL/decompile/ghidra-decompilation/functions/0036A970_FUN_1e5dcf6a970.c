/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6a970
 * RVA: 0x36A970
 * Ghidra symbol: FUN_1e5dcf6a970
 * Signature: undefined FUN_1e5dcf6a970(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Control flow encountered bad instruction data */

undefined1 * FUN_1e5dcf6a970(undefined1 *param_1,undefined8 param_2,ulonglong *param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  undefined8 ****ppppuVar10;
  undefined4 *puVar11;
  undefined8 ****ppppuVar12;
  longlong lVar13;
  float10 in_ST0;
  undefined1 local_108 [32];
  undefined8 ***local_e8;
  undefined8 ***local_e0;
  undefined1 local_d8;
  undefined8 ***local_d0;
  undefined8 ***local_c8;
  longlong local_c0;
  int *local_b8;
  ulonglong *local_b0;
  undefined8 ***local_a8;
  undefined8 ***pppuStack_a0;
  undefined8 ***local_98;
  ulonglong local_90;
  undefined8 ***local_88;
  undefined8 ***local_78;
  undefined8 ***pppuStack_70;
  undefined8 ***local_68;
  undefined1 local_5f [7];
  undefined1 local_58;
  undefined1 uStack_57;
  undefined6 uStack_56;
  undefined1 *local_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined1 local_42;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)local_108;
  uVar4 = param_4[1];
  uVar5 = *param_3;
  ppppuVar10 = (undefined8 ****)param_3[1];
  local_58 = (undefined1)param_2;
  uStack_57 = (undefined1)((ulonglong)param_2 >> 8);
  uStack_56 = (undefined6)((ulonglong)param_2 >> 0x10);
  local_b8 = param_4;
  local_b0 = param_3;
  local_50 = param_1;
  if ((-1 < (int)uVar4) && ((undefined8 ****)(ulonglong)uVar4 < ppppuVar10)) {
    local_78 = (undefined8 ***)*param_3;
    local_a8 = (undefined8 ***)*param_3;
    pppuStack_70 = (undefined8 ***)param_3[1];
    local_d0 = (undefined8 ***)param_3[1];
    pppuStack_a0 = &local_c8;
    local_98 = &local_d0;
    local_c8 = (undefined8 ****)(ulonglong)uVar4;
    FUN_1e5dcf65b80(&local_78,&local_a8);
    ppppuVar10 = (undefined8 ****)local_d0;
  }
  cVar2 = (char)param_4[2];
  local_d8 = cVar2 == '\x01';
  if (cVar2 == '\x01') {
    piVar6 = (int *)0x1;
    ppppuVar12 = (undefined8 ****)(local_b0[1] + (longlong)*local_b0);
    ppppuVar10 = (undefined8 ****)*local_b0;
    do {
      pppuStack_a0 = (undefined8 ****)0x0;
      local_98 = (undefined8 ***)((ulonglong)local_98 & 0xffffffff00000000);
      local_c0 = (longlong)ppppuVar12 - (longlong)ppppuVar10;
      pppuStack_70 = (undefined8 ****)0x0;
      local_68 = local_98;
      local_c8 = ppppuVar10;
      local_a8 = ppppuVar12;
      local_78 = ppppuVar12;
      FUN_1e5dcf65f20(&local_c8,&local_78);
      if (ppppuVar10 != (undefined8 ****)local_78) {
        piVar6 = (int *)(((longlong)local_78 - (longlong)ppppuVar10) + (longlong)piVar6);
      }
      if ((undefined8 ****)pppuStack_70 == (undefined8 ****)0x0) break;
      if ((uint)local_68 - 9 < 0x54) {
        bVar3 = *(byte *)((longlong)&UINT_1e5dcf6ac44 + (ulonglong)((uint)local_68 - 9));
        plVar9 = (longlong *)(ulonglong)bVar3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch((uint)local_68) {
        case 9:
          piVar6 = (int *)((longlong)piVar6 + 2);
          goto LAB_1e5dcf6aaff;
        case 10:
          goto switchD_1e5dcf6aab9_caseD_a;
        case 0xb:
          pcVar1 = (char *)((longlong)piVar6 * 2 + -0x26);
          *pcVar1 = *pcVar1 + bVar3;
          break;
        case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x11:
          break;
        case 0x12:
          *piVar6 = *piVar6 + (int)piVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1f:
          if ((undefined8 ****)plVar9[(longlong)piVar6 + 1] == (undefined8 ****)local_78) {
            plVar9[(longlong)piVar6 + 1] = (longlong)ppppuVar12;
          }
          return local_5f;
        }
        *plVar9 = (longlong)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
switchD_1e5dcf6aab9_caseD_a:
      if ((uint)local_68 < 0x100) {
        piVar6 = piVar6 + 1;
      }
      else if ((uint)local_68 < 0x10000) {
        piVar6 = (int *)((longlong)piVar6 + 6);
      }
      else {
        ppppuVar10 = (undefined8 ****)local_78;
        if ((uint)local_68 < 0x110000) {
          piVar6 = (int *)((longlong)piVar6 + 10);
        }
        else {
          for (; ppppuVar10 != (undefined8 ****)pppuStack_70;
              ppppuVar10 = (undefined8 ****)((longlong)ppppuVar10 + 1)) {
            piVar6 = piVar6 + 1;
          }
        }
      }
LAB_1e5dcf6aaff:
      ppppuVar10 = (undefined8 ****)pppuStack_70;
    } while ((undefined8 ****)pppuStack_70 != ppppuVar12);
    param_2 = CONCAT62(uStack_56,CONCAT11(uStack_57,local_58));
    ppppuVar10 = (undefined8 ****)((longlong)piVar6 + 1);
    param_4 = local_b8;
  }
  local_e8 = (undefined8 ****)0x0;
  if ((*param_4 != 0) && (local_e8 = ppppuVar10, cVar2 != '\x01')) {
    local_c8 = (undefined8 ****)0x0;
    local_d0 = &local_c8;
    uVar7 = uVar5;
    if (ppppuVar10 < (undefined8 ****)0x4) {
LAB_1e5dcf6ab6c:
      lVar13 = (longlong)ppppuVar10 + (uVar5 - uVar7);
      param_4 = local_b8;
      local_e8 = local_c8;
      if (lVar13 != 0) {
        local_48 = 0;
        local_44 = 0;
        local_42 = 0;
        if (uVar7 != lVar13 + uVar7) {
          FUN_1e5dd16b4d0(&local_48,uVar7,lVar13);
        }
        puVar11 = &local_48;
        do {
          puVar8 = (undefined4 *)FUN_1e5dcf6f8e0(&local_d0,puVar11,uVar7);
          param_4 = local_b8;
          local_e8 = local_c8;
          if (puVar8 == (undefined4 *)0x0) break;
          uVar7 = (longlong)puVar8 + (uVar7 - (longlong)puVar11);
          puVar11 = puVar8;
        } while ((longlong)puVar8 - (longlong)&local_48 < lVar13);
      }
    }
    else {
      do {
        if ((uVar5 - 3) + (longlong)ppppuVar10 <= uVar7) goto LAB_1e5dcf6ab6c;
        uVar7 = FUN_1e5dcf6f8e0(&local_d0,uVar7,uVar7);
        param_4 = local_b8;
        local_e8 = local_c8;
      } while (uVar7 != 0);
    }
  }
  local_a8 = (undefined8 ***)CONCAT71(local_a8._1_7_,local_d8);
  local_e0 = &local_a8;
  pppuStack_a0 = (undefined8 ***)*local_b0;
  local_98 = (undefined8 ***)local_b0[1];
  local_90 = uVar5;
  local_88 = ppppuVar10;
  FUN_1e5dcf6da00(local_50,param_2,param_4,ppppuVar10);
  return local_50;
}

