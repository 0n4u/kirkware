// RVA 0x406e60  size 374 B  kind function
// class -
// symbol sub_1E5DD006E60  category unclassified
// body is Hex-Rays output, unmodified: 00406e60.c
// RVA 0x406E60  EA 0x1E5DD006E60  size 374
// name sub_1E5DD006E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006E60(__int64 a1)
{
  char v2; // si
  unsigned int v3; // eax
  unsigned int v4; // edi
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 2704) = 0;
  v6 = *(_OWORD *)sub_1E5DD010AE0(v7);
  v2 = sub_1E5DD007900(a1, &v6);
  if ( (*(_BYTE *)(a1 + 2828) & 0x10) == 0 )
  {
    if ( *(_QWORD *)(a1 + 624) )
    {
      sub_1E5DCFFA720(a1, 1);
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(a1 + 624))(
             *(_QWORD *)(a1 + 752),
             *(_QWORD *)(a1 + 2760),
             *(_QWORD *)(a1 + 2768),
             *(_QWORD *)(a1 + 2712),
             *(_QWORD *)(a1 + 2720));
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 616) )
        goto LABEL_9;
      sub_1E5DCFFA720(a1, 1);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 616))(*(_QWORD *)(a1 + 752));
    }
    v4 = v3;
    sub_1E5DCFFA720(a1, 0);
    if ( v3 != 268435457 )
    {
      if ( v3 )
      {
        sub_1E5DCFE90A0(a1, "Callback aborted");
        return v4;
      }
      goto LABEL_11;
    }
LABEL_9:
    if ( v2 )
      sub_1E5DD007B90(a1);
LABEL_11:
    if ( (*(_BYTE *)(a1 + 2828) & 0x10) == 0 && !*(_BYTE *)(a1 + 3132) )
      sub_1E5DCFE9A70(*(_QWORD *)(a1 + 496), (__int64)"\n");
  }
  *(_DWORD *)(a1 + 3128) = 0;
  return 0;
}

