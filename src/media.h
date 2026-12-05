#pragma once

#include <stdio.h>
#include <stdbool.h>
#include <regex.h>

#include <glib-object.h>
#include <playerctl/playerctl.h>

#include "global.h"

#define MEDIA_VIDEO_URL_PATTERN ( \
    ".*\\.mp4|" ".*\\.mov|" ".*\\.webm|" \
    ".*\\.mkv|" ".*\\.mpv|" ".*\\.ogv|" \
    ".*\\.avi|" ".*\\.flv|" ".*\\.vob|" \
    \
    "https://.*/watch.*|" \
    \
    "https://.*youtube\\.com/.*|" \
    "https://.*netflix\\.com/.*|" \
    "https://.*hbomax\\.com/.*|" \
    "https://.*primevideo\\.com/.*|" \
    "https://.*hulu\\.com/.*|" \
    "https://.*cda\\.pl/.*|" \
    "https://.*twitch\\.tv/.*|" \
    "https://.*kick\\.com/.*|" \
    "https://.*crunchyroll\\.com/.*|" \
    "https://.*odysee\\.com/.*|" \
    \
    "https://.*tiktok\\.com.*|" \
    "https://.*instagram\\.com.*|" \
    "https://.*x\\.com.*|" \
    "https://.*twitter\\.com.*|" \
    "https://.*mastodon\\.social.*|" \
    "https://.*tumblr\\.com.*|" \
    "https://.*bsky\\.app.*" \
)

bool has_blocking_media_player(AppContext *ctx);
bool is_video_url(const char *url);

PlayerctlPlayer *get_blocking_playerctl(AppContext *ctx);
bool is_blocking_playerctl(AppContext *ctx, PlayerctlPlayer *player);
bool is_playerctl_playing(PlayerctlPlayer *player);
