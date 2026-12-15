// RVA 0x4ea904  size 374 B  kind function
// class -
// symbol sub_1E5DD0EA904  category crt-stl
// body is Hex-Rays output, unmodified: 004ea904.c
// RVA 0x4EA904  EA 0x1E5DD0EA904  size 374
// name sub_1E5DD0EA904
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0EA904(char *lpMem)
{
  _UNKNOWN **v1; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  _DWORD *v6; // rax
  LPVOID *v7; // rsi
  __int64 v8; // rbp
  _DWORD **v9; // rdi
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx

  v1 = *((_UNKNOWN ***)lpMem + 31);
  if ( v1 )
  {
    if ( v1 != &off_1E5DD2F8FA0 )
    {
      v3 = *((_DWORD **)lpMem + 28);
      if ( v3 )
      {
        if ( !*v3 )
        {
          v4 = *((_DWORD **)lpMem + 30);
          if ( v4 && !*v4 )
          {
            sub_1E5DD0E06E0(v4);
            sub_1E5DD0EAC84(*((_QWORD *)lpMem + 31));
          }
          v5 = *((_DWORD **)lpMem + 29);
          if ( v5 && !*v5 )
          {
            sub_1E5DD0E06E0(v5);
            sub_1E5DD0EB2AC(*((_QWORD *)lpMem + 31));
          }
          sub_1E5DD0E06E0(*((LPVOID *)lpMem + 28));
          sub_1E5DD0E06E0(*((LPVOID *)lpMem + 31));
        }
      }
    }
  }
  v6 = *((_DWORD **)lpMem + 32);
  if ( v6 && !*v6 )
  {
    sub_1E5DD0E06E0((LPVOID)(*((_QWORD *)lpMem + 33) - 254LL));
    sub_1E5DD0E06E0((LPVOID)(*((_QWORD *)lpMem + 34) - 128LL));
    sub_1E5DD0E06E0((LPVOID)(*((_QWORD *)lpMem + 35) - 128LL));
    sub_1E5DD0E06E0(*((LPVOID *)lpMem + 32));
  }
  sub_1E5DD0EAAA4(*((LPVOID *)lpMem + 36));
  v7 = (LPVOID *)(lpMem + 296);
  v8 = 6;
  v9 = (_DWORD **)(lpMem + 56);
  do
  {
    if ( *(v9 - 2) != (_DWORD *)&unk_1E5DD2F9408 )
    {
      v10 = *v9;
      if ( *v9 )
      {
        if ( !*v10 )
        {
          sub_1E5DD0E06E0(v10);
          sub_1E5DD0E06E0(*v7);
        }
      }
    }
    if ( *(v9 - 3) )
    {
      v11 = *(v9 - 1);
      if ( v11 )
      {
        if ( !*v11 )
          sub_1E5DD0E06E0(v11);
      }
    }
    ++v7;
    v9 += 4;
    --v8;
  }
  while ( v8 );
  sub_1E5DD0E06E0(lpMem);
}

