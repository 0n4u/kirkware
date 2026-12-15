// RVA 0x425fc0  size 392 B  kind function
// class -
// symbol sub_1E5DD025FC0  category unclassified
// body is Hex-Rays output, unmodified: 00425fc0.c
// RVA 0x425FC0  EA 0x1E5DD025FC0  size 392
// name sub_1E5DD025FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025FC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, _BYTE *a6)
{
  __int64 v6; // rdi
  __int64 v12; // rax
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-18h] BYREF

  v6 = *(_QWORD *)(a2 + 16);
  if ( *(_DWORD *)(v6 + 48) != 1 )
  {
    if ( *(_DWORD *)(v6 + 48) != 2 )
    {
      if ( *(_DWORD *)(v6 + 48) == 3 )
      {
        *a5 = 0;
        *a6 = 0;
        return 26;
      }
      return sub_1E5DCFE7520(a1, *(_QWORD *)(a2 + 8), a3, a4, a5, a6);
    }
    if ( !sub_1E5DCFFEBB0(a1) )
    {
LABEL_8:
      *a5 = 0;
      *a6 = 0;
      return 0;
    }
    *(_DWORD *)(v6 + 48) = 1;
    *(_OWORD *)(v6 + 32) = *(_OWORD *)sub_1E5DD010AE0((__int64)&v14);
    sub_1E5DCFF9AF0(a1, *(int *)(a1 + 2520), 0);
LABEL_7:
    *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xFFFFFFBD | 0x40;
    goto LABEL_8;
  }
  v13 = *(_OWORD *)(v6 + 32);
  v14 = *(_OWORD *)sub_1E5DD010AE0((__int64)v15);
  if ( sub_1E5DD010B70((__int64)&v14, (__int64)&v13) < *(int *)(a1 + 2520) )
    goto LABEL_7;
  v12 = *(_QWORD *)(a2 + 16);
  if ( *(int *)(v12 + 48) > 0 )
  {
    *(_DWORD *)(v12 + 48) = 0;
    *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xFFFFFFBD | 2;
    sub_1E5DCFF9BF0(a1, 0);
  }
  sub_1E5DCFE9190(a1, "Done waiting for 100-continue");
  return sub_1E5DCFE7520(a1, *(_QWORD *)(a2 + 8), a3, a4, a5, a6);
}

