// RVA 0x401e00  size 109 B  kind function
// class -
// symbol sub_1E5DD001E00  category unclassified
// body is Hex-Rays output, unmodified: 00401e00.c
// RVA 0x401E00  EA 0x1E5DD001E00  size 109
// name sub_1E5DD001E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001E00(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v6; // rcx

  *a5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 + 616);
  if ( v6 )
  {
    while ( !*(_BYTE *)(v6 + 36) )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( !v6 )
        goto LABEL_4;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, a1);
  }
  else
  {
LABEL_4:
    sub_1E5DCFE90A0(a1, "recv: no filter connected");
    *a5 = 2;
    return -1;
  }
}

