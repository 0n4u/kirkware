// RVA 0x3aa4c0  size 1204 B  kind function
// class -
// symbol sub_1E5DCFAA4C0  category unclassified
// body is Hex-Rays output, unmodified: 003aa4c0.c
// RVA 0x3AA4C0  EA 0x1E5DCFAA4C0  size 1204
// name sub_1E5DCFAA4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAA4C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v5; // rdx
  char *v7; // rax
  char v8; // cl
  int v9; // r12d
  int v10; // esi
  int v11; // ebx
  __int64 result; // rax
  unsigned __int64 v13; // r14
  unsigned __int8 v14; // al
  __int64 v15; // rdi
  __int64 v16; // r11
  void (__fastcall *v17)(__int64, __int64, _QWORD, int *, int); // r10
  unsigned int v18; // r8d
  char *v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // r11
  unsigned int v22; // ebp
  unsigned int v23; // edx
  _BYTE *v24; // r14
  __int64 v25; // rdx
  int v26; // r8d
  __int64 v27; // r9
  int v28; // r8d
  unsigned __int8 *v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rbx
  int v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+30h] [rbp-78h]
  int v34; // [rsp+34h] [rbp-74h]
  int v35; // [rsp+38h] [rbp-70h] BYREF
  __int64 v36; // [rsp+40h] [rbp-68h]
  __int64 v37; // [rsp+48h] [rbp-60h]
  unsigned __int64 v38; // [rsp+50h] [rbp-58h]
  char v39; // [rsp+B0h] [rbp+8h]
  unsigned int v40; // [rsp+B8h] [rbp+10h] BYREF
  int v41; // [rsp+C0h] [rbp+18h]
  unsigned int v42; // [rsp+C8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a1 + 680);
  v37 = v2;
  v38 = v3;
  v34 = 0;
  v36 = 0;
  v39 = 0;
  sub_1E5DCF7CD10(v2, v5);
  *(_QWORD *)(a1 + 680) = 0;
  *(_DWORD *)(a1 + 688) = 0;
  (*(void (__fastcall **)(__int64))(a2 + 56))(a2);
  v7 = *(char **)a2;
  if ( *(_QWORD *)a2 < v3 )
  {
    v8 = *v7;
    *(_QWORD *)a2 = v7 + 1;
    if ( v8 == 91 )
    {
      (*(void (__fastcall **)(__int64))(a2 + 56))(a2);
      v9 = 0;
      v41 = 0;
      v33 = 0;
      v10 = 0;
      v11 = 12;
      *(_QWORD *)(a1 + 680) = sub_1E5DCF7CD20(v2, 12, (int *)&v40);
      result = v40;
      if ( v40 )
        goto LABEL_49;
      v13 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 < v3 )
      {
        v14 = *(_BYTE *)v13;
        v15 = 0;
        if ( *(_BYTE *)v13 == 93 )
          goto LABEL_47;
        while ( 1 )
        {
          if ( v14 == 60 )
          {
            if ( v36 && !v39 )
              break;
            (*(void (__fastcall **)(__int64))(a2 + 64))(a2);
            if ( *(_DWORD *)(a2 + 24) )
              goto LABEL_51;
            v3 = (__int64)(*(_QWORD *)a2 + ~v13) / 2;
            if ( !(_DWORD)v3 )
              break;
            v16 = sub_1E5DCF7CD80(v37, 1, v33, v3, v36, (int *)&v40);
            v36 = v16;
            result = v40;
            if ( v40 )
              goto LABEL_49;
            v17 = *(void (__fastcall **)(__int64, __int64, _QWORD, int *, int))(a2 + 88);
            v39 = 1;
            *(_QWORD *)a2 = v13;
            LOBYTE(v32) = 1;
            v17(a2, v16, (unsigned int)v3, &v35, v32);
            v18 = v35;
            v33 = v3;
            LODWORD(v3) = v38;
            v41 = v35;
          }
          else
          {
            if ( (unsigned int)v14 - 48 < 0xA )
            {
              if ( v39 )
                break;
              v41 = (*(__int64 (__fastcall **)(__int64))(a2 + 72))(a2);
              if ( v41 < 0 )
                break;
              result = (*(__int64 (__fastcall **)(__int64))(a2 + 64))(a2);
              if ( *(_DWORD *)(a2 + 24) )
                return result;
              v19 = *(char **)a2;
              v18 = v41;
              v20 = v3 - *(_QWORD *)a2;
              v21 = *(_QWORD *)a2 + 1LL;
              v36 = v21;
              if ( v20 <= v41 )
                break;
              *(_QWORD *)a2 = &v19[v41 + 1];
              goto LABEL_21;
            }
            v18 = v41;
          }
          v21 = v36;
LABEL_21:
          if ( !v21 )
            break;
          if ( (v18 & 1) != 0 )
          {
            if ( !*(_BYTE *)(v18 - 1 + v21) )
              --v18;
            v41 = v18;
          }
          if ( !v18 )
            break;
          v22 = v3 - *(_DWORD *)a2;
          v23 = 0;
          v42 = 0;
          v24 = (_BYTE *)v21;
          do
          {
            if ( v9 )
            {
              if ( v9 != 1 )
                goto LABEL_43;
            }
            else
            {
              if ( v15 < 12 )
                goto LABEL_44;
              v25 = *(_QWORD *)(a1 + 680);
              v26 = v11;
              v9 = 1;
              v34 = 16 * *(unsigned __int8 *)(v25 + 4) + *(unsigned __int8 *)(v25 + 5);
              v11 = 16 * v34 + 12;
              if ( (int)v22 < v11 )
                goto LABEL_48;
              *(_QWORD *)(a1 + 680) = sub_1E5DCF7CD80(v37, 1, v26, v11, v25, (int *)&v40);
              result = v40;
              if ( v40 )
                goto LABEL_49;
              v18 = v41;
              v23 = v42;
            }
            if ( v10 < v11 )
              goto LABEL_44;
            v27 = 0;
            v28 = v11;
            if ( v34 > 0 )
            {
              v29 = (unsigned __int8 *)(*(_QWORD *)(a1 + 680) + 26LL);
              do
              {
                v30 = v29[1] | ((*v29 | ((*(v29 - 1) | (*(v29 - 2) << 8)) << 8)) << 8);
                if ( v30 > v22 || v11 > (int)(v22 - v30) )
                  goto LABEL_48;
                ++v27;
                v29 += 16;
                v11 += (v30 + 3) & 0xFFFFFFFC;
              }
              while ( v27 < v34 );
            }
            ++v11;
            v9 = 2;
            *(_QWORD *)(a1 + 680) = sub_1E5DCF7CD80(v37, 1, v28, v11, *(_QWORD *)(a1 + 680), (int *)&v40);
            result = v40;
            if ( v40 )
              goto LABEL_49;
            v18 = v41;
            v23 = v42;
LABEL_43:
            if ( v10 >= v11 )
              goto LABEL_48;
LABEL_44:
            ++v10;
            *(_BYTE *)(v15 + *(_QWORD *)(a1 + 680)) = *v24;
            ++v15;
            ++v23;
            ++v24;
            v42 = v23;
          }
          while ( v23 < v18 );
          (*(void (__fastcall **)(__int64))(a2 + 56))(a2);
          v13 = *(_QWORD *)a2;
          LODWORD(v3) = v38;
          if ( *(_QWORD *)a2 >= v38 )
            break;
          v14 = *(_BYTE *)v13;
          if ( *(_BYTE *)v13 == 93 )
          {
LABEL_47:
            result = v13 + 1;
            *(_QWORD *)a2 = v13 + 1;
            *(_DWORD *)(a1 + 688) = v10;
            goto LABEL_50;
          }
        }
      }
    }
  }
LABEL_48:
  result = 3;
  v40 = 3;
LABEL_49:
  *(_DWORD *)(a2 + 24) = result;
LABEL_50:
  if ( *(_DWORD *)(a2 + 24) )
  {
LABEL_51:
    v31 = v37;
    sub_1E5DCF7CD10(v37, *(_QWORD *)(a1 + 680));
    result = 0;
    *(_QWORD *)(a1 + 680) = 0;
    *(_DWORD *)(a1 + 688) = 0;
  }
  else
  {
    v31 = v37;
  }
  if ( v39 )
    return sub_1E5DCF7CD10(v31, v36);
  return result;
}

