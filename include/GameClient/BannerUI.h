// BannerUI.h: the in-game banner subsystem; owns the banner Apt level and the
// list of banners currently shown in it.
#pragma once
#ifndef BFME2_BANNER_UI_H
#define BFME2_BANNER_UI_H

#include <vector>
#include "Common/SubsystemInterface.h"

// One shown banner. SIZE 0x28.
struct BfmePod28
{
	unsigned int m_slot;			// +0x00
	int m_id;						// +0x04
	int m_unk08;					// +0x08
	int m_type;						// +0x0C
	int m_unk10;					// +0x10
	int m_unk14;					// +0x14
	bool m_pressed;					// +0x18
	int m_unk1C;					// +0x1C
	int m_unk20;					// +0x20
	int m_unk24;					// +0x24
};

class BannerUI : public SubsystemInterface
{
public:
	virtual ~BannerUI();

	virtual void init();
	virtual void reset();
	virtual void update();

	static const char *GetStateString(int state);

	void Hide(bool hide);

private:
	unsigned char m_iconImages[0x14];		// +0x0C
	bool m_movieLoaded;						// +0x20
	int m_aptLevel;							// +0x24
	std::vector<BfmePod28> m_banners;		// +0x28
	bool m_hidden;							// +0x34
	int m_unk38;							// +0x38
	float m_slotXOffset[2];					// +0x3C
};

#endif // BFME2_BANNER_UI_H
