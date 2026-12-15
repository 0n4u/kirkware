// RVA 0x4fe280  size 510 B  kind function
// class -
// symbol sub_1E5DD0FE280  category unclassified
// body is Hex-Rays output, unmodified: 004fe280.c
// RVA 0x4FE280  EA 0x1E5DD0FE280  size 510
// name sub_1E5DD0FE280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE280(
        unsigned int a1,
        unsigned int a2,
        const void *a3,
        size_t a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // r10d
  void *v10; // r14
  void *v11; // r12
  size_t v12; // r15
  const void *v13; // rsi
  int v14; // edi
  unsigned __int16 *v15; // rcx
  unsigned int v16; // ebp
  void *v17; // rcx
  unsigned __int64 v19; // rax
  unsigned __int16 *v20; // [rsp+40h] [rbp-68h] BYREF
  __int64 v21[12]; // [rsp+48h] [rbp-60h] BYREF

  v7 = 0;
  v8 = a2;
  v20 = nullptr;
  v21[0] = 0;
  v10 = nullptr;
  v21[1] = 0;
  v11 = nullptr;
  v12 = 0;
  if ( a6 )
  {
    v13 = (const void *)sub_1E5DD0C5850(a6);
    if ( !v13 )
    {
      v14 = -141;
LABEL_5:
      v15 = v20;
      *a7 = 0;
      v16 = sub_1E5DD117110(v15);
      v17 = v10;
LABEL_6:
      sub_1E5DD0C58E0(v17);
      goto LABEL_7;
    }
    v11 = a5;
    v12 = a6;
    v8 = a2;
  }
  else
  {
    v13 = nullptr;
  }
  if ( (a1 & 0x7F000000) == 0x9000000 )
  {
    v14 = sub_1E5DD0FAF60(v8, &v20, 0x4000u, a1);
    if ( !v14 )
    {
      if ( *((_DWORD *)v20 + 1) < 0x100u )
      {
        if ( (((*v20 & 0xFF00) - 28928) & 0xFFFFFEFF) != 0 )
          v19 = 0;
        else
          v19 = ((unsigned int)v20[1] + 7) >> 3;
        if ( a6 >= v19 )
        {
          v14 = sub_1E5DD0FA310(a3, a4, v21);
          v10 = (void *)v21[0];
          if ( !v14 )
            v14 = sub_1E5DD0FBD80(a1, (__int64)v20, v21[0], a4, (__int64)v13, a6, (__int64)a7);
        }
        else
        {
          v14 = -138;
        }
      }
      else
      {
        sub_1E5DD117110(v20);
        v20 = nullptr;
        v14 = -134;
      }
    }
  }
  else
  {
    v14 = -135;
  }
  if ( !v13 )
    goto LABEL_5;
  if ( v14 )
  {
    sub_1E5DD0FAEC0((int)v13, a6);
    *a7 = a6;
  }
  v16 = sub_1E5DD117110(v20);
  sub_1E5DD0C58E0(v10);
  if ( v11 )
  {
    if ( v12 )
      memmove(v11, v13, v12);
    v17 = (void *)v13;
    goto LABEL_6;
  }
  v7 = -151;
LABEL_7:
  if ( !v7 )
    v7 = v14;
  if ( !v7 )
    return v16;
  return v7;
}

