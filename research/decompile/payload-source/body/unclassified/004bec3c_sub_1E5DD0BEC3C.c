// RVA 0x4bec3c  size 196 B  kind function
// class -
// symbol sub_1E5DD0BEC3C  category unclassified
// body is Hex-Rays output, unmodified: 004bec3c.c
// RVA 0x4BEC3C  EA 0x1E5DD0BEC3C  size 196
// name sub_1E5DD0BEC3C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BEC3C(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rsi

  v6 = nullptr;
  if ( *(int *)(a3 + 4) >= 0 )
    v7 = *a2 + *(unsigned int *)(a3 + 12);
  else
    v7 = (__int64)a2;
  result = (unsigned int)sub_1E5DD0BE984(a1, a2, a3, a4) - 1;
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1 )
    {
      v9 = sub_1E5DD0BDAA4(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
      v10 = *(int *)(a4 + 24);
      if ( (_DWORD)v10 )
        v6 = (__int64 (__fastcall *)(__int64, __int64))(sub_1E5DD0BD79C() + v10);
      return sub_1E5DD0A2258(v7, (__int64 (__fastcall *)(__int64, __int64, _QWORD))v6, v9, 1u);
    }
  }
  else
  {
    v11 = sub_1E5DD0BDAA4(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
    v12 = *(int *)(a4 + 24);
    if ( (_DWORD)v12 )
      v6 = (__int64 (__fastcall *)(__int64, __int64))(sub_1E5DD0BD79C() + v12);
    return sub_1E5DD0A224C(v7, v6, v11);
  }
  return result;
}

