// RVA 0x26a3e0  size 494 B  kind function
// class -
// symbol sub_1E5DCE6A3E0  category unclassified
// body is Hex-Rays output, unmodified: 0026a3e0.c
// RVA 0x26A3E0  EA 0x1E5DCE6A3E0  size 494
// name sub_1E5DCE6A3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6A3E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  _BYTE *v8; // rcx
  _BYTE *v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-79h] BYREF
  __int64 v11; // [rsp+38h] [rbp-71h]
  __int64 v12; // [rsp+40h] [rbp-69h]
  char v13; // [rsp+48h] [rbp-61h]
  int v14; // [rsp+4Ch] [rbp-5Dh]
  char v15; // [rsp+50h] [rbp-59h]
  __int64 v16; // [rsp+58h] [rbp-51h]
  char v17; // [rsp+60h] [rbp-49h]
  _BYTE *v18; // [rsp+68h] [rbp-41h]
  __int128 v19; // [rsp+70h] [rbp-39h]
  __int64 v20; // [rsp+80h] [rbp-29h]
  __int64 v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+90h] [rbp-19h]
  __int64 v23; // [rsp+98h] [rbp-11h]
  __int128 v24; // [rsp+A0h] [rbp-9h]
  __int64 v25; // [rsp+B0h] [rbp+7h]
  int v26; // [rsp+B8h] [rbp+Fh]
  int v27; // [rsp+BCh] [rbp+13h]
  int v28; // [rsp+C0h] [rbp+17h]
  __int64 v29; // [rsp+C8h] [rbp+1Fh]
  __int64 v30; // [rsp+D0h] [rbp+27h]
  char v31; // [rsp+D8h] [rbp+2Fh]
  __int64 v32; // [rsp+DCh] [rbp+33h]
  _BYTE *v33; // [rsp+E8h] [rbp+3Fh]
  __int128 v34; // [rsp+F0h] [rbp+47h]

  v10 = a1;
  v6 = *(_QWORD *)(a1 + 24);
  v11 = v6;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = nullptr;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  *(_QWORD *)(a1 + 360) = *(_QWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 44) = 0;
  LODWORD(v20) = sub_1E5DCE73B60(v6, &unk_1E5DD272020, &unk_1E5DD272021);
  HIDWORD(v20) = sub_1E5DCE73B60(v11, &unk_1E5DD271B78, &unk_1E5DD271B79);
  LODWORD(v21) = sub_1E5DCE73B60(v11, "lower", "");
  HIDWORD(v21) = sub_1E5DCE73B60(v11, "upper", "");
  v22 = sub_1E5DCE73B60(v11, "alpha", "");
  *(_DWORD *)(v10 + 368) = v20;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = -1;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = nullptr;
  v34 = 0;
  result = sub_1E5DCE6BC00(&v10, a2, a3);
  v8 = v33;
  if ( v33 )
  {
    if ( ((*((_QWORD *)&v34 + 1) - (_QWORD)v33) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v8 = *((_BYTE **)v33 - 1);
      if ( (unsigned __int64)(v33 - v8 - 8) > 0x1F )
        goto LABEL_10;
    }
    result = operator_delete(v8);
    v33 = nullptr;
    v34 = 0;
  }
  v9 = v18;
  if ( !v18 )
    return result;
  if ( *((_QWORD *)&v19 + 1) - (_QWORD)v18 >= 0x1000u )
  {
    v9 = *((_BYTE **)v18 - 1);
    if ( (unsigned __int64)(v18 - v9 - 8) > 0x1F )
LABEL_10:
      invalid_parameter_noinfo_noreturn();
  }
  return operator_delete(v9);
}

