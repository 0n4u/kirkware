// RVA 0xdde00  size 808 B  kind function
// class -
// symbol sub_1E5DCCDDE00  category unclassified
// body is Hex-Rays output, unmodified: 000dde00.c
// RVA 0xDDE00  EA 0x1E5DCCDDE00  size 808
// name sub_1E5DCCDDE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDDE00(__int64 a1, int a2)
{
  const char *v2; // rax
  __int128 v4; // [rsp+0h] [rbp-10h]

  *(_DWORD *)a1 = -1;
  *(_QWORD *)(a1 + 8) = "<undefined>";
  switch ( a2 )
  {
    case 0:
      LODWORD(v4) = 0;
      v2 = "DELETE";
      goto LABEL_35;
    case 1:
      LODWORD(v4) = 1;
      v2 = "GET";
      goto LABEL_35;
    case 2:
      LODWORD(v4) = 2;
      v2 = "HEAD";
      goto LABEL_35;
    case 3:
      LODWORD(v4) = 3;
      v2 = "POST";
      goto LABEL_35;
    case 4:
      LODWORD(v4) = 4;
      v2 = "PUT";
      goto LABEL_35;
    case 5:
      LODWORD(v4) = 5;
      v2 = "CONNECT";
      goto LABEL_35;
    case 6:
      LODWORD(v4) = 6;
      v2 = "OPTIONS";
      goto LABEL_35;
    case 7:
      LODWORD(v4) = 7;
      v2 = "TRACE";
      goto LABEL_35;
    case 8:
      LODWORD(v4) = 8;
      v2 = "COPY";
      goto LABEL_35;
    case 9:
      LODWORD(v4) = 9;
      v2 = "LOCK";
      goto LABEL_35;
    case 10:
      LODWORD(v4) = 10;
      v2 = "MKCOL";
      goto LABEL_35;
    case 11:
      LODWORD(v4) = 11;
      v2 = "MOVE";
      goto LABEL_35;
    case 12:
      LODWORD(v4) = 12;
      v2 = "PROPFIND";
      goto LABEL_35;
    case 13:
      LODWORD(v4) = 13;
      v2 = "PROPPATCH";
      goto LABEL_35;
    case 14:
      LODWORD(v4) = 14;
      v2 = "SEARCH";
      goto LABEL_35;
    case 15:
      LODWORD(v4) = 15;
      v2 = "UNLOCK";
      goto LABEL_35;
    case 16:
      LODWORD(v4) = 16;
      v2 = "BIND";
      goto LABEL_35;
    case 17:
      LODWORD(v4) = 17;
      v2 = "REBIND";
      goto LABEL_35;
    case 18:
      LODWORD(v4) = 18;
      v2 = "UNBIND";
      goto LABEL_35;
    case 19:
      LODWORD(v4) = 19;
      v2 = "ACL";
      goto LABEL_35;
    case 20:
      LODWORD(v4) = 20;
      v2 = "REPORT";
      goto LABEL_35;
    case 21:
      LODWORD(v4) = 21;
      v2 = "MKACTIVITY";
      goto LABEL_35;
    case 22:
      LODWORD(v4) = 22;
      v2 = "CHECKOUT";
      goto LABEL_35;
    case 23:
      LODWORD(v4) = 23;
      v2 = "MERGE";
      goto LABEL_35;
    case 24:
      LODWORD(v4) = 24;
      v2 = "M-SEARCH";
      goto LABEL_35;
    case 25:
      LODWORD(v4) = 25;
      v2 = "NOTIFY";
      goto LABEL_35;
    case 26:
      LODWORD(v4) = 26;
      v2 = "SUBSCRIBE";
      goto LABEL_35;
    case 27:
      LODWORD(v4) = 27;
      v2 = "UNSUBSCRIBE";
      goto LABEL_35;
    case 28:
      LODWORD(v4) = 28;
      v2 = "PATCH";
      goto LABEL_35;
    case 29:
      LODWORD(v4) = 29;
      v2 = "PURGE";
      goto LABEL_35;
    case 30:
      LODWORD(v4) = 30;
      v2 = "MKCALENDAR";
      goto LABEL_35;
    case 31:
      LODWORD(v4) = 31;
      v2 = "LINK";
      goto LABEL_35;
    case 32:
      LODWORD(v4) = 32;
      v2 = "UNLINK";
LABEL_35:
      *((_QWORD *)&v4 + 1) = v2;
      *(_OWORD *)a1 = v4;
      break;
    default:
      return a1;
  }
  return a1;
}

