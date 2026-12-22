// RVA 0x401e70  size 118 B  kind function
// class -
// symbol sub_1E5DD001E70  category unclassified
// body is Hex-Rays output, unmodified: 00401e70.c
// RVA 0x401E70  EA 0x1E5DD001E70  size 118
// name sub_1E5DD001E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001E70(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  __int64 v7; // rcx

  *a6 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 + 616);
  if ( v7 )
  {
    while ( !*(_BYTE *)(v7 + 36) )
    {
      v7 = *(_QWORD *)(v7 + 8);
      if ( !v7 )
        goto LABEL_4;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a1);
  }
  else
  {
LABEL_4:
    sub_1E5DCFE90A0(a1, "send: no filter connected");
    *a6 = 2;
    return -1;
  }
}

