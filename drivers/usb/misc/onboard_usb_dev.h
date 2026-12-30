/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Copyright (c) 2022, Google LLC
 */

#ifndef _USB_MISC_ONBOARD_USB_DEV_H
#define _USB_MISC_ONBOARD_USB_DEV_H

/*
 * List of supported onboard USB devices: compatible and its
 * struct onboard_dev_pdata. The driver uses both, while the platform device
 * creation code in USB core needs only the compatibles, so let each user
 * expand the list as needed instead of duplicating all the data.
 */
#define ONBOARD_DEV_LIST(entry)						\
	entry("usb-a-connector", usb_a_conn_data)			\
	entry("usb424,2412", microchip_usb424_data)			\
	entry("usb424,2422", microchip_usb424_data)			\
	entry("usb424,2514", microchip_usb2514_data)			\
	entry("usb424,2517", microchip_usb424_data)			\
	entry("usb424,2744", microchip_usb5744_data)			\
	entry("usb424,4604", microchip_usb4604_data)			\
	entry("usb424,5744", microchip_usb5744_data)			\
	entry("usb451,8025", ti_tusb8020b_data)				\
	entry("usb451,8027", ti_tusb8020b_data)				\
	entry("usb451,8040", ti_tusb8020b_data)				\
	entry("usb451,8041", ti_tusb8020b_data)				\
	entry("usb451,8042", ti_tusb8020b_data)				\
	entry("usb451,8043", ti_tusb8020b_data)				\
	entry("usb451,8140", ti_tusb8020b_data)				\
	entry("usb451,8142", ti_tusb8020b_data)				\
	entry("usb451,8440", ti_tusb8020b_data)				\
	entry("usb451,8442", ti_tusb8020b_data)				\
	entry("usb457,817", usbest_hidtouch_data)			\
	entry("usb4b4,6504", cypress_hx3_data)				\
	entry("usb4b4,6506", cypress_hx3_data)				\
	entry("usb4b4,6570", microchip_usb424_data)			\
	entry("usb4f2,b354", bison_intcamera_data)			\
	entry("usb5e3,608", genesys_gl850g_data)			\
	entry("usb5e3,610", genesys_gl852g_data)			\
	entry("usb5e3,620", genesys_gl852g_data)			\
	entry("usb5e3,625", genesys_gl3590_data)			\
	entry("usb5e3,626", genesys_gl852g_data)			\
	entry("usb5e3,629", genesys_gl852g_data)			\
	entry("usb5e3,630", genesys_gl852g_data)			\
	entry("usb67b,2775", prolific_pl2775_data)			\
	entry("usbb95,1790", asix_ax88179_data)				\
	entry("usbbda,179", realtek_rtl8188etv_data)			\
	entry("usbbda,411", realtek_rts5411_data)			\
	entry("usbbda,5411", realtek_rts5411_data)			\
	entry("usbbda,414", realtek_rts5411_data)			\
	entry("usbbda,5414", realtek_rts5411_data)			\
	entry("usb152d,581", jmicron_jms581_data)			\
	entry("usb1a40,0101", vialab_vl817_data)			\
	entry("usb1a86,8091", wch_ch334_data)				\
	entry("usb1da0,5511", parade_ps5511_data)			\
	entry("usb1da0,55a1", parade_ps5511_data)			\
	entry("usb2109,817", vialab_vl817_data)				\
	entry("usb2109,2817", vialab_vl817_data)			\
	entry("usb20b1,0013", xmos_xvf3500_data)			\
	entry("usb2207,1808", rockchip_rk1808_data)			\
	entry("usb2207,180a", rockchip_rk1808_data)			\
	entry("usb3206,3ffc", xiaomi_elish_keyboard_data)		\
	entry("usb3431,6241", corechips_sl6341_data)			\
	entry("usb3431,6341", corechips_sl6341_data)			\
	entry("usb5986,1198", bison_intcamera_data)

#endif /* _USB_MISC_ONBOARD_USB_DEV_H */
