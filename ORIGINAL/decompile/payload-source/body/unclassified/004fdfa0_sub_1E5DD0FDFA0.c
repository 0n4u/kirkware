// RVA 0x4fdfa0  size 543 B  kind function
// class -
// symbol sub_1E5DD0FDFA0  category unclassified
// body is Hex-Rays output, unmodified: 004fdfa0.c
// RVA 0x4FDFA0  EA 0x1E5DD0FDFA0  size 543
// name sub_1E5DD0FDFA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FDFA0(__int64 a1, void *a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  unsigned int v4; // ebx
  char *v8; // rsi
  unsigned int v9; // r13d
  __int64 v10; // rax
  void *v11; // rbp
  unsigned __int64 *v12; // rdx
  int v13; // eax
  int v14; // edi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  size_t v18; // [rsp+20h] [rbp-48h]
  void *v19; // [rsp+80h] [rbp+18h]

  v4 = 0;
  v19 = nullptr;
  v8 = nullptr;
  v18 = 0;
  v9 = -135;
  if ( a3 )
  {
    v10 = sub_1E5DD0C5850(a3);
    v11 = (void *)v10;
    if ( !v10 )
    {
      v12 = a4;
      v13 = -141;
      v14 = -141;
      *a4 = a3;
      *(_BYTE *)(a1 + 4) = 0;
      goto LABEL_16;
    }
    v8 = (char *)v10;
    v18 = a3;
    v19 = a2;
  }
  if ( *(_DWORD *)a1 && (*(_BYTE *)(a1 + 8) & 1) != 0 && (v15 = *(unsigned __int8 *)(a1 + 4), (_BYTE)v15) )
  {
    if ( a3 >= v15 )
    {
      if ( *(_DWORD *)a1 == 1 )
      {
        v13 = sub_1E5DD114A30(a1 + 16, v8, *(unsigned __int8 *)(a1 + 4));
        v14 = v13;
        v11 = v8;
        v12 = a4;
        if ( v13 )
        {
          *a4 = a3;
          *(_BYTE *)(a1 + 4) = 0;
        }
      }
      else
      {
        v12 = a4;
        v13 = -135;
        v14 = -135;
        v11 = v8;
        *a4 = a3;
        *(_BYTE *)(a1 + 4) = 0;
      }
    }
    else
    {
      v12 = a4;
      v13 = -138;
      v14 = -138;
      v11 = v8;
      *a4 = a3;
      *(_BYTE *)(a1 + 4) = 0;
    }
  }
  else
  {
    v12 = a4;
    v14 = -137;
    v13 = -137;
    v11 = v8;
    *a4 = a3;
    *(_BYTE *)(a1 + 4) = 0;
  }
LABEL_16:
  if ( v8 )
  {
    v16 = 0;
    if ( a3 )
    {
      if ( !v13 )
        v16 = *v12;
      memset(&v8[v16], 33, a3 - v16);
    }
  }
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
      v9 = sub_1E5DD114810(a1 + 16);
    *(_DWORD *)(a1 + 8) &= ~1u;
    *(_BYTE *)(a1 + 4) = 0;
    *(_DWORD *)a1 = 0;
  }
  else
  {
    v9 = 0;
  }
  if ( v11 )
  {
    if ( v19 )
    {
      if ( v18 )
        memmove(v19, v11, v18);
      sub_1E5DD0C58E0(v11);
    }
    else
    {
      v4 = -151;
    }
  }
  if ( !v4 )
    v4 = v14;
  if ( !v4 )
    return v9;
  return v4;
}

