// Copyright 2025 GDSRWave
#pragma once
#include <Geode/Geode.hpp>
#include <map>
#include <string>
#include <string_view>
#include <vector>

// Sets up the JFP directories and copies .jfpt files to the themes directory
// if needed. If bypass is true, always copy .jfpt files. -M
void setupJFPDirectories(bool bypass = false);
std::vector<int> getUserSongs();
void setupJFPMusic();

extern cocos2d::CCLabelBMFont* menuOptText;
extern GJGameLevel* commonLevel;

#ifndef JFP_CONSTANTS_HPP
#define JFP_CONSTANTS_HPP

extern const int jfpSoundtrack[];
extern const int jfpSoundtrackSize;

extern const std::map<std::string, std::string> defaultKbank;

namespace JFPGen {

enum class AutoJFP : int {
    NotInAutoJFP = 0,
    InAutoTransition = 1,
    JustRestarted = 2,
    PlayingLevel = 3,
    InAutoTransitionAtt1 = 4,
};

extern const char* levelCommonBaseSeg;
extern const char* levelBaseSeg;
extern const char* levelStartingBase;
extern const char* levelStartingBase2;
extern const char* lowVis;
extern const char* finishLine;

extern const std::map<int, std::string> VisibilityLabel;
extern const std::map<int, std::string> ColorModeLabel;
extern const std::map<int, std::string> CorridorRulesLabel;
extern const std::map<int, std::string> DifficultiesLabel;
extern const std::map<int, std::string> PortalsLabel;
extern const std::map<int, std::string> PortalInputsLabel;
extern const std::map<int, std::string> PlacementBySizeLabel;
extern const std::map<int, std::string> StartingSizeLabel;
extern const std::map<int, std::string> MusicSourceLabel;
extern const std::map<int, std::string> SizeTransitionsLabel;
extern const std::map<int, std::string> JFPBiomeLabel;

inline constexpr float kMinPortalScale = 0.2f;
inline constexpr float kMaxPortalScale = 5.0f;
inline constexpr float kPortalScaleStep = 0.1f;

float clampPortalScale(float scale);
float getSavedPortalScale(std::string_view key);
float parsePortalScale(std::string_view str, float fallback = 1.0f);
std::string formatPortalScale(float scale);
geode::TextInput* createPortalScaleRow(
    cocos2d::CCNode* parent,
    const char* labelText,
    float initialScale,
    cocos2d::CCPoint position,
    float menuScale,
    std::string const& inputID
);

}  // namespace JFPGen

#endif  // JFP_CONSTANTS_HPP
