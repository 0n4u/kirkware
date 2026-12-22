// RVA 0x284350  size 261 B  kind function
// class -
// symbol sub_1E5DCE84350  category unknown
// body is Hex-Rays output, unmodified: 00284350.c
// RVA 0x284350  EA 0x1E5DCE84350  size 261
// name sub_1E5DCE84350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE84350(__int64 a1, LPVOID *a2)
{
  _QWORD *v3; // rbx
  __int64 **v4; // rdx
  __int64 *i; // rcx
  __int64 v6; // rcx
  __int64 j; // rax

  if ( &qword_1E5DD76A210 != a2 )
  {
    v3 = qword_1E5DD76A210;
    sub_1E5DCC633E0((__int64)&qword_1E5DD76A210, (__int64)&qword_1E5DD76A210, *((_QWORD *)qword_1E5DD76A210 + 1));
    v3[1] = v3;
    *v3 = v3;
    v3[2] = v3;
    qword_1E5DD76A218 = 0;
    *((_QWORD *)qword_1E5DD76A210 + 1) = sub_1E5DCEF06F0(&qword_1E5DD76A210, *((_QWORD *)*a2 + 1), qword_1E5DD76A210);
    qword_1E5DD76A218 = (__int64)a2[1];
    v4 = *((__int64 ***)qword_1E5DD76A210 + 1);
    if ( *((_BYTE *)v4 + 25) )
    {
      *(_QWORD *)qword_1E5DD76A210 = qword_1E5DD76A210;
      *((_QWORD *)qword_1E5DD76A210 + 2) = qword_1E5DD76A210;
    }
    else
    {
      for ( i = *v4; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v4 = (__int64 **)i;
      *(_QWORD *)qword_1E5DD76A210 = v4;
      v6 = *((_QWORD *)qword_1E5DD76A210 + 1);
      for ( j = *(_QWORD *)(v6 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v6 = j;
      *((_QWORD *)qword_1E5DD76A210 + 2) = v6;
    }
  }
}

