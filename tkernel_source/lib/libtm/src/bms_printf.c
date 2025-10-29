/*
 *----------------------------------------------------------------------
 *    T-Kernel 2.0 Software Package
 *
 *    Copyright 2011 by Ken Sakamura.
 *    This software is distributed under the T-License 2.0.
 *----------------------------------------------------------------------
 *
 *    Released by T-Engine Forum(http://www.t-engine.org/) at 2011/05/17.
 *
 *----------------------------------------------------------------------
 */

/*
 *	@(#)bms_printf.c (libdbg)
 *
 *	printf() using monitor
 */

#include <tm/tmonitor.h>
#include <stdarg.h>

extern int vsprintf( char *s, const char *format, va_list arg );

EXPORT int bms_printf( const char *format, ... )
{
	char	buf[1024];
	int	len;
	va_list	ap;

	va_start(ap, format);
	len = vsprintf(buf, format, ap);
	va_end(ap);

	tm_putstring((UB*)buf);

	return len;
}
