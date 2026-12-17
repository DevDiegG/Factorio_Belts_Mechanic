//
// Created by diego on 16/12/2026.
//
#include "ArtController.h"
#include <cassert>
#include <filesystem>
#include <iostream>
#include "raylib.h"
#include "../Constants.h"
#include "array"
#include "../Enums.h"


void ArtController::Initialize() {

   // Texture2D belt_tile_set = LoadTexture(Constants::CONVEYER_BELT_TILE_PATH.c_str());
    ;
    constexpr std::size_t tile_size = Constants::CONVEYER_BELT_TILE_SIZE;

    Image image = LoadImage((Constants::CONVEYER_BELT_TILE_PATH).data());
    Color* pixels = LoadImageColors(image);

    constexpr std::size_t pixel_count = tile_size * tile_size;
    const float scale = (float)Constants::CELL_SIZE / tile_size;
    std::size_t horizontal_tile_count = image.width / tile_size;
    std::size_t vertical_tile_count = image.height / tile_size;
    std::size_t tile_count = horizontal_tile_count * vertical_tile_count;

    std::array<std::array<Color, pixel_count>, Constants::CONVEYER_BELT_TILE_QUANTITY> tiles { };

    belts_tile_set[0] = { scale };

    for (std::size_t tileY = 0; tileY < vertical_tile_count; ++tileY)
    {
        if (tileY > 3) break;

        for (int tileX = 0; tileX < horizontal_tile_count; ++tileX)
        {
            int tile_index = tileY * horizontal_tile_count + tileX;

            for (int pixelY = 0; pixelY < tile_size; ++pixelY)
            {
                for (int pixelX = 0; pixelX < tile_size; ++pixelX)
                {
                    const int x = tileX * tile_size + pixelX;
                    const int y = tileY * tile_size + pixelY;
                    const int localIndex = pixelY * tile_size + pixelX;
                    const int index = y * image.width + x;
                    tiles[tile_index][localIndex] = pixels[index];

                }
            }

            Image tileImage = {
                .data = tiles[tile_index].data(),
                .width = static_cast<int>(tile_size),
                .height = static_cast<int>(tile_size),
                .mipmaps = 1,
                .format = PIXELFORMAT_UNCOMPRESSED_R8G8B8A8
            };

            Texture2D texture = LoadTextureFromImage(tileImage);

            Enums::Orientation orientation = static_cast<Enums::Orientation>(tileY);
            std::cout << tileY << std::endl;
            std::cout << Enums::to_string(orientation) << std::endl;

            belts_tile_set[0].structures_tile_set[orientation].push_back(texture);

            // if (belts_tile_set[0].structures_tile_set.find(orientation) != belts_tile_set[0].structures_tile_set.end()) {
            //
            //     belts_tile_set.at(0).structures_tile_set[orientation].push_back(texture);
            //
            // }else {
            //
            //
            //     StructureView view { scale };
            //     view.structures_tile_set[orientation].push_back(texture);
            //
            //     belts_tile_set[0] = view ;
            // }

        }
    }

    std::cout << "Done" << std::endl;

}
