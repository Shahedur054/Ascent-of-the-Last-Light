#include "iGraphics.h"
#include <stdlib.h>
#include <stdio.h>

int screenWidth = 1280;
int screenHeight = 720;

int openPage = 1;         
int modeSelectPage = 0;   
int homePage = 0;         
int nightMenuPage = 0;    

int playPage = 0;
int optionsPage = 0;
int creditsPage = 0;

int currentMode = 0;

int playHover[10] = { 0 };

int imagesLoaded = 0;
int escKeyLock = 0;

int openPagePNG = -1;
int modeSelectPNG = -1;
int menuPagePNG = -1;

int dayModeBtnPNG = -1;
int dayModeBtnGlowPNG = -1;
int nightModeBtnPNG = -1;
int nightModeBtnGlowPNG = -1;

int playBtnPNG = -1;
int playBtnGlowPNG = -1;
int optionsBtnPNG = -1;
int optionsBtnGlowPNG = -1;
int creditsBtnPNG = -1;
int creditsBtnGlowPNG = -1;
int exitBtnPNG = -1;
int exitBtnGlowPNG = -1;

int nightMenuPagePNG = -1;
int playBtnNPNG = -1;
int playBtnNGlowPNG = -1;
int optionsBtnNPNG = -1;
int optionsBtnNGlowPNG = -1;
int creditsBtnNPNG = -1;
int creditsBtnNGlowPNG = -1;
int exitBtnNPNG = -1;
int exitBtnNGlowPNG = -1;

int menuButtonX = 500;
int menuButtonW = 280;
int menuButtonH = 60;

int playButtonY = 450;
int optionsButtonY = 370;
int creditsButtonY = 290;
int exitButtonY = 210;

int modeButtonW = 260;
int modeButtonH = 70;
int modeButtonY = 22;

int nightModeButtonX = 35;   
int dayModeButtonX = 985;   

void loadImages();

void drawOpenPage();
void drawModeSelectPage();
void drawHomePage();
void drawNightMenuPage();

void drawPlayPage();
void drawOptionsPage();
void drawCreditsPage();

void resetHoverStates();

void modeSelectPageHandler();
void homePageHandler();
void dayModeHandler();
void nightModeHandler();

void playButtonHandler();
void optionsButtonHandler();
void creditsButtonHandler();

void showCurrentMenu();

void resetHoverStates() {
	for (int i = 0; i < 10; i++) {
		playHover[i] = 0;
	}
}

void showCurrentMenu() {
	openPage = 0;
	modeSelectPage = 0;

	if (currentMode == 2) {
		homePage = 0;
		nightMenuPage = 1;
	}
	else {
		homePage = 1;
		nightMenuPage = 0;
	}

	playPage = 0;
	optionsPage = 0;
	creditsPage = 0;
	resetHoverStates();
}

void modeSelectPageHandler() {
	openPage = 0;
	modeSelectPage = 1;
	homePage = 0;
	nightMenuPage = 0;
	playPage = 0;
	optionsPage = 0;
	creditsPage = 0;
	resetHoverStates();
}

void homePageHandler() {
	openPage = 0;
	modeSelectPage = 0;
	homePage = 1;
	nightMenuPage = 0;
	playPage = 0;
	optionsPage = 0;
	creditsPage = 0;
	resetHoverStates();
}

void dayModeHandler() {
	currentMode = 1;
	homePageHandler();

}

void nightModeHandler() {
	currentMode = 2;

	openPage = 0;
	modeSelectPage = 0;
	homePage = 0;
	nightMenuPage = 1;
	playPage = 0;
	optionsPage = 0;
	creditsPage = 0;

	resetHoverStates();
}

void playButtonHandler() {
	homePage = 0;
	nightMenuPage = 0;
	playPage = 1;
	optionsPage = 0;
	creditsPage = 0;
	resetHoverStates();
}

void optionsButtonHandler() {
	homePage = 0;
	nightMenuPage = 0;
	playPage = 0;
	optionsPage = 1;
	creditsPage = 0;
	resetHoverStates();
}

void creditsButtonHandler() {
	homePage = 0;
	nightMenuPage = 0;
	playPage = 0;
	optionsPage = 0;
	creditsPage = 1;
	resetHoverStates();
}

void loadImages() {


	openPagePNG = iLoadImage((char*)"Images//opage.png");
	modeSelectPNG = iLoadImage((char*)"Images//modeselect.png");


	dayModeBtnPNG = iLoadImage((char*)"Images//daymode.png");
	dayModeBtnGlowPNG = iLoadImage((char*)"Images//daymodeglow.png");

	nightModeBtnPNG = iLoadImage((char*)"Images//nightmode.png");
	nightModeBtnGlowPNG = iLoadImage((char*)"Images//nightmodeglow.png");


	menuPagePNG = iLoadImage((char*)"Images//menupage.png");

	playBtnPNG = iLoadImage((char*)"Images//play.png");
	playBtnGlowPNG = iLoadImage((char*)"Images//playglow.png");

	optionsBtnPNG = iLoadImage((char*)"Images//options.png");
	optionsBtnGlowPNG = iLoadImage((char*)"Images//optionsglow.png");

	creditsBtnPNG = iLoadImage((char*)"Images//credits.png");
	creditsBtnGlowPNG = iLoadImage((char*)"Images//creditsglow.png");

	exitBtnPNG = iLoadImage((char*)"Images//exit.png");
	exitBtnGlowPNG = iLoadImage((char*)"Images//exitglow.png");


	nightMenuPagePNG = iLoadImage((char*)"Images//nightmenupage.png");

	playBtnNPNG = iLoadImage((char*)"Images//playn.png");
	playBtnNGlowPNG = iLoadImage((char*)"Images//playnglow.png");

	optionsBtnNPNG = iLoadImage((char*)"Images//optionsn.png");
	optionsBtnNGlowPNG = iLoadImage((char*)"Images//optionsnglow.png");

	creditsBtnNPNG = iLoadImage((char*)"Images//creditsn.png");
	creditsBtnNGlowPNG = iLoadImage((char*)"Images//creditsnglow.png");

	exitBtnNPNG = iLoadImage((char*)"Images//exitn.png");
	exitBtnNGlowPNG = iLoadImage((char*)"Images//exitnglow.png");

	imagesLoaded = 1;
}


void drawOpenPage() {
	iShowImage(0, 0, 1280, 720, openPagePNG);
}

void drawModeSelectPage() {
	iShowImage(0, 0, 1280, 720, modeSelectPNG);


	if (playHover[7] == 1) {
		iShowImage(nightModeButtonX, modeButtonY, modeButtonW, modeButtonH, nightModeBtnGlowPNG);
	}
	else {
		iShowImage(nightModeButtonX, modeButtonY, modeButtonW, modeButtonH, nightModeBtnPNG);
	}


	if (playHover[6] == 1) {
		iShowImage(dayModeButtonX, modeButtonY, modeButtonW, modeButtonH, dayModeBtnGlowPNG);
	}
	else {
		iShowImage(dayModeButtonX, modeButtonY, modeButtonW, modeButtonH, dayModeBtnPNG);
	}
}

void drawHomePage() {
	iShowImage(0, 0, 1280, 720, menuPagePNG);


	if (playHover[0] == 1) {
		iShowImage(menuButtonX, playButtonY, menuButtonW, menuButtonH, playBtnGlowPNG);
	}
	else {
		iShowImage(menuButtonX, playButtonY, menuButtonW, menuButtonH, playBtnPNG);
	}


	if (playHover[1] == 1) {
		iShowImage(menuButtonX, optionsButtonY, menuButtonW, menuButtonH, optionsBtnGlowPNG);
	}
	else {
		iShowImage(menuButtonX, optionsButtonY, menuButtonW, menuButtonH, optionsBtnPNG);
	}


	if (playHover[2] == 1) {
		iShowImage(menuButtonX, creditsButtonY, menuButtonW, menuButtonH, creditsBtnGlowPNG);
	}
	else {
		iShowImage(menuButtonX, creditsButtonY, menuButtonW, menuButtonH, creditsBtnPNG);
	}


	if (playHover[3] == 1) {
		iShowImage(menuButtonX, exitButtonY, menuButtonW, menuButtonH, exitBtnGlowPNG);
	}
	else {
		iShowImage(menuButtonX, exitButtonY, menuButtonW, menuButtonH, exitBtnPNG);
	}
}

void drawNightMenuPage() {
	iShowImage(0, 0, 1280, 720, nightMenuPagePNG);


	if (playHover[0] == 1) {
		iShowImage(menuButtonX, playButtonY, menuButtonW, menuButtonH, playBtnNGlowPNG);
	}
	else {
		iShowImage(menuButtonX, playButtonY, menuButtonW, menuButtonH, playBtnNPNG);
	}


	if (playHover[1] == 1) {
		iShowImage(menuButtonX, optionsButtonY, menuButtonW, menuButtonH, optionsBtnNGlowPNG);
	}
	else {
		iShowImage(menuButtonX, optionsButtonY, menuButtonW, menuButtonH, optionsBtnNPNG);
	}


	if (playHover[2] == 1) {
		iShowImage(menuButtonX, creditsButtonY, menuButtonW, menuButtonH, creditsBtnNGlowPNG);
	}
	else {
		iShowImage(menuButtonX, creditsButtonY, menuButtonW, menuButtonH, creditsBtnNPNG);
	}


	if (playHover[3] == 1) {
		iShowImage(menuButtonX, exitButtonY, menuButtonW, menuButtonH, exitBtnNGlowPNG);
	}
	else {
		iShowImage(menuButtonX, exitButtonY, menuButtonW, menuButtonH, exitBtnNPNG);
	}
}


void drawPlayPage() {
	iSetColor(0, 0, 0);
	iFilledRectangle(0, 0, 1280, 720);

	iSetColor(255, 255, 255);
	iText(430, 350, (char*)"Nothing Yet , Will Be Updated Soon", GLUT_BITMAP_HELVETICA_18);
}

void drawOptionsPage() {
	iSetColor(0, 0, 0);
	iFilledRectangle(0, 0, 1280, 720);

	iSetColor(255, 255, 255);
	iText(430, 350, (char*)"Nothing Yet , Will Be Updated Soon", GLUT_BITMAP_HELVETICA_18);
}

void drawCreditsPage() {
	iSetColor(0, 0, 0);
	iFilledRectangle(0, 0, 1280, 720);

	iSetColor(255, 255, 255);
	iText(430, 350, (char*)"Nothing Yet , Will Be Updated Soon", GLUT_BITMAP_HELVETICA_18);
}

void iDraw() {
	iClear();

	if (imagesLoaded == 0) {
		loadImages();
	}

	if (openPage == 1) {
		drawOpenPage();
	}
	else if (modeSelectPage == 1) {
		drawModeSelectPage();
	}
	else if (homePage == 1) {
		drawHomePage();
	}
	else if (nightMenuPage == 1) {
		drawNightMenuPage();
	}
	else if (playPage == 1) {
		drawPlayPage();
	}
	else if (optionsPage == 1) {
		drawOptionsPage();
	}
	else if (creditsPage == 1) {
		drawCreditsPage();
	}
}


void fixedUpdate() {

	if (openPage == 1) {


		for (int i = 0; i < 256; i++) {
			if (isKeyPressed(i)) {
				modeSelectPageHandler();
				return;
			}
		}


		for (int i = 0; i < 256; i++) {
			if (isSpecialKeyPressed(i)) {
				modeSelectPageHandler();
				return;
			}
		}
	}


	if (isKeyPressed(27)) {
		if (escKeyLock == 0) {
			escKeyLock = 1;

			if (playPage == 1 || optionsPage == 1 || creditsPage == 1) {
				showCurrentMenu();
			}


			else if (homePage == 1 || nightMenuPage == 1) {
				modeSelectPageHandler();
			}
		}
	}
	else {
		escKeyLock = 0;
	}
}


void iMouseMove(int mx, int my) {
	
}

void iPassiveMouseMove(int mx, int my) {

	
	playHover[0] = 0; 
	playHover[1] = 0; 
	playHover[2] = 0; 
	playHover[3] = 0; 
	playHover[6] = 0; 
	playHover[7] = 0; 


	if (modeSelectPage == 1 && mx >= nightModeButtonX && mx <= nightModeButtonX + modeButtonW && my >= modeButtonY && my <= modeButtonY + modeButtonH) {
		playHover[7] = 1;
	}


	if (modeSelectPage == 1 && mx >= dayModeButtonX && mx <= dayModeButtonX + modeButtonW && my >= modeButtonY && my <= modeButtonY + modeButtonH) {
		playHover[6] = 1;
	}


	if ((homePage == 1 || nightMenuPage == 1) && mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= playButtonY && my <= playButtonY + menuButtonH) {
		playHover[0] = 1;
	}
	if ((homePage == 1 || nightMenuPage == 1) && mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= optionsButtonY && my <= optionsButtonY + menuButtonH) {
		playHover[1] = 1;
	}
	if ((homePage == 1 || nightMenuPage == 1) && mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= creditsButtonY && my <= creditsButtonY + menuButtonH) {
		playHover[2] = 1;
	}
	if ((homePage == 1 || nightMenuPage == 1) && mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= exitButtonY && my <= exitButtonY + menuButtonH) {
		playHover[3] = 1;
	}
}

void iMouse(int button, int state, int mx, int my) {

	if (button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {

	
		if ((modeSelectPage == 1) && (mx >= nightModeButtonX && mx <= nightModeButtonX + modeButtonW && my >= modeButtonY && my <= modeButtonY + modeButtonH)) {
			nightModeHandler();
		}

		else if ((modeSelectPage == 1) && (mx >= dayModeButtonX && mx <= dayModeButtonX + modeButtonW && my >= modeButtonY && my <= modeButtonY + modeButtonH)) {
			dayModeHandler();
		}


		else if ((homePage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= playButtonY && my <= playButtonY + menuButtonH)) {
			playButtonHandler();
		}
		else if ((homePage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= optionsButtonY && my <= optionsButtonY + menuButtonH)) {
			optionsButtonHandler();
		}
		else if ((homePage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= creditsButtonY && my <= creditsButtonY + menuButtonH)) {
			creditsButtonHandler();
		}
		else if ((homePage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= exitButtonY && my <= exitButtonY + menuButtonH)) {
			exit(0);
		}


		else if ((nightMenuPage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= playButtonY && my <= playButtonY + menuButtonH)) {
			playButtonHandler();
		}
		else if ((nightMenuPage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= optionsButtonY && my <= optionsButtonY + menuButtonH)) {
			optionsButtonHandler();
		}
		else if ((nightMenuPage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= creditsButtonY && my <= creditsButtonY + menuButtonH)) {
			creditsButtonHandler();
		}
		else if ((nightMenuPage == 1) && (mx >= menuButtonX && mx <= menuButtonX + menuButtonW && my >= exitButtonY && my <= exitButtonY + menuButtonH)) {
			exit(0);
		}
	}
}




void iKeyboard(unsigned char key) {
}

void iSpecialKeyboard(unsigned char key) {

}
int main() {

	iInitialize(screenWidth, screenHeight, (char*)"Ascent Of The Last Light", 16);
	iStart();

	return 0;
}