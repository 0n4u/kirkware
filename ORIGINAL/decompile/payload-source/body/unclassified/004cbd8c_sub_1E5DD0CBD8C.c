// RVA 0x4cbd8c  size 275 B  kind function
// class -
// symbol sub_1E5DD0CBD8C  category unclassified
// body is Hex-Rays output, unmodified: 004cbd8c.c
// RVA 0x4CBD8C  EA 0x1E5DD0CBD8C  size 275
// name sub_1E5DD0CBD8C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CBD8C(__int64 a1)
{
  __int64 v2; // rcx
  int v4; // edi
  int v5; // eax
  _BYTE *v6; // r9
  _BYTE *v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+20h] [rbp-18h]

  v10 = &v9;
  if ( a1 )
  {
    sub_1E5DD0CC078(a1);
    v4 = 1;
    if ( (*(_DWORD *)(a1 + 20) & 0x1000) == 0 )
    {
      v5 = sub_1E5DD0D3C04(a1);
      if ( (unsigned int)(v5 + 2) <= 1 )
      {
        v7 = &unk_1E5DD2F9410;
        v6 = &unk_1E5DD2F9410;
      }
      else
      {
        v6 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v5 >> 6] + 72LL * (v5 & 0x3F));
        v7 = &unk_1E5DD2F9410;
      }
      if ( v6[57] )
        goto LABEL_11;
      if ( (unsigned int)(v5 + 2) > 1 )
        v7 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v5 >> 6] + 72LL * (v5 & 0x3F));
      if ( (v7[61] & 1) != 0 )
LABEL_11:
        v4 = 0;
    }
    if ( v4 )
    {
      v8 = sub_1E5DD0CBD40((unsigned __int8 **)a1);
      sub_1E5DD0CC084(a1);
      return v8;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      ((void (*)(void))sub_1E5DD0C1FD4)();
      sub_1E5DD1649C0(v10, &loc_1E5DD0CBE7E);
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v2);
    return 0xFFFFFFFFLL;
  }
}

