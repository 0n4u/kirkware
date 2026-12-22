// RVA 0x8cf70  size 322 B  kind function
// class -
// symbol sub_1E5DCC8CF70  category unknown
// body is Hex-Rays output, unmodified: 0008cf70.c
// RVA 0x8CF70  EA 0x1E5DCC8CF70  size 322
// name sub_1E5DCC8CF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8CF70(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3, char a4)
{
  unsigned __int16 v4; // r12
  __int64 v7; // r15
  signed __int64 v8; // r8
  __int64 v9; // rcx
  char *v10; // r14
  unsigned __int8 *v11; // rbx
  unsigned __int8 v12; // si
  char v13; // di
  __int64 v15; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v16; // [rsp+78h] [rbp+10h]
  char v17; // [rsp+88h] [rbp+20h]

  v17 = a4;
  v16 = a2;
  v4 = 0;
  LODWORD(v7) = 0;
  if ( "alnum" )
  {
    v8 = a3 - a2;
    v9 = 0;
    v15 = v8;
    do
    {
      if ( v8 == LODWORD((&off_1E5DD2635D0)[v9 + 2]) )
      {
        v10 = (&off_1E5DD2635D0)[v9];
        v11 = a2;
        if ( a2 == a3 )
          break;
        while ( 1 )
        {
          v12 = *v10;
          v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8), *v11);
          if ( v13 != (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(
                        *(_QWORD *)(a1 + 8),
                        v12) )
            break;
          ++v11;
          ++v10;
          if ( v11 == a3 )
            goto LABEL_7;
        }
        a2 = v16;
        v8 = v15;
      }
      v7 = (unsigned int)(v7 + 1);
      v9 = 3 * v7;
    }
    while ( (&off_1E5DD2635D0)[3 * v7] );
LABEL_7:
    a4 = v17;
  }
  if ( (&off_1E5DD2635D0)[3 * (unsigned int)v7] )
    v4 = *((_WORD *)&off_1E5DD2635D0 + 12 * (unsigned int)v7 + 10);
  if ( a4 && (v4 & 3) != 0 )
    v4 |= 3u;
  return v4;
}

