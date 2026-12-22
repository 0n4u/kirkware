// RVA 0x487af0  size 196 B  kind function
// class -
// symbol sub_1E5DD087AF0  category unclassified
// body is Hex-Rays output, unmodified: 00487af0.c
// RVA 0x487AF0  EA 0x1E5DD087AF0  size 196
// name sub_1E5DD087AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087AF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  void (__fastcall *v7)(void *); // rax
  void *v8; // rcx
  void (__fastcall *v9)(_QWORD, void *); // rax
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD *); // r9

  v3 = *(_QWORD *)(a1 + 16);
  if ( a3[1] != v3 && v3 )
  {
    v7 = *(void (__fastcall **)(void *))(a1 + 32);
    v8 = *(void **)a1;
    if ( v7 )
    {
      v7(v8);
    }
    else if ( a2 && (v9 = *(void (__fastcall **)(_QWORD, void *))(a2 + 8)) != nullptr )
    {
      v9(*(_QWORD *)(a2 + 16), v8);
    }
    else
    {
      sub_1E5DD0C58E0(v8);
    }
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = -1;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_QWORD *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 8) = *a3;
  v10 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))a3[1];
  if ( v10 )
    return v10(a1, a2, a3);
  else
    return 0;
}

