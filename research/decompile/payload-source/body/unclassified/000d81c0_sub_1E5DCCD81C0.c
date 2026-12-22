// RVA 0xd81c0  size 172 B  kind function
// class -
// symbol sub_1E5DCCD81C0  category unclassified
// body is Hex-Rays output, unmodified: 000d81c0.c
// RVA 0xD81C0  EA 0x1E5DCCD81C0  size 172
// name sub_1E5DCCD81C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall ***__fastcall sub_1E5DCCD81C0(char a1, __int64 a2, char a3, unsigned int *a4, __int64 a5))()
{
  __int64 (__fastcall ***result)(); // rax
  __int64 v7; // rax
  __int128 v8; // [rsp+20h] [rbp-18h]

  result = (__int64 (__fastcall ***)())*a4;
  switch ( (_DWORD)result )
  {
    case 0x40:
      v7 = *(_QWORD *)(a2 + 8);
      if ( v7 && *(_DWORD *)(v7 + 8) )
        LODWORD(v8) = 10054;
      else
        LODWORD(v8) = 995;
      goto LABEL_8;
    case 0x4D2:
      LODWORD(v8) = 10061;
LABEL_8:
      result = sub_1E5DCCD6340();
      *((_QWORD *)&v8 + 1) = result;
      *(_OWORD *)a4 = v8;
      return result;
    case 0x2738:
    case 0xEA:
      *a4 = 0;
      break;
    default:
      if ( !(_DWORD)result && !a5 && (a1 & 0x10) != 0 && !a3 )
      {
        LODWORD(v8) = 2;
        result = sub_1E5DCCD6560();
        *((_QWORD *)&v8 + 1) = result;
        *(_OWORD *)a4 = v8;
      }
      break;
  }
  return result;
}

