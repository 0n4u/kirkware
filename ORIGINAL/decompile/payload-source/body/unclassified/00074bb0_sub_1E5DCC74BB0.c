// RVA 0x74bb0  size 504 B  kind function
// class -
// symbol sub_1E5DCC74BB0  category unclassified
// body is Hex-Rays output, unmodified: 00074bb0.c
// RVA 0x74BB0  EA 0x1E5DCC74BB0  size 504
// name sub_1E5DCC74BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC74BB0(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  char v6; // [rsp+20h] [rbp-68h]
  __int64 i; // [rsp+28h] [rbp-60h]
  __int64 v8; // [rsp+38h] [rbp-50h]
  double (__fastcall *v9)(__int64, _QWORD); // [rsp+40h] [rbp-48h]
  __int64 (__fastcall *v10)(__int64, _QWORD); // [rsp+48h] [rbp-40h]
  void (__fastcall *v11)(__int64, _QWORD); // [rsp+68h] [rbp-20h]
  void (__fastcall *v12)(__int64, _QWORD); // [rsp+78h] [rbp-10h]

  v8 = *(_QWORD *)(a1 + 16);
  if ( !v8 )
    return 0;
  v9 = qword_1E5DD3EA128;
  v2 = sub_1E5DCC526D0(1);
  v9(a1, v2);
  v10 = qword_1E5DD3EA490;
  v3 = sub_1E5DCC526D0(2);
  for ( i = v10(a1, v3); i; i = *(_QWORD *)i )
  {
    if ( ((*(_BYTE *)(v8 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) == 0 )
    {
      v6 = *(_BYTE *)(i + 9);
      if ( v6 == 12 || v6 == 7 || v6 == 8 || v6 == 11 || v6 == 10 )
      {
        qword_1E5DD3EA590(a1);
        sub_1E5DCC558B0(a1, i, 0);
        qword_1E5DD3EA590(a1);
        v11 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA488;
        v4 = sub_1E5DCC526D0(1);
        v11(a1, v4);
        qword_1E5DD3EA470(a1, *(_QWORD *)i);
        v12 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA488;
        v5 = sub_1E5DCC526D0(2);
        v12(a1, v5);
        return 2;
      }
    }
  }
  return 0;
}

