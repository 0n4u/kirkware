// RVA 0x2fa00  size 152 B  kind function
// class -
// symbol sub_1E5DCC2FA00  category unknown
// body is Hex-Rays output, unmodified: 0002fa00.c
// RVA 0x2FA00  EA 0x1E5DCC2FA00  size 152
// name sub_1E5DCC2FA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2FA00(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax

  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
    sub_1E5DCC2F420(a2, a3);
    return a2;
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 7;
    *(_QWORD *)(a2 + 24) = 15;
    *(_DWORD *)a2 = 1852534389;
    *(_WORD *)(a2 + 4) = 30575;
    *(_BYTE *)(a2 + 6) = 110;
    *(_BYTE *)(a2 + 7) = 0;
    return a2;
  }
}

