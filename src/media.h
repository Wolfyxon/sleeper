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
    ".*\\.mng|" ".*\\.qt|" ".*\\.wmv|" \
    ".*\\mts|" ".*\\.m2ts|" ".*\\.ts|" \
    ".*\\.3gp|" ".*\\.3g2|" ".*\\.mpg|" \
    ".*\\.mpg|" ".*\\.mpeg|" ".*\\.mp2|" \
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
    "https://.*signal\\.org.*|" \
    "https://.*telegram\\.org.*|" \
    "https://.*whatsapp\\.com.*|" \
    "https://.*messenger\\.com.*|" \
    "https://.*discord\\.com.*|" \
    "https://.*fluxer\\.com.*|" \
    "https://.fluxer\\.app.*|" \
    \
    "https://.*tiktok\\.com.*|" \
    "https://.*instagram\\.com.*|" \
    "https://.*facebook\\.com.*|" \
    "https://.*x\\.com.*|" \
    "https://.*twitter\\.com.*|" \
    "https://.*mastodon\\.social.*|" \
    "https://.*tumblr\\.com.*|" \
    "https://.*bsky\\.app.*|" \
    "https://.*reddit\\.com.*|" \
    "https://.*threads\\.com.*" \
) // IMPORTANT: Make sure to not add | at the last URL

bool has_blocking_media_player(AppContext *ctx);
bool is_video_url(const char *url);

PlayerctlPlayer *get_blocking_playerctl(AppContext *ctx);
bool is_blocking_playerctl(AppContext *ctx, PlayerctlPlayer *player);
bool is_playerctl_playing(PlayerctlPlayer *player);
