// RVA 0x38a70  size 122 B  kind function
// class -
// symbol sub_1E5DCC38A70  category crt-stl
// body is Hex-Rays output, unmodified: 00038a70.c
// RVA 0x38A70  EA 0x1E5DCC38A70  size 122
// name sub_1E5DCC38A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC38A70(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  bool v6; // al
  __int64 v7; // rcx

  *(_QWORD *)a1 = a2;
  v4 = *(_QWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 72);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *(int *)(*(_QWORD *)a2 + 4LL);
  if ( *(_DWORD *)(v5 + a2 + 16) )
  {
    v6 = 0;
  }
  else
  {
    v7 = *(_QWORD *)(v5 + a2 + 80);
    if ( !v7 || v7 == a2 )
    {
      v6 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v7);
      v6 = *(_DWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 16) == 0;
    }
  }
  *(_BYTE *)(a1 + 8) = v6;
  return a1;
}

