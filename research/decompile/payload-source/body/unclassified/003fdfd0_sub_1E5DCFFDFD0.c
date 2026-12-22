// RVA 0x3fdfd0  size 334 B  kind function
// class -
// symbol sub_1E5DCFFDFD0  category unclassified
// body is Hex-Rays output, unmodified: 003fdfd0.c
// RVA 0x3FDFD0  EA 0x1E5DCFFDFD0  size 334
// name sub_1E5DCFFDFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFDFD0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  char v7; // bl
  __int64 v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 *v11; // rcx
  unsigned int v12; // eax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  char v15[24]; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 3400);
  v3 = 0;
  *a2 = 0;
  if ( !v2 )
    return 6;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(v2 + 24));
  v7 = *(_BYTE *)(v2 + 32);
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v2 + 24));
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 3400);
    sub_1E5DD037120(a1, *(unsigned int *)(v8 + 72), *(_QWORD *)(v8 + 80));
    *(_QWORD *)(v8 + 80) = 0;
    if ( !*(_QWORD *)(a1 + 3392) )
    {
      v9 = sub_1E5DD014600(a1);
      sub_1E5DCFFE230(a1 + 3384);
      return v9;
    }
    sub_1E5DCFFE230(a1 + 3384);
    *a2 = *(_QWORD *)(a1 + 3392);
  }
  else
  {
    v13 = *(_OWORD *)(a1 + 2920);
    v14 = *(_OWORD *)sub_1E5DD010AE0(v15);
    v10 = sub_1E5DD010B70(&v14, &v13);
    v11 = (__int64 *)(v2 + 16);
    if ( v10 >= 0 )
      v3 = v10;
    v12 = *(_DWORD *)(v2 + 8);
    if ( v12 )
    {
      if ( v3 >= *v11 )
      {
        v12 *= 2;
        *(_DWORD *)(v2 + 8) = v12;
      }
      if ( v12 > 0xFA )
      {
        *(_DWORD *)(v2 + 8) = 250;
        v12 = 250;
      }
    }
    else
    {
      *(_DWORD *)(v2 + 8) = 1;
      v12 = 1;
    }
    *v11 = v12 + v3;
    sub_1E5DCFF9AF0(a1, v12, 1u);
  }
  return 0;
}

