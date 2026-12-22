// RVA 0x4fd9a0  size 292 B  kind function
// class -
// symbol sub_1E5DD0FD9A0  category unclassified
// body is Hex-Rays output, unmodified: 004fd9a0.c
// RVA 0x4FD9A0  EA 0x1E5DD0FD9A0  size 292
// name sub_1E5DD0FD9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FD9A0(int a1, int a2, const void *a3, size_t a4, void *a5, size_t a6, __int64 a7)
{
  unsigned int v7; // ebx
  void *v11; // rsi
  void *v12; // rcx
  void *v13; // r14
  void *v14; // rbp
  size_t v15; // r15
  unsigned int v16; // edi

  v7 = 0;
  v11 = nullptr;
  if ( a4 )
  {
    v11 = (void *)sub_1E5DD0C5850(a4);
    v12 = v11;
    if ( !v11 )
    {
LABEL_7:
      sub_1E5DD0C58E0(v12);
      v16 = -141;
      goto LABEL_15;
    }
    memmove(v11, a3, a4);
  }
  v13 = nullptr;
  v14 = nullptr;
  v15 = 0;
  if ( a6 )
  {
    v14 = (void *)sub_1E5DD0C5850(a6);
    if ( !v14 )
    {
      v12 = v11;
      goto LABEL_7;
    }
    v13 = a5;
    v15 = a6;
  }
  v16 = sub_1E5DD0FDAD0(a1, a2, (_DWORD)v11, a4, (__int64)v14, a6, a7, 1);
  sub_1E5DD0C58E0(v11);
  if ( v14 )
  {
    if ( v13 )
    {
      if ( v15 )
        memmove(v13, v14, v15);
      sub_1E5DD0C58E0(v14);
    }
    else
    {
      v7 = -151;
    }
  }
LABEL_15:
  if ( !v7 )
    return v16;
  return v7;
}

