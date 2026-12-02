/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __AW87XXX_PID_C1_REG_H__
#define __AW87XXX_PID_C1_REG_H__

/*
 * AW87391 (chip id 0xc1). Registers 0x00-0x07 and 0x63 as in mainline
 * sound/soc/codecs/aw87390.h; 0x5d-0x7d are the test/default registers
 * written by the vendor ACF tuning (aw87xxx_acf_aw87391.bin).
 */

/* registers list */
#define AW87XXX_PID_C1_ID_REG			(0x00)
#define AW87XXX_PID_C1_SYSCTRL_REG		(0x01)
#define AW87XXX_PID_C1_CP_REG			(0x02)
#define AW87XXX_PID_C1_PAG_REG			(0x03)
#define AW87XXX_PID_C1_AGCPO_REG		(0x04)
#define AW87XXX_PID_C1_AGC2PA_REG		(0x05)
#define AW87XXX_PID_C1_SYSST_REG		(0x06)
#define AW87XXX_PID_C1_SYSINT_REG		(0x07)
#define AW87XXX_PID_C1_DFT_FIRST_REG		(0x5d)
#define AW87XXX_PID_C1_DFT_LAST_REG		(0x7d)

/********************************************
 * Register Access
 *******************************************/
#define AW87XXX_PID_C1_REG_MAX			(0x7e)

#define AW87XXX_PID_C1_RW	(REG_RD_ACCESS | REG_WR_ACCESS)

const unsigned char aw87xxx_pid_c1_reg_access[AW87XXX_PID_C1_REG_MAX] = {
	[AW87XXX_PID_C1_ID_REG]		= (REG_RD_ACCESS),
	[AW87XXX_PID_C1_SYSCTRL_REG]	= AW87XXX_PID_C1_RW,
	[AW87XXX_PID_C1_CP_REG]		= AW87XXX_PID_C1_RW,
	[AW87XXX_PID_C1_PAG_REG]	= AW87XXX_PID_C1_RW,
	[AW87XXX_PID_C1_AGCPO_REG]	= AW87XXX_PID_C1_RW,
	[AW87XXX_PID_C1_AGC2PA_REG]	= AW87XXX_PID_C1_RW,
	[AW87XXX_PID_C1_SYSST_REG]	= (REG_RD_ACCESS),
	[AW87XXX_PID_C1_SYSINT_REG]	= (REG_RD_ACCESS),
	[AW87XXX_PID_C1_DFT_FIRST_REG ... AW87XXX_PID_C1_DFT_LAST_REG] =
					  AW87XXX_PID_C1_RW,
};

#endif
