// RVA 0x4cd308  size 247 B  kind function
// class -
// symbol sub_1E5DD0CD308  category unclassified
// body is Hex-Rays output, unmodified: 004cd308.c
// RVA 0x4CD308  EA 0x1E5DD0CD308  size 247
// name sub_1E5DD0CD308
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CD308(__int64 *a1, _BYTE *a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  if ( !a1 )
    goto LABEL_2;
  *a1 = 0;
  if ( a2 )
  {
    if ( !a3 || !a4 )
    {
LABEL_2:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v9);
      return 22;
    }
    if ( !*a2 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      return 22;
    }
    v11 = 0;
    sub_1E5DD0CC078(a4);
    if ( (*(_DWORD *)(a4 + 20) & 0x2000) != 0 )
      sub_1E5DD0CBC10(a4);
    *(_QWORD *)a4 = 0;
    *(_QWORD *)(a4 + 8) = 0;
    *(_DWORD *)(a4 + 16) = 0;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 20), 0);
    _InterlockedOr((volatile signed __int32 *)(a4 + 20), 0x2000u);
    v12 = sub_1E5DD0E4DE0(a2, a3, a5, a4);
    *a1 = v12;
    if ( !v12 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 20), 0xFFFFDFFF);
      v11 = *(_DWORD *)sub_1E5DD0C5C70();
    }
    sub_1E5DD0CC084(a4);
    return v11;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    return 9;
  }
}

