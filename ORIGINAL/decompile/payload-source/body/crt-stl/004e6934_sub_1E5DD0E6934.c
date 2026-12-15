// RVA 0x4e6934  size 398 B  kind function
// class -
// symbol sub_1E5DD0E6934  category crt-stl
// body is Hex-Rays output, unmodified: 004e6934.c
// RVA 0x4E6934  EA 0x1E5DD0E6934  size 398
// name sub_1E5DD0E6934
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E6934(int a1, LARGE_INTEGER a2, __int64 a3)
{
  LARGE_INTEGER v6; // r12
  LARGE_INTEGER v7; // rax
  __int64 v8; // rbp
  unsigned int v9; // edi
  _BYTE *v10; // rbx
  int v11; // r15d
  unsigned int v12; // r8d
  int v13; // eax
  void *v14; // rax
  DWORD LastError; // eax

  v6 = sub_1E5DD0D7A2C(a1, 0, 1u);
  v7 = sub_1E5DD0D7A2C(a1, 0, 2u);
  v8 = a2.QuadPart - v7.QuadPart;
  if ( v6.QuadPart == -1 || v7.QuadPart == -1 )
  {
    if ( !*(_BYTE *)(a3 + 48) )
    {
      v9 = 22;
      goto LABEL_27;
    }
    goto LABEL_25;
  }
  v9 = 0;
  if ( v8 <= 0 )
  {
    if ( v8 >= 0 )
      goto LABEL_27;
    if ( sub_1E5DD0D7A2C(a1, a2, 0) != -1 )
    {
      v14 = (void *)sub_1E5DD0D40D8(a1);
      if ( !SetEndOfFile(v14) )
      {
        LastError = GetLastError();
        *(_BYTE *)(a3 + 56) = 1;
        v9 = 13;
        *(_DWORD *)(a3 + 52) = LastError;
        *(_BYTE *)(a3 + 48) = 1;
        *(_DWORD *)(a3 + 44) = 13;
      }
      goto LABEL_27;
    }
    if ( !*(_BYTE *)(a3 + 48) )
      goto LABEL_27;
LABEL_25:
    v9 = *(_DWORD *)(a3 + 44);
    goto LABEL_27;
  }
  v10 = sub_1E5DD0E22D0(0x1000u, 1u);
  if ( v10 )
  {
    v11 = sub_1E5DD0D9DA4(a1, 0x8000);
    while ( 1 )
    {
      v12 = v8;
      if ( v8 >= 4096 )
        v12 = 4096;
      v13 = sub_1E5DD0DB318(a1, v10, v12, a3);
      if ( v13 == -1 )
        break;
      v8 -= v13;
      if ( v8 <= 0 )
      {
        sub_1E5DD0D9DA4(a1, v11);
        goto LABEL_17;
      }
    }
    if ( *(_BYTE *)(a3 + 56) && *(_DWORD *)(a3 + 52) == 5 )
    {
      *(_BYTE *)(a3 + 48) = 1;
      *(_DWORD *)(a3 + 44) = 13;
    }
    if ( *(_BYTE *)(a3 + 48) )
      v9 = *(_DWORD *)(a3 + 44);
  }
  else
  {
    v9 = 12;
    *(_BYTE *)(a3 + 48) = 1;
    *(_DWORD *)(a3 + 44) = 12;
  }
LABEL_17:
  sub_1E5DD0E06E0(v10);
LABEL_27:
  sub_1E5DD0D7A2C(a1, v6, 0);
  return v9;
}

