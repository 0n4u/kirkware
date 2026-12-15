// RVA 0x351680  size 256 B  kind function
// class -
// symbol sub_1E5DCF51680  category unclassified
// body is Hex-Rays output, unmodified: 00351680.c
// RVA 0x351680  EA 0x1E5DCF51680  size 256
// name sub_1E5DCF51680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF51680(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  char v3; // di
  __int64 (__fastcall *v6)(); // rax
  __int64 v7; // rax

  v3 = a3;
  if ( !a1 || a3 > 1 || a2 > 4 )
    return 4294967294LL;
  v6 = (__int64 (__fastcall *)())a1[7];
  if ( !v6 )
  {
    a1[7] = sub_1E5DCF51B30;
    v6 = sub_1E5DCF51B30;
  }
  if ( !a1[8] )
    a1[8] = sub_1E5DCF51B40;
  if ( v6 == sub_1E5DCF51B30 )
    v7 = sub_1E5DD0CB000(64144);
  else
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v6)(a1[9], 64144, 1);
  if ( !v7 )
    return 4294967293LL;
  *(_QWORD *)v7 = a1;
  a1[6] = v7;
  *(_DWORD *)(v7 + 8) = 10;
  *(_QWORD *)(v7 + 32) = 0;
  *(_DWORD *)(v7 + 3188) = 0;
  *(_QWORD *)((char *)a1 + 12) = 0;
  *(_QWORD *)((char *)a1 + 36) = 0;
  *(_BYTE *)(v7 + 44) = v3;
  *(_QWORD *)(v7 + 3168) = 0;
  *(_QWORD *)(v7 + 3160) = 0;
  *(_QWORD *)(v7 + 3152) = 0;
  *(_DWORD *)(v7 + 48) = 0;
  *(_DWORD *)(v7 + 52) = a2;
  return 0;
}

