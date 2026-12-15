// RVA 0x3a3b60  size 138 B  kind function
// class -
// symbol sub_1E5DCFA3B60  category unclassified
// body is Hex-Rays output, unmodified: 003a3b60.c
// RVA 0x3A3B60  EA 0x1E5DCFA3B60  size 138
// name sub_1E5DCFA3B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA3B60(__int64 a1, int *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  __int64 (__fastcall **v5)(__int64); // rsi
  __int64 v6; // rax
  __int64 v7; // rax

  result = sub_1E5DCF795B0(*(_QWORD *)a1, a2);
  v4 = result;
  if ( !(_DWORD)result )
  {
    v5 = *(__int64 (__fastcall ***)(__int64))(*(_QWORD *)a1 + 472LL);
    v6 = sub_1E5DCF75B70(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 8LL), (__int64)"pshinter");
    if ( v6 && v5 && *v5 )
    {
      v7 = (*v5)(v6);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int))(v7 + 8))(
          **(_QWORD **)(a1 + 56),
          *(unsigned int *)(a1 + 28),
          *(unsigned int *)(a1 + 32),
          0,
          v4);
    }
    return v4;
  }
  return result;
}

