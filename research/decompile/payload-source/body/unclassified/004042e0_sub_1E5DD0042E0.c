// RVA 0x4042e0  size 346 B  kind function
// class -
// symbol sub_1E5DD0042E0  category unclassified
// body is Hex-Rays output, unmodified: 004042e0.c
// RVA 0x4042E0  EA 0x1E5DD0042E0  size 346
// name sub_1E5DD0042E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0042E0(__int64 a1, __int64 a2, int a3, int *a4, _OWORD *a5)
{
  __int64 v6; // rbp
  __int64 v9; // r9
  __int128 v10; // xmm0
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _BYTE v18[40]; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
  {
LABEL_21:
    v17 = *(_QWORD *)(a1 + 8);
    if ( v17 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 112LL))(v17);
    else
      return 48;
  }
  if ( a3 != 2 )
  {
    if ( a3 == 4 )
    {
      v9 = 4;
      goto LABEL_7;
    }
    if ( a3 == 5 )
    {
      v9 = 5;
LABEL_7:
      v10 = *(_OWORD *)sub_1E5DD005420(v18, a1, a2, v9);
      *a5 = v10;
      return 0;
    }
    goto LABEL_21;
  }
  v12 = *(_QWORD *)(v6 + 32);
  v13 = -1;
  if ( v12 )
  {
    v14 = *(_QWORD *)(v12 + 40);
    if ( v14 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *, _QWORD))(*(_QWORD *)v14 + 112LL))(
              v14,
              a2,
              2,
              &v19,
              0)
        && v19 >= 0 )
      {
        v13 = v19;
      }
    }
  }
  v15 = *(_QWORD *)(v6 + 40);
  if ( v15 )
  {
    v16 = *(_QWORD *)(v15 + 40);
    if ( v16 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *, _QWORD))(*(_QWORD *)v16 + 112LL))(
              v16,
              a2,
              2,
              &v19,
              0)
        && v19 >= 0
        && (v13 < 0 || v19 < v13) )
      {
        v13 = v19;
      }
    }
  }
  *a4 = v13;
  sub_1E5DCFE91E0(a2, a1, (__int64)"query connect reply: %dms", v13);
  return 0;
}

