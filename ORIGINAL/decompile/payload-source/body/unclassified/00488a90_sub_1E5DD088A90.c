// RVA 0x488a90  size 382 B  kind function
// class -
// symbol sub_1E5DD088A90  category unclassified
// body is Hex-Rays output, unmodified: 00488a90.c
// RVA 0x488A90  EA 0x1E5DD088A90  size 382
// name sub_1E5DD088A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD088A90(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v9; // rbx
  unsigned int v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  if ( sub_1E5DD088A90 != *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 16) )
    sub_1E5DD087A70(a1, a2);
  *(_QWORD *)(a1 + 16) = sub_1E5DD088A90;
  if ( (a4 & 0xFFFFFFC0) != 0 )
    return 8;
  v9 = *(_QWORD **)a1;
  v10 = 0;
  if ( !*(_QWORD *)a1 )
  {
    v11 = (_QWORD *)sub_1E5DD087470(1416, a2);
    v9 = v11;
    if ( !v11 )
      return 5;
    *(_QWORD *)a1 = v11;
    *(_QWORD *)(a1 + 24) = sub_1E5DD088C10;
    *(_QWORD *)(a1 + 32) = sub_1E5DD0890C0;
    *(_QWORD *)(a1 + 48) = sub_1E5DD089100;
    *(_QWORD *)(a1 + 56) = sub_1E5DD089110;
    v11[1] = 0;
    v11[2] = -1;
    v11[3] = 0;
    v11[4] = 0;
    v11[5] = 0;
    v11[6] = 0;
    v11[7] = 0;
    v11[8] = 0;
    v11[9] = 0;
    v11[10] = 0;
    v11[44] = 0;
  }
  v12 = v9[44];
  v9[46] = 0x8000;
  *((_BYTE *)v9 + 381) = 1;
  if ( !a3 )
    a3 = 1;
  v9[45] = a3;
  *((_BYTE *)v9 + 376) = a4 & 1;
  *((_BYTE *)v9 + 377) = (a4 & 2) != 0;
  *((_BYTE *)v9 + 378) = (a4 & 4) != 0;
  *((_BYTE *)v9 + 379) = (a4 & 0x10) != 0;
  *((_BYTE *)v9 + 380) = (a4 & 8) != 0;
  v13 = sub_1E5DD08C2F0(v12, a2);
  v9[44] = v13;
  if ( v13 )
  {
    *(_DWORD *)v9 = 0;
    v9[48] = 0;
  }
  else
  {
    return 5;
  }
  return v10;
}

