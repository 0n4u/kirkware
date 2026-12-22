// RVA 0x4cb4e8  size 356 B  kind function
// class -
// symbol sub_1E5DD0CB4E8  category unclassified
// body is Hex-Rays output, unmodified: 004cb4e8.c
// RVA 0x4CB4E8  EA 0x1E5DD0CB4E8  size 356
// name sub_1E5DD0CB4E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB4E8(unsigned int a1, __int64 a2, __int64 a3)
{
  int v7; // eax
  _BYTE *v8; // r9
  _BYTE *v9; // rcx
  int v10; // eax
  unsigned int v12; // edi
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-18h]

  v14 = &v13;
  if ( a2 )
  {
    sub_1E5DD0CC078(a2);
    if ( (*(_DWORD *)(a2 + 20) & 0x1000) != 0 )
      goto LABEL_12;
    v7 = sub_1E5DD0D3C04(a2);
    if ( (unsigned int)(v7 + 2) <= 1 )
    {
      v9 = &unk_1E5DD2F9410;
      v8 = &unk_1E5DD2F9410;
    }
    else
    {
      v8 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v7 >> 6] + 72LL * (v7 & 0x3F));
      v9 = &unk_1E5DD2F9410;
    }
    if ( v8[57] )
      goto LABEL_11;
    if ( (unsigned int)(v7 + 2) > 1 )
      v9 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v7 >> 6] + 72LL * (v7 & 0x3F));
    if ( (v9[61] & 1) != 0 )
LABEL_11:
      v10 = 0;
    else
LABEL_12:
      v10 = 1;
    if ( v10 )
    {
      if ( --*(_DWORD *)(a2 + 16) < 0 )
      {
        v12 = sub_1E5DD0E46DC(a1, a2, a3);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)a2)++ = a1;
        v12 = (unsigned __int8)a1;
      }
      sub_1E5DD0CC084(a2);
      return v12;
    }
    else
    {
      *(_BYTE *)(a3 + 48) = 1;
      *(_DWORD *)(a3 + 44) = 22;
      sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a3);
      sub_1E5DD1649C0(v14, &loc_1E5DD0CB611);
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    *(_BYTE *)(a3 + 48) = 1;
    *(_DWORD *)(a3 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a3);
    return 0xFFFFFFFFLL;
  }
}

