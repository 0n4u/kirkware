// RVA 0x2786e0  size 507 B  kind function
// class -
// symbol sub_1E5DCE786E0  category unclassified
// body is Hex-Rays output, unmodified: 002786e0.c
// RVA 0x2786E0  EA 0x1E5DCE786E0  size 507
// name sub_1E5DCE786E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE786E0(__int64 a1, int *a2)
{
  unsigned int v2; // edi
  int *v3; // rbx
  int v5; // edx
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // esi
  int v12; // eax
  bool v13; // zf

  v2 = 0;
  v3 = a2;
  if ( a2 )
  {
    while ( 1 )
    {
      v5 = *v3;
      switch ( *v3 )
      {
        case 0:
          v6 = v3[4];
          if ( v6 == -1 || v6 == -2 )
          {
            v3 = *(int **)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 16LL) + 8LL);
          }
          else
          {
            if ( v6 != -3 )
              goto LABEL_33;
            v3 = *(int **)(*((_QWORD *)v3 + 1) + 8LL);
          }
          goto LABEL_34;
        case 1:
          if ( (unsigned int)v3[4] < 0xFFFFFFFE )
            goto LABEL_33;
          return v2;
        case 2:
          v2 += v3[4];
          goto LABEL_33;
        case 5:
        case 15:
          goto LABEL_32;
        case 13:
        case 18:
        case 19:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
          if ( v5 == 18 )
          {
            v8 = *((_QWORD *)v3 + 1);
            if ( *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) != *((_QWORD *)v3 + 2) )
              return 0xFFFFFFFFLL;
            if ( *(_DWORD *)v8 == 2 )
            {
              *v3 = 23;
LABEL_18:
              v9 = *((_QWORD *)v3 + 36);
              if ( *((_QWORD *)v3 + 37) != v9 || (int)(0x7FFFFFFF - v2) < v9 )
                return 0xFFFFFFFFLL;
              v3 = *((int **)v3 + 2);
              v2 += v9;
              goto LABEL_34;
            }
            if ( *(_DWORD *)v8 == 5 )
            {
              *v3 = 22;
              goto LABEL_18;
            }
            if ( *(_DWORD *)v8 != 14 )
            {
              if ( *(_DWORD *)v8 != 15 )
                return 0xFFFFFFFFLL;
              *v3 = 24;
              goto LABEL_18;
            }
            if ( !*(_BYTE *)(v8 + 37) )
              return 0xFFFFFFFFLL;
            *v3 = 25;
          }
          else
          {
            if ( (unsigned int)(v5 - 22) <= 2 )
              goto LABEL_18;
            if ( v5 != 25 )
              return 0xFFFFFFFFLL;
          }
          if ( !*(_BYTE *)(*((_QWORD *)v3 + 1) + 37LL) )
            return 0xFFFFFFFFLL;
          v10 = *((_QWORD *)v3 + 36);
          if ( *((_QWORD *)v3 + 37) != v10 )
            return 0xFFFFFFFFLL;
          v2 += v10;
LABEL_30:
          v3 = *((int **)v3 + 2);
LABEL_34:
          if ( !v3 )
            return 0xFFFFFFFFLL;
          break;
        case 14:
          if ( !*((_BYTE *)v3 + 37) )
            return 0xFFFFFFFFLL;
LABEL_32:
          ++v2;
          goto LABEL_33;
        case 16:
          goto LABEL_30;
        case 17:
          v11 = sub_1E5DCE786E0(a1, *((_QWORD *)v3 + 1));
          v12 = sub_1E5DCE786E0(a1, *((_QWORD *)v3 + 2));
          if ( v11 < 0 )
            return 0xFFFFFFFFLL;
          v13 = v11 == v12;
          result = v11 + v2;
          if ( !v13 )
            return 0xFFFFFFFFLL;
          return result;
        default:
LABEL_33:
          v3 = *((int **)v3 + 1);
          goto LABEL_34;
      }
    }
  }
  return 0xFFFFFFFFLL;
}

