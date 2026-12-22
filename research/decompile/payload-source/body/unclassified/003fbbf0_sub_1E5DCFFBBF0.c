// RVA 0x3fbbf0  size 339 B  kind function
// class -
// symbol sub_1E5DCFFBBF0  category unclassified
// body is Hex-Rays output, unmodified: 003fbbf0.c
// RVA 0x3FBBF0  EA 0x1E5DCFFBBF0  size 339
// name sub_1E5DCFFBBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFFBBF0(__int64 a1, __int128 *a2, _BYTE *a3, int *a4)
{
  int v4; // edi
  _BYTE *v5; // r15
  __int128 v9; // xmm0
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int128 v18; // [rsp+30h] [rbp-28h] BYREF
  __int128 v19; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_DWORD *)(a1 + 96);
  v5 = a3;
  LOBYTE(a3) = v4 < 9;
  if ( sub_1E5DD004FA0(a1, a2, a3) >= 0 )
    return 0;
  if ( v4 >= 9 )
    v9 = *(_OWORD *)(a1 + 2936);
  else
    v9 = *(_OWORD *)(a1 + 2920);
  v10 = *(_DWORD *)(a1 + 96);
  if ( v10 == 4 )
  {
    v18 = v9;
    v19 = *a2;
    v11 = sub_1E5DD010B70(&v19, &v18);
    sub_1E5DCFE90A0(a1, "Resolving timed out after %lld milliseconds", v11);
  }
  else
  {
    v19 = v9;
    v18 = *a2;
    if ( v10 == 5 )
    {
      v12 = sub_1E5DD010B70(&v18, &v19);
      sub_1E5DCFE90A0(a1, "Connection timed out after %lld milliseconds", v12);
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 256);
      v14 = sub_1E5DD010B70(&v18, &v19);
      v15 = *(_QWORD *)(a1 + 272);
      if ( v13 == -1 )
        sub_1E5DCFE90A0(a1, "Operation timed out after %lld milliseconds with %lld bytes received", v14, v15);
      else
        sub_1E5DCFE90A0(
          a1,
          "Operation timed out after %lld milliseconds with %lld out of %lld bytes received",
          v14,
          v15,
          v13);
    }
  }
  *a4 = 28;
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 )
  {
    if ( *(int *)(a1 + 96) > 9 )
    {
      sub_1E5DD004D60(v16, 2);
      *v5 = 1;
    }
    sub_1E5DCFFB790(a1, *a4, 1u);
  }
  return 1;
}

