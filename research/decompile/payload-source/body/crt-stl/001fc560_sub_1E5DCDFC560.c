// RVA 0x1fc560  size 212 B  kind function
// class -
// symbol sub_1E5DCDFC560  category crt-stl
// body is Hex-Rays output, unmodified: 001fc560.c
// RVA 0x1FC560  EA 0x1E5DCDFC560  size 212
// name sub_1E5DCDFC560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDFC560(int *a1, int *a2, int a3)
{
  __int64 v3; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  _OWORD *v10; // rdx

  v3 = *a1;
  if ( (_DWORD)v3 != a3 )
  {
    *(_OWORD *)(32 * v3 + *((_QWORD *)a1 + 2)) = *(_OWORD *)a2;
    *(_OWORD *)(32LL * *a1 + *((_QWORD *)a1 + 2) + 16) = *((_OWORD *)a2 + 1);
    v6 = *((_QWORD *)a1 + 2);
    *a1 = a3;
    v7 = 32LL * a3;
    *(_OWORD *)a2 = *(_OWORD *)(v7 + v6);
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v7 + *((_QWORD *)a1 + 2) + 16);
    v8 = *a2;
    *((_QWORD *)a2 + 10) = *((_QWORD *)a2 + 3) + 2LL * a2[4];
    if ( (_DWORD)v8 )
    {
      v9 = (_QWORD *)(*((_QWORD *)a2 + 1) - 56LL + 56 * v8);
      if ( v9 )
      {
        v10 = a2 + 34;
        if ( !*((_DWORD *)v9 + 8) )
        {
          *(_OWORD *)v9 = *v10;
          v9[2] = *((_QWORD *)a2 + 19);
          LODWORD(v3) = a2[40];
          *((_DWORD *)v9 + 6) = v3;
          return v3;
        }
        LODWORD(v3) = memcmp(v9, v10, 0x1Cu);
        if ( !(_DWORD)v3 )
          return v3;
      }
    }
    LODWORD(v3) = sub_1E5DCDF7390(a2);
  }
  return v3;
}

