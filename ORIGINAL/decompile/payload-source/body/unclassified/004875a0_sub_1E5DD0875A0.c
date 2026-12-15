// RVA 0x4875a0  size 966 B  kind function
// class -
// symbol sub_1E5DD0875A0  category unclassified
// body is Hex-Rays output, unmodified: 004875a0.c
// RVA 0x4875A0  EA 0x1E5DD0875A0  size 966
// name sub_1E5DD0875A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0875A0(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  bool v8; // zf
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // [rsp+28h] [rbp-30h]
  __int64 v22; // [rsp+38h] [rbp-20h]
  unsigned int v23; // [rsp+40h] [rbp-18h]
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF
  __int64 v25; // [rsp+70h] [rbp+18h] BYREF

  if ( !*a1 && a1[1] )
    return 11;
  if ( !a1[3] && a1[4] )
    return 11;
  v4 = a1[7];
  if ( !v4 || !*(_QWORD *)(v4 + 24) || a2 > 4 || !*(_BYTE *)((int)a2 + v4 + 96) )
    return 11;
  if ( a1[8] || a1[9] || a1[10] || a1[11] || a1[13] || a1[14] || a1[15] || *((_DWORD *)a1 + 32) || *((_DWORD *)a1 + 33) )
    return 8;
  switch ( *(_DWORD *)(v4 + 80) )
  {
    case 0:
      v5 = a2 - 1;
      if ( a2 == 1 )
      {
        *(_DWORD *)(v4 + 80) = 1;
      }
      else
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
              *(_DWORD *)(v4 + 80) = 4;
          }
          else
          {
            *(_DWORD *)(v4 + 80) = 3;
          }
        }
        else
        {
          *(_DWORD *)(v4 + 80) = 2;
        }
      }
      goto LABEL_33;
    case 1:
      v8 = a2 == 1;
      goto LABEL_31;
    case 2:
      v8 = a2 == 2;
      goto LABEL_31;
    case 3:
      v8 = a2 == 3;
      goto LABEL_31;
    case 4:
      v8 = a2 == 4;
LABEL_31:
      if ( !v8 || *(_QWORD *)(v4 + 88) != a1[1] )
        return 11;
LABEL_33:
      v9 = a1[7];
      v10 = a1[6];
      v23 = a2;
      v11 = *a1;
      v22 = a1[4];
      v21 = a1[3];
      v12 = a1[1];
      v25 = 0;
      v24 = 0;
      v13 = (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *, __int64, __int64, __int64 *, __int64, unsigned int))(v9 + 24))(
              *(_QWORD *)v9,
              v10,
              v11,
              &v25,
              v12,
              v21,
              &v24,
              v22,
              v23);
      v14 = v25;
      if ( v25 )
      {
        *a1 += v25;
        a1[1] -= v14;
        a1[2] += v14;
      }
      v15 = v24;
      if ( v24 )
      {
        a1[3] += v24;
        a1[4] -= v15;
        a1[5] += v15;
      }
      *(_QWORD *)(a1[7] + 88) = a1[1];
      switch ( v13 )
      {
        case 0LL:
          if ( v24 || v25 )
            goto LABEL_50;
          v16 = a1[7];
          if ( *(_BYTE *)(v16 + 101) )
          {
            result = 10;
          }
          else
          {
            *(_BYTE *)(v16 + 101) = 1;
            result = (unsigned int)v13;
          }
          break;
        case 1LL:
          v19 = a1[7];
          v20 = *(_DWORD *)(v19 + 80);
          if ( ((v20 - 1) & 0xFFFFFFFC) != 0 || v20 == 3 )
          {
            *(_DWORD *)(v19 + 80) = 5;
            goto LABEL_50;
          }
          *(_DWORD *)(v19 + 80) = 0;
          *(_BYTE *)(a1[7] + 101) = 0;
          result = (unsigned int)v13;
          break;
        case 2LL:
        case 3LL:
        case 4LL:
        case 6LL:
LABEL_50:
          *(_BYTE *)(a1[7] + 101) = 0;
          result = (unsigned int)v13;
          break;
        case 12LL:
          *(_BYTE *)(a1[7] + 101) = 0;
          v18 = a1[7];
          if ( *(_DWORD *)(v18 + 80) != 3 )
            goto LABEL_52;
          *(_DWORD *)(v18 + 80) = 0;
          result = (unsigned int)v13;
          break;
        case 101LL:
          *(_BYTE *)(a1[7] + 101) = 0;
          result = 0;
          break;
        default:
          *(_DWORD *)(a1[7] + 80) = 6;
LABEL_52:
          result = (unsigned int)v13;
          break;
      }
      break;
    case 5:
      return 1;
    default:
      return 11;
  }
  return result;
}

