// RVA 0x4a18c4  size 179 B  kind function
// class -
// symbol sub_1E5DD0A18C4  category crt-stl
// body is Hex-Rays output, unmodified: 004a18c4.c
// RVA 0x4A18C4  EA 0x1E5DD0A18C4  size 179
// name sub_1E5DD0A18C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A18C4(__int64 a1, int a2)
{
  int v2; // r9d
  __int64 v3; // rbx
  int v4; // esi
  int v6; // ecx
  int v7; // edx
  unsigned int v8; // edx
  int *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi

  v2 = a2 | 1;
  v3 = 0;
  v4 = a2 & 4;
  v6 = 0;
  if ( (a2 & 0x40) == 0 )
    v2 = a2;
  v7 = v2 | 2;
  if ( (v2 & 8) == 0 )
    v7 = v2;
  v8 = v7 & 0xFFFFFFBB;
  if ( dword_1E5DD2F8C60 == v8 )
  {
LABEL_9:
    v10 = sub_1E5DD0CFACC(a1, off_1E5DD1F2BE0[v6]);
    v11 = v10;
    if ( v10 )
    {
      if ( v4 && (unsigned int)sub_1E5DD0CCF50(v10, 0, 2) )
        sub_1E5DD0CBCA8(v11);
      else
        return v11;
    }
  }
  else
  {
    v9 = &dword_1E5DD2F8C60;
    while ( 1 )
    {
      ++v6;
      if ( ++v9 == &dword_1E5DD2F8CB0 )
        break;
      if ( *v9 == v8 )
        goto LABEL_9;
    }
  }
  return v3;
}

