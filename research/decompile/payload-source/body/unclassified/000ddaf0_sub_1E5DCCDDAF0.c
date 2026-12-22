// RVA 0xddaf0  size 280 B  kind function
// class -
// symbol sub_1E5DCCDDAF0  category unclassified
// body is Hex-Rays output, unmodified: 000ddaf0.c
// RVA 0xDDAF0  EA 0x1E5DCCDDAF0  size 280
// name sub_1E5DCCDDAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCDDAF0(__int64 a1, char a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rcx
  _OWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h]

  v12 = a3;
  v11 = a2;
  if ( a2 != -72 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    v5 = a1 + 8;
    v6 = *(_QWORD *)(a1 + 8);
    if ( v4 == v6 )
      goto LABEL_7;
    do
    {
      if ( *(_BYTE *)(v6 + 64) == a2 )
        break;
      v6 += 72;
    }
    while ( v6 != v4 );
    if ( v4 == v6 )
    {
LABEL_7:
      v7 = *(_QWORD *)(v5 + 8);
      if ( v7 == *(_QWORD *)(v5 + 16) )
      {
        sub_1E5DCD09130(v5, v7, &v11, a3);
      }
      else
      {
        sub_1E5DCD0E470(v6, v7, &v11, a3);
        *(_QWORD *)(v5 + 8) += 72LL;
      }
    }
    else
    {
      v10[0] = *(_OWORD *)a3;
      v10[1] = *(_OWORD *)(a3 + 16);
      *(_BYTE *)a3 = 0;
      *(_QWORD *)(a3 + 16) = 0;
      *(_QWORD *)(a3 + 24) = 15;
      sub_1E5DCC1EB30(v6 + 32, (__int64)v10);
      std::string::_Tidy_deallocate((__int64)v10);
    }
  }
  v8 = *(_QWORD *)(a3 + 24);
  if ( v8 > 0xF )
  {
    v9 = *(_QWORD **)a3;
    if ( v8 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v9 - *(v9 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v9 = (_QWORD *)*(v9 - 1);
    }
    operator_delete(v9);
  }
  *(_QWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
}

