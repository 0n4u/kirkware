// RVA 0x562270  size 159 B  kind function
// class -
// symbol sub_1E5DD162270  category unclassified
// body is Hex-Rays output, unmodified: 00562270.c
// RVA 0x562270  EA 0x1E5DD162270  size 159
// name sub_1E5DD162270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD162270(__int64 a1, unsigned int **a2)
{
  int v4; // eax
  int v5; // eax
  int *v6; // rax
  int v7; // ecx
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_1E5DD0FEBC0(a2);
  if ( v4 == 1 || v4 == 6 )
    return (unsigned int)-(sub_1E5DD0FEB80((__int64)a2) < (unsigned __int64)*(unsigned int *)(a1 + 12));
  if ( (unsigned int)(v4 - 2) <= 2 )
  {
    v10 = *(_OWORD *)a2;
    v5 = sub_1E5DD0FEBC0((unsigned int **)&v10) - 2;
    if ( v5 && (unsigned int)(v5 - 1) >= 2 )
      v6 = nullptr;
    else
      v6 = *((int **)&v10 + 1);
    v7 = *v6;
    if ( *v6 )
    {
      v8 = *(_DWORD *)(a1 + 8);
      if ( _bittest(&v8, (unsigned __int8)(v7 - 1)) )
        return 0;
    }
  }
  return 0xFFFFFFFFLL;
}

