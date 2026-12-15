/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089b00
 * RVA: 0x489B00
 * Ghidra symbol: FUN_1e5dd089b00
 * Signature: undefined FUN_1e5dd089b00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dd089b00(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_b8 [24];
  longlong lStack_a0;
  longlong local_98 [10];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  if ((param_1 == (longlong *)0x0) || (param_2 == 0)) {
    uVar7 = 0xb;
  }
  else {
    lVar10 = 0;
    lVar6 = lVar10;
    if (*param_1 != -1) {
      lVar11 = (longlong)local_98 + -(longlong)param_1;
      plVar8 = param_1 + 1;
      do {
        lVar5 = 0x4000000000000001;
        if (lVar6 == 4) {
          uVar7 = 8;
LAB_1e5dd089c92:
          puVar9 = local_98 + lVar6 * 2U + 1;
          do {
            puVar2 = puVar9 + 0xfffffffffffffffe;
            puVar9 = puVar9 + 0xfffffffffffffffe;
            FUN_1e5dd087a50(*puVar2,param_3);
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
          return uVar7;
        }
        lVar3 = plVar8[-1];
        *(longlong *)((longlong)&lStack_a0 + -(longlong)param_1 + (longlong)plVar8) = lVar3;
        if (*plVar8 == 0) {
          *(undefined8 *)(lVar11 + (longlong)plVar8) = 0;
        }
        else {
          lVar4 = lVar10;
          if (lVar3 != 0x4000000000000001) {
            do {
              if (lVar5 == -1) {
                uVar7 = 8;
                goto LAB_1e5dd089c86;
              }
              lVar4 = lVar4 + 1;
              lVar5 = *(longlong *)(&DAT_1e5dd1cb600 + lVar4 * 0x18);
            } while (lVar3 != lVar5);
          }
          lVar5 = FUN_1e5dd087470((&DAT_1e5dd1cb608)[lVar4 * 3],param_3);
          *(longlong *)(lVar11 + (longlong)plVar8) = lVar5;
          if (lVar5 == 0) {
            uVar7 = 5;
LAB_1e5dd089c86:
            if (lVar6 == 0) {
              return uVar7;
            }
            goto LAB_1e5dd089c92;
          }
          FUN_1e5dd16b4d0(lVar5,*plVar8,(&DAT_1e5dd1cb608)[lVar4 * 3]);
        }
        lVar6 = lVar6 + 1;
        plVar1 = plVar8 + 1;
        plVar8 = plVar8 + 2;
      } while (*plVar1 != -1);
    }
    local_98[lVar6 * 2] = 0xffffffffffffffff;
    local_98[lVar6 * 2U + 1] = 0;
    FUN_1e5dd16b4d0(param_2,local_98,lVar6 * 0x10 + 0x10);
    uVar7 = 0;
  }
  return uVar7;
}

