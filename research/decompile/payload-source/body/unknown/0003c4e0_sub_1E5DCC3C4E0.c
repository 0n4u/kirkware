// RVA 0x3c4e0  size 516 B  kind function
// class -
// symbol sub_1E5DCC3C4E0  category unknown
// body is Hex-Rays output, unmodified: 0003c4e0.c
// RVA 0x3C4E0  EA 0x1E5DCC3C4E0  size 516
// name sub_1E5DCC3C4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3C4E0(__int64 a1, int a2, unsigned int a3)
{
  int v5; // edx
  int *v6; // rcx
  int *v7; // rax
  unsigned __int16 *v9; // r9
  void *v10; // rcx
  int v11; // r8d
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  int v14; // r8d
  _QWORD *v15; // rax
  int v16; // r8d
  _DWORD *v17; // rax
  int v18; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]
  unsigned __int64 v21; // [rsp+50h] [rbp-18h]
  int v22; // [rsp+78h] [rbp+10h] BYREF
  int v23; // [rsp+88h] [rbp+20h] BYREF

  v22 = a2;
  if ( !(unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
    {
      sub_1E5DCC52D50(v19, a1, 0xFFFFFFFFLL);
      v9 = (unsigned __int16 *)v19;
      v10 = (void *)v19[0];
      if ( v21 > 0xF )
        v9 = (unsigned __int16 *)v19[0];
      if ( v20 == 3 )
      {
        v11 = *v9 - 28532;
        if ( *v9 == 28532 )
          v11 = *((unsigned __int8 *)v9 + 2) - 112;
        if ( !v11 )
        {
          v12 = 0;
LABEL_34:
          if ( v21 <= 0xF )
            return v12;
          if ( v21 + 1 < 0x1000
            || (v10 = *(void **)(v19[0] - 8LL), (unsigned __int64)(v19[0] - (_QWORD)v10 - 8LL) <= 0x1F) )
          {
            operator_delete(v10);
            return v12;
          }
LABEL_44:
          invalid_parameter_noinfo_noreturn();
        }
      }
      v13 = v19;
      if ( v21 > 0xF )
        v13 = (_QWORD *)v19[0];
      if ( v20 == 6 )
      {
        v14 = *(_DWORD *)v13 - 1953787746;
        if ( *(_DWORD *)v13 == 1953787746 )
          v14 = *((unsigned __int16 *)v13 + 2) - 28015;
        if ( !v14 )
        {
          v12 = 1;
          goto LABEL_34;
        }
      }
      v15 = v19;
      if ( v21 > 0xF )
        v15 = (_QWORD *)v19[0];
      if ( v20 == 5 )
      {
        v16 = *(_DWORD *)v15 - 1751607666;
        if ( *(_DWORD *)v15 == 1751607666 )
          v16 = *((unsigned __int8 *)v15 + 4) - 116;
        if ( !v16 )
        {
          v12 = 2;
          goto LABEL_34;
        }
      }
      v17 = v19;
      if ( v21 > 0xF )
        v17 = (_DWORD *)v19[0];
      if ( v20 == 4 && *v17 == 1952867692 )
      {
        v12 = 3;
        goto LABEL_34;
      }
      if ( v21 > 0xF )
      {
        if ( v21 + 1 >= 0x1000 )
        {
          v10 = *(void **)(v19[0] - 8LL);
          if ( (unsigned __int64)(v19[0] - (_QWORD)v10 - 8LL) > 0x1F )
            goto LABEL_44;
        }
        operator_delete(v10);
      }
    }
    return a3;
  }
  v5 = (int)qword_1E5DD3EA108(a1, 0xFFFFFFFFLL);
  v22 = 0;
  v6 = &v22;
  v18 = 3;
  v23 = v5;
  if ( v5 >= 0 )
    v6 = &v23;
  v7 = &v18;
  if ( v5 <= 3 )
    v7 = v6;
  return (unsigned int)*v7;
}

