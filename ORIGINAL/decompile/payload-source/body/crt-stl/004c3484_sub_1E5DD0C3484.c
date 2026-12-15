// RVA 0x4c3484  size 141 B  kind function
// class -
// symbol sub_1E5DD0C3484  category crt-stl
// body is Hex-Rays output, unmodified: 004c3484.c
// RVA 0x4C3484  EA 0x1E5DD0C3484  size 141
// name sub_1E5DD0C3484
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C3484(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  char *v6; // rax
  __int64 v7; // rbx
  char v8; // cl
  __int64 v9; // rax
  char *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  char *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = (char *)(*(_QWORD *)(a1 + 16) - 1LL);
  v11[1] = (char *)&v12;
  v7 = *(_QWORD *)(v4 + 44);
  LOBYTE(a4) = 1;
  v12 = v6;
  v11[0] = v6;
  *a2 = sub_1E5DD0C26F8(v4, v11, 10, a4);
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 8);
  if ( (!*(_BYTE *)(v9 + 48) || *(_DWORD *)(v9 + 44) != 34) && (unsigned __int64)v12 >= *(_QWORD *)(a1 + 16) )
  {
    *(_QWORD *)(a1 + 16) = v12;
    v8 = 1;
  }
  *(_QWORD *)(v4 + 44) = v7;
  return v8;
}

