// RVA 0x4fdad0  size 317 B  kind function
// class -
// symbol sub_1E5DD0FDAD0  category unclassified
// body is Hex-Rays output, unmodified: 004fdad0.c
// RVA 0x4FDAD0  EA 0x1E5DD0FDAD0  size 317
// name sub_1E5DD0FDAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FDAD0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 *a7,
        int a8)
{
  unsigned int v9; // r8d
  unsigned int v12; // ebx
  unsigned __int16 *v13; // rdi
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  unsigned int v16; // eax
  char v18[8]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-30h] BYREF

  v9 = 2048;
  v18[0] = 0;
  if ( a8 )
    v9 = 1024;
  v12 = sub_1E5DD0FAF60(a1, &v19, v9, a2);
  v13 = v19;
  if ( v12 )
    goto LABEL_13;
  v12 = sub_1E5DD0FDC10(a2, v19, v18);
  if ( v12 )
    goto LABEL_13;
  if ( a6 < (unsigned __int8)v18[0] )
  {
    v12 = -138;
    goto LABEL_13;
  }
  if ( *((_DWORD *)v13 + 1) >= 0x100u )
  {
    v12 = -135;
    goto LABEL_13;
  }
  v14 = sub_1E5DD1148A0(
          (_DWORD)v13,
          *((_QWORD *)v13 + 5),
          *((_QWORD *)v13 + 6),
          a2,
          a3,
          a4,
          a5,
          (unsigned __int8)v18[0],
          (__int64)a7);
  v12 = v14;
  v13 = v19;
  if ( v14 == -134 )
  {
    v12 = -134;
    goto LABEL_13;
  }
  if ( v14 )
LABEL_13:
    *a7 = a6;
  v15 = 0;
  if ( a6 )
  {
    if ( !v12 )
      v15 = *a7;
    memset((void *)(v15 + a5), 33, a6 - v15);
  }
  v16 = sub_1E5DD117110(v13);
  if ( !v12 )
    return v16;
  return v12;
}

