// RVA 0x411410  size 226 B  kind function
// class -
// symbol sub_1E5DD011410  category unclassified
// body is Hex-Rays output, unmodified: 00411410.c
// RVA 0x411410  EA 0x1E5DD011410  size 226
// name sub_1E5DD011410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD011410(LPVOID *lpMem)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r14
  _BYTE *v4; // rbx
  char *v5; // rdi
  void (*v6)(void); // rax
  void *v7; // rcx
  void *v8; // rcx

  if ( lpMem )
  {
    v2 = 0;
    if ( lpMem[1] )
    {
      v3 = 0;
      do
      {
        v4 = *lpMem;
        sub_1E5DCFFDBA0((__int64)*lpMem + v3 + 32, 0);
        v5 = &v4[v3];
        if ( *(_QWORD *)&v4[v3 + 64] )
        {
          v6 = *((void (**)(void))v5 + 9);
          if ( v6 )
            v6();
          *(_QWORD *)&v4[v3 + 64] = 0;
        }
        v7 = *(void **)&v4[v3 + 8];
        *((_QWORD *)v5 + 9) = 0;
        off_1E5DD2F6DA0(v7);
        v8 = *(void **)&v4[v3];
        *(_QWORD *)&v4[v3 + 8] = 0;
        off_1E5DD2F6DA0(v8);
        *(_QWORD *)&v4[v3] = 0;
        ++v2;
        *(_DWORD *)&v4[v3 + 152] = 0;
        v4[v3 + 156] = 0;
        v3 += 160;
      }
      while ( v2 < (unsigned __int64)lpMem[1] );
    }
    off_1E5DD2F6DA0(*lpMem);
    off_1E5DD2F6DA0(lpMem);
  }
}

