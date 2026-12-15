// RVA 0x4314b0  size 362 B  kind function
// class -
// symbol sub_1E5DD0314B0  category unclassified
// body is Hex-Rays output, unmodified: 004314b0.c
// RVA 0x4314B0  EA 0x1E5DD0314B0  size 362
// name sub_1E5DD0314B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0314B0(__int64 a1, _BYTE *a2, __int64 a3, __int16 a4)
{
  __int64 v8; // rax
  _BYTE *v9; // rdi
  _BYTE *v10; // rcx
  _BYTE *v11; // rax
  __int64 v12; // rax
  unsigned __int8 v13; // di
  __int64 v14; // rdx
  _BYTE *v15; // rax
  int v16; // ecx
  __int64 result; // rax
  __int64 v18; // r8
  unsigned int v19; // ebx
  unsigned __int8 *v20; // rax
  _QWORD v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = sub_1E5DD0BDE40(a1, byte_1E5DD2692EC);
  if ( v8 )
    v9 = (_BYTE *)(v8 + 2);
  else
    v9 = (_BYTE *)a1;
  if ( *a2 == 47 )
  {
    if ( a2[1] == 47 )
    {
      a2 += 2;
      *v9 = 0;
      v13 = 0;
      goto LABEL_19;
    }
    v14 = 47;
    v10 = v9;
  }
  else
  {
    v10 = v9;
    if ( *a2 != 35 )
    {
      v11 = (_BYTE *)sub_1E5DD0BDD7C(v9, 63);
      if ( v11 || (v11 = (_BYTE *)sub_1E5DD0BDD7C(v9, 35)) != nullptr )
        *v11 = 0;
      if ( *a2 != 63 )
      {
        v12 = sub_1E5DD0BE0F0(v9, 47);
        if ( v12 )
          *(_BYTE *)(v12 + 1) = 0;
      }
      v13 = 1;
      goto LABEL_19;
    }
    v14 = 35;
  }
  v15 = (_BYTE *)sub_1E5DD0BDD7C(v10, v14);
  v13 = 1;
  if ( v15 )
    *v15 = 0;
LABEL_19:
  sub_1E5DCFE85A0(v21, 8000000);
  v16 = sub_1E5DCFE8500((__int64)v21, a1);
  if ( v16 )
  {
    result = 7;
    if ( v16 == 100 )
      return 31;
  }
  else
  {
    v18 = -1;
    do
      ++v18;
    while ( a2[v18] );
    v19 = sub_1E5DD031620((unsigned int)v21, (_DWORD)a2, v18, v13, 0);
    if ( !v19 )
    {
      v20 = (unsigned __int8 *)sub_1E5DCC0EAB0((__int64)v21);
      v19 = sub_1E5DD031410(v20, a3, a4 & 0xFFEF);
    }
    sub_1E5DCFE8570((__int64)v21);
    return v19;
  }
  return result;
}

