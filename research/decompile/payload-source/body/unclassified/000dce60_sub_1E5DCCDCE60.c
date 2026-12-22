// RVA 0xdce60  size 2063 B  kind function
// class -
// symbol sub_1E5DCCDCE60  category unclassified
// body is Hex-Rays output, unmodified: 000dce60.c
// RVA 0xDCE60  EA 0x1E5DCCDCE60  size 2063
// name sub_1E5DCCDCE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DCCDCE60(char a1)
{
  const char *v1; // rdx
  const char *result; // rax

  v1 = (const char *)&unk_1E5DD243C45;
  switch ( a1 )
  {
    case 0:
      result = "A-IM";
      break;
    case 1:
      result = "Accept";
      break;
    case 2:
      result = "Accept-Additions";
      break;
    case 3:
      result = "Accept-Charset";
      break;
    case 4:
      result = "Accept-Datetime";
      break;
    case 5:
      result = "Accept-Encoding";
      break;
    case 6:
      result = "Accept-Features";
      break;
    case 7:
      result = "Accept-Language";
      break;
    case 8:
      result = "Accept-Patch";
      break;
    case 9:
      result = "Accept-Post";
      break;
    case 10:
      result = "Accept-Ranges";
      break;
    case 11:
      result = (const char *)byte_1E5DD267EA4;
      break;
    case 12:
      result = "Allow";
      break;
    case 13:
      result = "ALPN";
      break;
    case 14:
      result = "Alt-Svc";
      break;
    case 15:
      result = "Alt-Used";
      break;
    case 16:
      result = "Alternates";
      break;
    case 17:
      result = "Apply-To-Redirect-Ref";
      break;
    case 18:
      result = "Authentication-Control";
      break;
    case 19:
      result = "Authentication-Info";
      break;
    case 20:
      result = "Authorization";
      break;
    case 21:
      result = "C-Ext";
      break;
    case 22:
      result = "C-Man";
      break;
    case 23:
      result = "C-Opt";
      break;
    case 24:
      result = "C-PEP";
      break;
    case 25:
      result = "C-PEP-Info";
      break;
    case 26:
      result = "Cache-Control";
      break;
    case 27:
      result = "CalDAV-Timezones";
      break;
    case 28:
      result = "Close";
      break;
    case 29:
      result = "Content-Base";
      break;
    case 30:
      result = "Content-Disposition";
      break;
    case 31:
      result = "Content-Encoding";
      break;
    case 32:
      result = "Content-ID";
      break;
    case 33:
      result = "Content-Language";
      break;
    case 34:
      result = "Content-Location";
      break;
    case 35:
      result = "Content-MD5";
      break;
    case 36:
      result = "Content-Range";
      break;
    case 37:
      result = "Content-Script-Type";
      break;
    case 38:
      result = "Content-Style-Type";
      break;
    case 39:
      result = "Content-Type";
      break;
    case 40:
      result = "Content-Version";
      break;
    case 41:
      result = "Cookie";
      break;
    case 42:
      result = "Cookie2";
      break;
    case 43:
      result = "DASL";
      break;
    case 44:
      result = (const char *)byte_1E5DD267EA8;
      break;
    case 45:
      result = "Date";
      break;
    case 46:
      result = "Default-Style";
      break;
    case 47:
      result = "Delta-Base";
      break;
    case 48:
      result = "Depth";
      break;
    case 49:
      result = "Derived-From";
      break;
    case 50:
      result = "Destination";
      break;
    case 51:
      result = "Differential-ID";
      break;
    case 52:
      result = "Digest";
      break;
    case 53:
      result = "ETag";
      break;
    case 54:
      result = "Expect";
      break;
    case 55:
      result = "Expires";
      break;
    case 56:
      result = (const char *)byte_1E5DD267E9C;
      break;
    case 57:
      result = "Forwarded";
      break;
    case 58:
      result = "From";
      break;
    case 59:
      result = "GetProfile";
      break;
    case 60:
      result = "Hobareg";
      break;
    case 61:
      result = "Host";
      break;
    case 62:
      result = "HTTP2-Settings";
      break;
    case 63:
      result = (const char *)byte_1E5DD267E90;
      break;
    case 64:
      result = (const char *)byte_1E5DD267E98;
      break;
    case 65:
      result = "If-Match";
      break;
    case 66:
      result = "If-Modified-Since";
      break;
    case 67:
      result = "If-None-Match";
      break;
    case 68:
      result = "If-Range";
      break;
    case 69:
      result = "If-Schedule-Tag-Match";
      break;
    case 70:
      result = "If-Unmodified-Since";
      break;
    case 71:
      result = "Keep-Alive";
      break;
    case 72:
      result = "Label";
      break;
    case 73:
      result = "Last-Modified";
      break;
    case 74:
      result = "Link";
      break;
    case 75:
      result = "Location";
      break;
    case 76:
      result = "Lock-Token";
      break;
    case 77:
      result = (const char *)byte_1E5DD267EA0;
      break;
    case 78:
      result = "Max-Forwards";
      break;
    case 79:
      result = "Memento-Datetime";
      break;
    case 80:
      result = "Meter";
      break;
    case 81:
      result = "MIME-Version";
      break;
    case 82:
      result = "Negotiate";
      break;
    case 83:
      result = (const char *)byte_1E5DD267EB4;
      break;
    case 84:
      result = "Optional-WWW-Authenticate";
      break;
    case 85:
      result = "Ordering-Type";
      break;
    case 86:
      result = "Origin";
      break;
    case 87:
      result = "Overwrite";
      break;
    case 88:
      result = (const char *)byte_1E5DD267EB8;
      break;
    case 89:
      result = (const char *)byte_1E5DD267EAC;
      break;
    case 90:
      result = "PICS-Label";
      break;
    case 91:
      result = "Pep-Info";
      break;
    case 92:
      result = "Position";
      break;
    case 93:
      result = "Pragma";
      break;
    case 94:
      result = "Prefer";
      break;
    case 95:
      result = "Preference-Applied";
      break;
    case 96:
      result = "ProfileObject";
      break;
    case 97:
      result = "Protocol";
      break;
    case 98:
      result = "Protocol-Info";
      break;
    case 99:
      result = "Protocol-Query";
      break;
    case 100:
      result = "Protocol-Request";
      break;
    case 101:
      result = "Proxy-Authenticate";
      break;
    case 102:
      result = "Proxy-Authentication-Info";
      break;
    case 103:
      result = "Proxy-Authorization";
      break;
    case 104:
      result = "Proxy-Features";
      break;
    case 105:
      result = "Proxy-Instruction";
      break;
    case 106:
      result = "Public";
      break;
    case 107:
      result = "Public-Key-Pins";
      break;
    case 108:
      result = "Public-Key-Pins-Report-Only";
      break;
    case 109:
      result = "Range";
      break;
    case 110:
      result = "Redirect-Ref";
      break;
    case 111:
      result = "Referer";
      break;
    case 112:
      result = "Retry-After";
      break;
    case 113:
      result = "Safe";
      break;
    case 114:
      result = "Schedule-Reply";
      break;
    case 115:
      result = "Schedule-Tag";
      break;
    case 116:
      result = "Sec-WebSocket-Accept";
      break;
    case 117:
      result = "Sec-WebSocket-Extensions";
      break;
    case 118:
      result = "Sec-WebSocket-Key";
      break;
    case 119:
      result = "Sec-WebSocket-Protocol";
      break;
    case 120:
      result = "Sec-WebSocket-Version";
      break;
    case 121:
      result = "Security-Scheme";
      break;
    case 122:
      result = "Server";
      break;
    case 123:
      result = "Set-Cookie";
      break;
    case 124:
      result = "Set-Cookie2";
      break;
    case 125:
      result = "SetProfile";
      break;
    case 126:
      result = "SLUG";
      break;
    case 127:
      result = "SoapAction";
      break;
    case -128:
      result = "Status-URI";
      break;
    case -127:
      result = "Strict-Transport-Security";
      break;
    case -126:
      result = "Surrogate-Capability";
      break;
    case -125:
      result = "Surrogate-Control";
      break;
    case -124:
      result = (const char *)byte_1E5DD267EB0;
      break;
    case -123:
      result = (const char *)byte_1E5DD267E94;
      break;
    case -122:
      result = "Timeout";
      break;
    case -121:
      result = "Topic";
      break;
    case -120:
      result = "Trailer";
      break;
    case -119:
      result = "Transfer-Encoding";
      break;
    case -118:
      result = "TTL";
      break;
    case -117:
      result = "Urgency";
      break;
    case -116:
      result = "URI";
      break;
    case -115:
      result = "Upgrade";
      break;
    case -114:
      result = "User-Agent";
      break;
    case -113:
      result = "Variant-Vary";
      break;
    case -112:
      result = "Vary";
      break;
    case -111:
      result = (const char *)byte_1E5DD267EBC;
      break;
    case -110:
      result = "WWW-Authenticate";
      break;
    case -109:
      result = "Want-Digest";
      break;
    case -108:
      result = "Warning";
      break;
    case -107:
      result = "X-Frame-Options";
      break;
    case -106:
      result = "Access-Control";
      break;
    case -105:
      result = "Access-Control-Allow-Credentials";
      break;
    case -104:
      result = "Access-Control-Allow-Headers";
      break;
    case -103:
      result = "Access-Control-Allow-Methods";
      break;
    case -102:
      result = "Access-Control-Allow-Origin";
      break;
    case -101:
      result = "Access-Control-Max-Age";
      break;
    case -100:
      result = "Access-Control-Request-Method";
      break;
    case -99:
      result = "Access-Control-Request-Headers";
      break;
    case -98:
      result = "Compliance";
      break;
    case -97:
      result = "Content-Transfer-Encoding";
      break;
    case -96:
      result = "Cost";
      break;
    case -95:
      result = "EDIINT-Features";
      break;
    case -94:
      result = "Message-ID";
      break;
    case -93:
      result = "Method-Check";
      break;
    case -92:
      result = "Method-Check-Expires";
      break;
    case -91:
      result = "Non-Compliance";
      break;
    case -90:
      result = "Optional";
      break;
    case -89:
      result = "Referer-Root";
      break;
    case -88:
      result = "Resolution-Hint";
      break;
    case -87:
      result = "Resolver-Location";
      break;
    case -86:
      result = "SubOK";
      break;
    case -85:
      result = "Subst";
      break;
    case -84:
      result = "Title";
      break;
    case -83:
      result = "UA-Color";
      break;
    case -82:
      result = "UA-Media";
      break;
    case -81:
      result = "UA-Pixels";
      break;
    case -80:
      result = "UA-Resolution";
      break;
    case -79:
      result = "UA-Windowpixels";
      break;
    case -78:
      result = "Version";
      break;
    case -77:
      result = "X-Device-Accept";
      break;
    case -76:
      result = "X-Device-Accept-Charset";
      break;
    case -75:
      result = "X-Device-Accept-Encoding";
      break;
    case -74:
      result = "X-Device-Accept-Language";
      break;
    case -73:
      v1 = "X-Device-User-Agent";
      goto LABEL_186;
    default:
LABEL_186:
      result = v1;
      break;
  }
  return result;
}

