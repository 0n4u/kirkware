// RVA 0x395080  size 169 B  kind function
// class -
// symbol sub_1E5DCF95080  category unclassified
// body is Hex-Rays output, unmodified: 00395080.c
// RVA 0x395080  EA 0x1E5DCF95080  size 169
// name sub_1E5DCF95080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF95080(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 *v4; // rcx
  __int64 (__fastcall *v5)(__int64, _QWORD, _QWORD, _DWORD *); // r10
  _DWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]

  result = *(_QWORD *)a1;
  v4 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)a1 + 208LL) + 80LL);
  if ( v4 )
  {
    result = *v4;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*v4 + 16);
    if ( v5 )
    {
      v6[0] = *(_DWORD *)(a1 + 72);
      v7 = *(_DWORD *)(a1 + 76);
      v6[1] = 0;
      v8 = 0;
      result = v5(v4[1], a2, 0, v6);
      if ( !(_DWORD)result )
      {
        *(_DWORD *)(a1 + 72) = SLOWORD(v6[0]);
        result = (unsigned __int16)v7;
        *(_DWORD *)(a1 + 76) = (unsigned __int16)v7;
        *(_QWORD *)(a1 + 264) = 0;
        if ( !*(_BYTE *)(a1 + 84) )
        {
          *(_BYTE *)(a1 + 84) = 1;
          *(_DWORD *)(a1 + 80) = result;
        }
      }
    }
  }
  return result;
}

