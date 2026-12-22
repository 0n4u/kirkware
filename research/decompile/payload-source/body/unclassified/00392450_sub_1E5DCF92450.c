// RVA 0x392450  size 854 B  kind function
// class -
// symbol sub_1E5DCF92450  category unclassified
// body is Hex-Rays output, unmodified: 00392450.c
// RVA 0x392450  EA 0x1E5DCF92450  size 854
// name sub_1E5DCF92450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF92450(_QWORD *a1)
{
  __int64 *v1; // r14
  __int64 (__fastcall *v2)(_QWORD *, __int64, __int64 *, unsigned int *); // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 result; // rax
  int v6; // r12d
  unsigned int v7; // edx
  int v8; // r13d
  unsigned int v9; // esi
  unsigned int v10; // r15d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned __int16 v18; // dx
  unsigned int v19; // esi
  int v20; // ecx
  unsigned int v21; // ebx
  signed __int16 v22; // ax
  __int64 v23; // rcx
  unsigned int v24; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-34h] BYREF
  __int64 v26; // [rsp+38h] [rbp-30h]
  int v27; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int16 v28; // [rsp+44h] [rbp-24h]
  unsigned __int16 v29; // [rsp+46h] [rbp-22h]
  int v30; // [rsp+48h] [rbp-20h]
  unsigned __int16 v31; // [rsp+4Ch] [rbp-1Ch]
  __int16 v32; // [rsp+4Eh] [rbp-1Ah]
  int v33; // [rsp+50h] [rbp-18h]

  v1 = (__int64 *)a1[20];
  v2 = (__int64 (__fastcall *)(_QWORD *, __int64, __int64 *, unsigned int *))a1[84];
  v3 = a1[130];
  v4 = v1[6];
  v26 = v4;
  result = v2(a1, 1735811442, v1, &v25);
  v24 = result;
  if ( !(_DWORD)result )
  {
    v6 = BaseFeature::vfunc2((__int64)v1);
    result = sub_1E5DCF7A4A0(v1, byte_1E5DD197900, (__int64)&v27);
    v24 = result;
    if ( !(_DWORD)result )
    {
      if ( v27 != 0x10000 )
        return 8;
      if ( v28 != **(_WORD **)(v3 + 24) )
        return 8;
      if ( v28 * (unsigned int)v29 > v25 >> 1 )
        return 8;
      v7 = 2 * (v31 + 1) * ((v32 & 1) + 1);
      if ( v7 > v25 )
        return 8;
      *(_DWORD *)(v3 + 136) = v25;
      v8 = v6 + v33;
      result = sub_1E5DCF79E20(v1, v7);
      v24 = result;
      if ( !(_DWORD)result )
      {
        *(_QWORD *)(v3 + 128) = sub_1E5DCF7CD80(v4, 4, 0, (unsigned int)v31 + 1, 0, (int *)&v24);
        if ( !v24 )
        {
          v9 = 0;
          v10 = v6 + v25;
          v11 = 0;
          if ( (v32 & 1) != 0 )
          {
            do
            {
              *(_DWORD *)(4 * v11 + *(_QWORD *)(v3 + 128)) = sub_1E5DCF7A060((__int64)v1) + v8;
              v12 = *(_QWORD *)(v3 + 128);
              if ( v9 > *(_DWORD *)(v12 + 4 * v11) )
                *(_DWORD *)(v12 + 4 * v11) = v9;
              else
                v9 = *(_DWORD *)(v12 + 4 * v11);
              v13 = *(_QWORD *)(v3 + 128);
              if ( v10 < *(_DWORD *)(v13 + 4 * v11) )
                *(_DWORD *)(v13 + 4 * v11) = v10;
              v14 = v31;
              v11 = (unsigned int)(v11 + 1);
            }
            while ( (unsigned int)v11 <= v31 );
          }
          else
          {
            do
            {
              *(_DWORD *)(4 * v11 + *(_QWORD *)(v3 + 128)) = v8 + 2 * sub_1E5DCF7A100((__int64)v1);
              v15 = *(_QWORD *)(v3 + 128);
              if ( v9 > *(_DWORD *)(v15 + 4 * v11) )
                *(_DWORD *)(v15 + 4 * v11) = v9;
              else
                v9 = *(_DWORD *)(v15 + 4 * v11);
              v16 = *(_QWORD *)(v3 + 128);
              if ( v10 < *(_DWORD *)(v16 + 4 * v11) )
                *(_DWORD *)(v16 + 4 * v11) = v10;
              v14 = v31;
              v11 = (unsigned int)(v11 + 1);
            }
            while ( (unsigned int)v11 <= v31 );
          }
          *(_DWORD *)(v3 + 120) = v14;
          sub_1E5DCF79F60(v1);
          if ( !v29 )
            return v24;
          v24 = sub_1E5DCF7AAD0((__int64)v1, (unsigned int)(v6 + v30));
          if ( v24 )
          {
            v4 = v26;
            goto LABEL_38;
          }
          v17 = sub_1E5DCF79E20(v1, 2 * v28 * (unsigned int)v29);
          v4 = v26;
          v24 = v17;
          if ( v17 )
          {
LABEL_38:
            sub_1E5DCF7CD10(v4, *(_QWORD *)(v3 + 128));
            *(_QWORD *)(v3 + 128) = 0;
            *(_DWORD *)(v3 + 120) = 0;
            return v24;
          }
          *(_QWORD *)(v3 + 112) = sub_1E5DCF7CD80(v26, 4, 0, v28 * (unsigned int)v29, 0, (int *)&v24);
          if ( !v24 )
          {
            v18 = v29;
            v19 = 0;
            if ( v29 )
            {
              v20 = v28;
              do
              {
                v21 = 0;
                if ( v20 )
                {
                  do
                  {
                    v22 = sub_1E5DCF7A100((__int64)v1);
                    v23 = v21 + v19 * v28;
                    ++v21;
                    *(_DWORD *)(*(_QWORD *)(v3 + 112) + 4 * v23) = 4 * v22;
                    v20 = v28;
                  }
                  while ( v21 < v28 );
                  v18 = v29;
                }
                ++v19;
              }
              while ( v19 < v18 );
            }
            *(_DWORD *)(v3 + 104) = v18;
            sub_1E5DCF79F60(v1);
            return v24;
          }
        }
        sub_1E5DCF79F60(v1);
        goto LABEL_38;
      }
    }
  }
  return result;
}

