#include "RasterizationScene.h"
#include "Rasterization.h"
#include "ImageUtils.h"
#include "Camera.h"
#include "Time.h"
#include "Window.h"



void RasterizationScene::OnLoad()
{
	
}

void RasterizationScene::OnUnload()
{
	
}

void RasterizationScene::OnUpdate(float dt)
{
	ClearColor(&gImageCPU, BLACK);

	DrawLineX(&gImageCPU, 100, 200, 400, RED);
	DrawRectLines(&gImageCPU, 0, 0, CPU_IMAGE_SIZE - 1, CPU_IMAGE_SIZE - 1, WHITE);
	DrawLineX(&gImageCPU, 100, 0, 500, BLUE);
	DrawLineX(&gImageCPU, 200, 0, 500, BLUE);
	DrawLineY(&gImageCPU, 200, 0, 500, CYAN);
	DrawLineY(&gImageCPU, 300, 0, 500, CYAN);

	int rectW = 100;
	int rectH = 100;
	int rectX = CPU_IMAGE_SIZE / 2 - rectW / 2;
	int rectY = CPU_IMAGE_SIZE / 2 - rectH / 2;

	DrawRectLines(&gImageCPU, rectX, rectY, rectW, rectH, YELLOW);

	Vector2 mouse = GetMousePosition();
	float mouseX = mouse.x;
	float mouseY = SCREEN_HEIGHT - mouse.y;

	int cx = (int)Remap(mouseX, 0, SCREEN_WIDTH, 0, CPU_IMAGE_SIZE);
	int cy = (int)Remap(mouseY, 0, SCREEN_HEIGHT, 0, CPU_IMAGE_SIZE);


	int radius = 40;
	DrawCircle(&gImageCPU, cx, cy, radius, GREEN);

	int rectCenterX = rectX + rectW / 2;
	int rectCenterY = rectY + rectH / 2;
	DrawLine(&gImageCPU, rectCenterX, rectCenterY, cx, cy, RED);
}


