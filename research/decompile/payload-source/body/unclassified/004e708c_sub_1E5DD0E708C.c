// RVA 0x4e708c  size 332 B  kind function
// class -
// symbol sub_1E5DD0E708C  category unclassified
// body is Hex-Rays output, unmodified: 004e708c.c
// RVA 0x4E708C  EA 0x1E5DD0E708C  size 332
// name sub_1E5DD0E708C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0E708C(int a1, _BYTE *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  char v6; // di
  __int64 v7; // rcx
  int v9; // eax
  __int64 v10; // rdi
  _BYTE *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  LPVOID lpMem; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  char v16; // [rsp+48h] [rbp-8h]
  _BYTE v17[8]; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  v4 = a3;
  v6 = a1;
  if ( a3 < 0 )
    goto LABEL_2;
  if ( a1 )
  {
    if ( !(unsigned int)sub_1E5DD0E7344() )
    {
      *(_DWORD *)sub_1E5DD0C5C4C() = 15;
      *(_DWORD *)sub_1E5DD0C5C70() = 13;
      goto LABEL_3;
    }
    goto LABEL_9;
  }
  v9 = sub_1E5DD0E6AC4();
  v6 = v9;
  if ( v9 )
  {
LABEL_9:
    strcpy(&v17[1], ":.");
    v17[0] = v6 + 64;
    goto LABEL_11;
  }
  strcpy(v17, ".");
LABEL_11:
  if ( a2 )
  {
    if ( (int)v4 <= 0 )
    {
LABEL_2:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_3:
      sub_1E5DD0C1FD4(v7);
      return nullptr;
    }
    *a2 = 0;
    v12 = v4;
    v14 = v4;
    v11 = a2;
    lpMem = a2;
    v15 = 0;
    v16 = 0;
    if ( !(unsigned int)sub_1E5DD0D6444(v17, (__int64)&v11) )
      return a2;
    return (_BYTE *)v3;
  }
  else
  {
    v11 = nullptr;
    v12 = 0;
    v15 = 0;
    lpMem = (LPVOID)sub_1E5DD0CB000(v4);
    if ( lpMem )
    {
      v16 = 1;
      v14 = v4;
    }
    else
    {
      v16 = 0;
      v14 = 0;
    }
    if ( (unsigned int)sub_1E5DD0D65C8(v17, (__int64)&v11) )
    {
      if ( v16 )
        sub_1E5DD0C58E0(lpMem);
      return nullptr;
    }
    v10 = sub_1E5DD0D6998((__int64 *)&v11);
    if ( v16 )
      sub_1E5DD0C58E0(lpMem);
    return (_BYTE *)v10;
  }
}

