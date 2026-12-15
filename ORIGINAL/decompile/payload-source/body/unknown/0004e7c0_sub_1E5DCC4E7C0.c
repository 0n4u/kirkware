// RVA 0x4e7c0  size 712 B  kind function
// class -
// symbol sub_1E5DCC4E7C0  category unknown
// body is Hex-Rays output, unmodified: 0004e7c0.c
// RVA 0x4E7C0  EA 0x1E5DCC4E7C0  size 712
// name sub_1E5DCC4E7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4E7C0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  _QWORD *v6; // r8
  __int64 **v7; // rdx
  __int64 *i; // rcx
  __int64 v9; // rcx
  __int64 j; // rax
  __int64 *v11; // r15
  unsigned __int64 *v12; // r14
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // rbp
  __int64 k; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v21; // [rsp+80h] [rbp+8h]

  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  switch ( *(_BYTE *)a1 )
  {
    case 1:
      v3 = *(_QWORD **)(a2 + 8);
      v4 = sub_1E5DD09BEE4(16);
      *(_QWORD *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0;
      v5 = sub_1E5DD09BEE4(80);
      *(_QWORD *)v5 = v5;
      *(_QWORD *)(v5 + 8) = v5;
      *(_QWORD *)(v5 + 16) = v5;
      *(_WORD *)(v5 + 24) = 257;
      *(_QWORD *)v4 = v5;
      *(_QWORD *)(*(_QWORD *)v4 + 8LL) = sub_1E5DCC50F50(v4, *(_QWORD *)(*v3 + 8LL), v5);
      *(_QWORD *)(v4 + 8) = v3[1];
      v6 = *(_QWORD **)v4;
      v7 = *(__int64 ***)(*(_QWORD *)v4 + 8LL);
      if ( *((_BYTE *)v7 + 25) )
      {
        *v6 = v6;
        *(_QWORD *)(*(_QWORD *)v4 + 16LL) = *(_QWORD *)v4;
      }
      else
      {
        for ( i = *v7; !*((_BYTE *)i + 25); i = (__int64 *)*i )
          v7 = (__int64 **)i;
        *v6 = v7;
        v9 = *(_QWORD *)(*(_QWORD *)v4 + 8LL);
        for ( j = *(_QWORD *)(v9 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v9 = j;
        *(_QWORD *)(*(_QWORD *)v4 + 16LL) = v9;
      }
      goto LABEL_20;
    case 2:
      v11 = *(__int64 **)(a2 + 8);
      v12 = (unsigned __int64 *)sub_1E5DD09BEE4(24);
      *v12 = 0;
      v12[1] = 0;
      v12[2] = 0;
      v13 = (v11[1] - *v11) >> 4;
      if ( v13 )
      {
        if ( v13 > 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v14 = 16 * v13;
        v15 = operator_new(v14);
        *v12 = v15;
        v12[1] = v15;
        v12[2] = v14 + v15;
        v16 = v11[1];
        for ( k = *v11; k != v16; k += 16 )
        {
          sub_1E5DCC4E7C0(v15, k);
          v15 += 16LL;
        }
        v12[1] = v15;
      }
      *(_QWORD *)(a1 + 8) = v12;
      return a1;
    case 3:
      v18 = *(_QWORD *)(a2 + 8);
      v4 = sub_1E5DD09BEE4(32);
      sub_1E5DCC0F400(v4, v18);
      goto LABEL_20;
    case 4:
      LOBYTE(v21) = *(_BYTE *)(a2 + 8);
      *(_QWORD *)(a1 + 8) = v21;
      return a1;
    case 5:
    case 6:
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
      return a1;
    case 7:
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
      return a1;
    case 8:
      v19 = *(_QWORD *)(a2 + 8);
      v4 = sub_1E5DD09BEE4(40);
      sub_1E5DCC50D90(v4, v19);
      *(_QWORD *)(v4 + 24) = *(_QWORD *)(v19 + 24);
      *(_BYTE *)(v4 + 32) = *(_BYTE *)(v19 + 32);
LABEL_20:
      *(_QWORD *)(a1 + 8) = v4;
      break;
    default:
      return a1;
  }
  return a1;
}

