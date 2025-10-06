#include"player.h"

CPlayer::CPlayer()
{
	pos.x = WINDOW_WIDTH / 2;
	pos.y = WINDOW_HEIGHT / 2;

	player = LoadGraph("image\\soccer");
}

int CPlayer::Action(list<unique_ptr<Base>> &base)
{
	return 0;
}

void CPlayer::Draw()
{
	DrawBox(pos.x, pos.y, 400, 400, GetColor(0,0,0), TRUE);
}