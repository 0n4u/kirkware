// RVA 0x4fb170  size 331 B  kind function
// class -
// symbol sub_1E5DD0FB170  category unclassified
// body is Hex-Rays output, unmodified: 004fb170.c
// RVA 0x4FB170  EA 0x1E5DD0FB170  size 331
// name sub_1E5DD0FB170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB170(int a1, const void *a2, size_t a3, void *a4, size_t a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  void *v11; // rsi
  void *v12; // rcx
  void *v13; // r14
  void *v14; // rbp
  size_t v15; // r15
  unsigned int v16; // edi
  unsigned int v17; // eax

  v6 = 0;
  *a6 = 0;
  if ( (a1 & 0x7F000000) != 0x2000000 )
    return 4294967161LL;
  v11 = nullptr;
  if ( !a3 )
  {
LABEL_6:
    v13 = nullptr;
    v14 = nullptr;
    v15 = 0;
    if ( a5 )
    {
      v14 = (void *)sub_1E5DD0C5850(a5);
      if ( !v14 )
      {
        v12 = v11;
        goto LABEL_9;
      }
      v13 = a4;
      v15 = a5;
    }
    v17 = sub_1E5DD1140B0(a1, (_DWORD)v11, a3, (_DWORD)v14, a5, (__int64)a6);
    v16 = -134;
    if ( v17 != -134 )
      v16 = v17;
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
        v6 = -151;
      }
    }
    goto LABEL_19;
  }
  v11 = (void *)sub_1E5DD0C5850(a3);
  v12 = v11;
  if ( v11 )
  {
    memmove(v11, a2, a3);
    goto LABEL_6;
  }
LABEL_9:
  sub_1E5DD0C58E0(v12);
  v16 = -141;
LABEL_19:
  if ( !v6 )
    return v16;
  return v6;
}

