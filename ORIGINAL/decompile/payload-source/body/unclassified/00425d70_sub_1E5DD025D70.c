// RVA 0x425d70  size 589 B  kind function
// class -
// symbol sub_1E5DD025D70  category unclassified
// body is Hex-Rays output, unmodified: 00425d70.c
// RVA 0x425D70  EA 0x1E5DD025D70  size 589
// name sub_1E5DD025D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025D70(__int64 a1)
{
  const CHAR **v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rbp
  unsigned int v5; // edx
  unsigned int v6; // r14d
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  unsigned __int8 v16[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h] BYREF
  __int64 v18; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19; // [rsp+48h] [rbp-80h] BYREF
  __int128 v20; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v22[24]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v23; // [rsp+88h] [rbp-40h]

  v1 = *(const CHAR ***)(a1 + 456);
  v3 = sub_1E5DD0BDD7C(*v1, 92);
  v4 = 0;
  v16[0] = 0;
  if ( !v3 || !*(_BYTE *)(v3 + 1) )
    return 37;
  v5 = 33033;
  if ( !*(_QWORD *)(a1 + 4392) )
    v5 = 33537;
  v6 = sub_1E5DCFE7F30(*v1, v5, *(_DWORD *)(a1 + 1784));
  if ( (v6 & 0x80000000) != 0 )
  {
    sub_1E5DCFE90A0(a1, "cannot open %s for writing", *v1);
    return 23;
  }
  v8 = *(_QWORD *)(a1 + 4448);
  if ( v8 != -1 )
    sub_1E5DD0070F0(a1, v8);
  if ( *(__int64 *)(a1 + 4392) < 0 )
  {
    if ( (unsigned int)sub_1E5DD0D59D8(v6, v22) )
    {
      sub_1E5DD0DB6C0(v6);
      sub_1E5DCFE90A0(a1, "cannot get the size of %s", *v1);
      return 23;
    }
    *(_QWORD *)(a1 + 4392) = v23;
  }
  v9 = sub_1E5DCFFA580(a1, &v17, &v18);
  if ( !v9 )
  {
    while ( !v16[0] )
    {
      v9 = sub_1E5DCFE6FB0(a1, v17, v18, &v19, v16);
      if ( v9 )
        goto LABEL_33;
      v10 = v19;
      if ( !v19 )
        break;
      v11 = *(_QWORD *)(a1 + 4392);
      v12 = v17;
      if ( v11 )
      {
        if ( v19 > v11 )
        {
          v12 = v11 + v17;
          v10 = v19 - v11;
          v13 = 0;
        }
        else
        {
          v10 = 0;
          v13 = v11 - v19;
        }
        *(_QWORD *)(a1 + 4392) = v13;
      }
      if ( sub_1E5DCFE84F0(v6, v12, v10) != v10 )
      {
        v9 = 55;
        goto LABEL_33;
      }
      v4 += v10;
      sub_1E5DD0070E0(a1, v4);
      if ( (unsigned int)sub_1E5DD007590(a1) )
      {
        v9 = 42;
        goto LABEL_33;
      }
      v20 = *(_OWORD *)sub_1E5DD010AE0((__int64)v21);
      v9 = sub_1E5DD0343D0(a1, &v20);
      if ( v9 )
        goto LABEL_33;
    }
    v14 = sub_1E5DD007590(a1);
    v15 = v9;
    if ( v14 )
      v15 = 42;
    v9 = v15;
  }
LABEL_33:
  sub_1E5DD0DB6C0(v6);
  sub_1E5DCFFA6F0(a1);
  return v9;
}

