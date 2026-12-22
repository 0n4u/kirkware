// RVA 0x5215f0  size 242 B  kind function
// class -
// symbol sub_1E5DD1215F0  category unclassified
// body is Hex-Rays output, unmodified: 005215f0.c
// RVA 0x5215F0  EA 0x1E5DD1215F0  size 242
// name sub_1E5DD1215F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1215F0(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r8
  unsigned int v5; // r8d
  void *v6; // rcx
  unsigned int v7; // ebp

  v3 = *(_DWORD *)a1 & 0x3F;
  *(_BYTE *)(v3 + a1 + 24) = 0x80;
  v5 = v3 + 1;
  v6 = (void *)(v5 + a1 + 24);
  if ( v5 > 0x38 )
  {
    memset(v6, 0, 64 - v5);
    v7 = sub_1E5DD120B50((_DWORD *)a1, (int *)(a1 + 24));
    if ( v7 )
      goto LABEL_7;
    *(_OWORD *)(a1 + 24) = 0;
    *(_OWORD *)(a1 + 40) = 0;
    *(_OWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 72) = 0;
  }
  else
  {
    memset(v6, 0, 56 - v5);
  }
  *(_QWORD *)(a1 + 80) = 8LL * *(_QWORD *)a1;
  v7 = sub_1E5DD120B50((_DWORD *)a1, (int *)(a1 + 24));
  if ( !v7 )
  {
    *a2 = *(_DWORD *)(a1 + 8);
    a2[1] = *(_DWORD *)(a1 + 12);
    a2[2] = *(_DWORD *)(a1 + 16);
    a2[3] = *(_DWORD *)(a1 + 20);
  }
LABEL_7:
  sub_1E5DD1016B0((void *)a1, 0x58u);
  return v7;
}

