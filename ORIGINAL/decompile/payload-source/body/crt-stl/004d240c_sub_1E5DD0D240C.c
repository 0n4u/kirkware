// RVA 0x4d240c  size 150 B  kind function
// class -
// symbol sub_1E5DD0D240C  category crt-stl
// body is Hex-Rays output, unmodified: 004d240c.c
// RVA 0x4D240C  EA 0x1E5DD0D240C  size 150
// name sub_1E5DD0D240C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D240C(_QWORD *a1, __int64 a2, __int64 a3, _WORD **a4, _QWORD *a5, __int16 a6)
{
  __int16 v6; // di
  char *v9; // rax
  char v10; // cl
  __int64 v11; // r9
  _QWORD *v12; // rax
  __int16 v14; // [rsp+30h] [rbp+8h] BYREF

  v6 = (char)a6;
  HIBYTE(a6) = 0;
  if ( *(__int16 *)(sub_1E5DD0DC1BC(a1) + 2LL * (unsigned __int8)v6) < 0 )
  {
    v9 = (char *)a1[3];
    if ( v9 == (char *)a1[2] )
    {
      v10 = -1;
    }
    else
    {
      v10 = *v9;
      a1[3] = v9 + 1;
    }
    HIBYTE(a6) = v10;
  }
  v11 = a1[15];
  v14 = 63;
  sub_1E5DD0E1998(&v14, &a6, *(int *)(*(_QWORD *)v11 + 8LL));
  **a4 = v6;
  v12 = a5;
  ++*a4;
  --*v12;
  return 1;
}

