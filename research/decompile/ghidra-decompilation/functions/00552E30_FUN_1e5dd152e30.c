/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152e30
 * RVA: 0x552E30
 * Ghidra symbol: FUN_1e5dd152e30
 * Signature: undefined FUN_1e5dd152e30(void)
 */

undefined8
FUN_1e5dd152e30(undefined8 param_1,ushort *param_2,ushort *param_3,undefined8 param_4,
               longlong param_5,uint param_6,ulonglong *param_7)

{
  ulonglong uVar1;
  
  *param_7 = 0;
  if ((param_2 <= param_3) &&
     (uVar1 = param_5 + 6, uVar1 <= (ulonglong)((longlong)param_3 - (longlong)param_2))) {
    *param_2 = (ushort)param_5 >> 8 | (ushort)param_5 << 8;
    FUN_1e5dd16b4d0(param_2 + 1,param_4,param_5);
    *(uint *)((longlong)param_2 + param_5 + 2) =
         param_6 >> 0x18 | (param_6 & 0xff0000) >> 8 | (param_6 & 0xff00) << 8 | param_6 << 0x18;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x32f,"write identity",param_2,uVar1);
    *param_7 = uVar1;
    return 0;
  }
  return 0xffff9600;
}

