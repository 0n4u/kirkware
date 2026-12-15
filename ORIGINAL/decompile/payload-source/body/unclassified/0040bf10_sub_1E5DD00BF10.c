// RVA 0x40bf10  size 600 B  kind function
// class -
// symbol sub_1E5DD00BF10  category unclassified
// body is Hex-Rays output, unmodified: 0040bf10.c
// RVA 0x40BF10  EA 0x1E5DD00BF10  size 600
// name sub_1E5DD00BF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00BF10(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rsi
  unsigned int v15; // edi
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  int v18; // ecx
  _DWORD *v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22[7]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v23[2]; // [rsp+78h] [rbp+10h]

  if ( !*(_BYTE *)(a2 + 976) )
    return 0;
  switch ( *(_BYTE *)(a1 + 4944) )
  {
    case 1:
    case 2:
      v23[0] = 8;
      goto LABEL_12;
    case 0x1E:
      v9 = sub_1E5DD038850(a1, a2);
      v10 = v23[0];
      if ( !v9 )
        v10 = 32;
      v23[0] = v10;
      v11 = 0;
      if ( !v9 )
        v11 = 1;
      v12 = 2LL - (v9 != 0);
      v23[v11] = 16;
      goto LABEL_13;
    case 0x1F:
      result = sub_1E5DD038850(a1, a2);
      if ( (_DWORD)result )
        return result;
      v23[0] = 32;
LABEL_12:
      v12 = 1;
LABEL_13:
      v22[0] = 0;
      v13 = off_1E5DD2F6DB8(1);
      v14 = (_QWORD *)v13;
      if ( !v13 )
      {
        v15 = 27;
LABEL_15:
        off_1E5DD2F6DA0(v14);
        goto LABEL_16;
      }
      *(_QWORD *)(v13 + 8) = a4;
      v16 = v13 + 40;
      v17 = 0;
      do
      {
        v18 = v23[v17];
        *(_DWORD *)(v16 + 44) = v18;
        switch ( v18 )
        {
          case 8:
            *(_QWORD *)v16 = "h1";
            break;
          case 16:
            *(_QWORD *)v16 = "h2";
            break;
          case 32:
            *(_QWORD *)v16 = "h3";
            break;
          default:
            *(_DWORD *)(v16 + 16) = 2;
            break;
        }
        ++v17;
        v16 += 56;
      }
      while ( v17 < v12 );
      if ( v17 < 2 )
      {
        v19 = (_DWORD *)&v14[7 * v17 + 10] + 1;
        v20 = 2 - v17;
        do
        {
          *v19 = 0;
          v19 += 14;
          --v20;
        }
        while ( v20 );
      }
      v14[19] = v12;
      v15 = sub_1E5DD001C70(v22, (__int64)&off_1E5DD2F7520, (__int64)v14);
      sub_1E5DCFE91E0(a1, v22[0], (__int64)"created with %zu ALPNs -> %d", v14[19], v15);
      if ( v15 )
        goto LABEL_15;
      sub_1E5DD00C4D0(v22[0], a1);
      v21 = v22[0];
      off_1E5DD2F6DA0(nullptr);
      sub_1E5DD001FE0(a1, a2, a3, v21);
LABEL_16:
      result = v15;
      break;
    default:
      v23[0] = 16;
      goto LABEL_12;
  }
  return result;
}

