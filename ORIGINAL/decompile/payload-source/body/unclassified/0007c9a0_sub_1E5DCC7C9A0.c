// RVA 0x7c9a0  size 384 B  kind function
// class -
// symbol sub_1E5DCC7C9A0  category unclassified
// body is Hex-Rays output, unmodified: 0007c9a0.c
// RVA 0x7C9A0  EA 0x1E5DCC7C9A0  size 384
// name sub_1E5DCC7C9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC7C9A0(__int64 *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v6; // ebp
  __int64 *v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // kr00_8
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdi
  __int64 *v16; // r8
  _WORD *v17; // rdi
  unsigned __int64 i; // rcx
  __int128 v20; // [rsp+38h] [rbp-50h]
  unsigned __int8 v21; // [rsp+90h] [rbp+8h]

  v21 = (unsigned __int8)a1;
  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = &off_1E5DD2FAA68;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 7;
  *(_WORD *)a1 = 0;
  if ( a2[2] )
  {
    sub_1E5DCC88990((_DWORD)a1, 260, (unsigned __int8)a1, 260, 0);
    do
    {
      v6 = *((_DWORD *)a1 + 4);
      v7 = a1;
      if ( (unsigned __int64)a1[3] > 7 )
        v7 = (__int64 *)*a1;
      v8 = a2;
      if ( a2[3] > 7u )
        v8 = (_QWORD *)*a2;
      v9 = sub_1E5DD0A10F4(v8, v6, v7);
      v10 = v9;
      v11 = a1[2];
      v12 = (unsigned int)v9;
      if ( (unsigned int)v9 > v11 )
      {
        v14 = (unsigned int)v9 - v11;
        v15 = a1[3];
        if ( v14 > v15 - v11 )
        {
          sub_1E5DCC88990((_DWORD)a1, v14, v21, v9 - v11, 0);
        }
        else
        {
          a1[2] = (unsigned int)v9;
          v16 = a1;
          if ( v15 > 7 )
            v16 = (__int64 *)*a1;
          v17 = (_WORD *)v16 + v11;
          if ( v14 )
          {
            for ( i = (unsigned int)v9 - v11; i; --i )
              *v17++ = 0;
          }
          *((_WORD *)v16 + (unsigned int)v9) = 0;
        }
      }
      else
      {
        a1[2] = (unsigned int)v9;
        v13 = a1;
        if ( (unsigned __int64)a1[3] > 7 )
          v13 = (__int64 *)*a1;
        *((_WORD *)v13 + v12) = 0;
      }
    }
    while ( (unsigned int)v10 >= v6 );
    LODWORD(v20) = HIDWORD(v10);
    *((_QWORD *)&v20 + 1) = &off_1E5DD2FAA68;
    *(_OWORD *)a3 = v20;
  }
  return a1;
}

