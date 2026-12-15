// RVA 0x408050  size 397 B  kind function
// class -
// symbol sub_1E5DD008050  category unclassified
// body is Hex-Rays output, unmodified: 00408050.c
// RVA 0x408050  EA 0x1E5DD008050  size 397
// name sub_1E5DD008050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD008050(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rbp
  __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rax
  LPVOID **v12; // rdi

  v4 = *(_QWORD *)(a1 + 24);
  *a4 = 0;
  v9 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a1 + 464) = v9;
  v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)(v9 + 8) = -1;
    *(_QWORD *)(v9 + 576) = -1;
    *(_BYTE *)(v4 + 977) = 1;
    *(_QWORD *)(v9 + 1152) = a2;
    *(_DWORD *)(v9 + 1148) = a3;
    v11 = sub_1E5DCFE1F60(0, (__int64)"Content-Type: application/dns-message");
    *(_QWORD *)v10 = v11;
    if ( v11
      && !(unsigned int)sub_1E5DD009130(
                          a1,
                          (int)v10 + 8,
                          1,
                          a2,
                          *(_QWORD *)(a1 + 2264),
                          *(_QWORD *)(a1 + 232),
                          (__int64)v11) )
    {
      ++*(_DWORD *)(v10 + 1144);
      if ( *(_BYTE *)(v4 + 2015) == 1 || !(unsigned __int8)sub_1E5DD013930(a1) )
        goto LABEL_8;
      if ( !(unsigned int)sub_1E5DD009130(
                            a1,
                            (int)v10 + 576,
                            28,
                            a2,
                            *(_QWORD *)(a1 + 2264),
                            *(_QWORD *)(a1 + 232),
                            *(_QWORD *)v10) )
      {
        ++*(_DWORD *)(v10 + 1144);
LABEL_8:
        *a4 = 1;
        return 0;
      }
    }
    v12 = *(LPVOID ***)(a1 + 464);
    if ( v12 )
    {
      sub_1E5DD008240(a1);
      sub_1E5DCFE2000(*v12);
      **(_QWORD **)(a1 + 464) = 0;
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 464));
      *(_QWORD *)(a1 + 464) = 0;
    }
  }
  return 0;
}

