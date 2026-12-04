Constants
pins:
button, joystick, poteniometer, LED, display, audio


songList = array of songs
screen //menu or playing screen
currentSong = 0
volume = 10
state //paused or playing

Methods

FUNCTION loadSongs()
  reads folder in SD card
  For each file in folder
    add to song list

FUNCTION drawMenu()
  print "Menu"
  draw shuffle button
  print headers: Song, Artist, Duration
  For each song in songList
    print title, artist, duration

FUNCTION drawSongPlayer()
  draw album cover of currentSong
  print currentSong title and artist
  draw buttons: back, next, play/pause, home, volume up and volume down

FUNCTION menuInput()
    reads joystick movement

    if joysticks position is on shufflue play button and button is clicked
      shufflePlay()
      screen - player
    if joystick position is on a song and button is clicked
      playSong() //plays song on joysticks position
      screen = player


FUNCTION playerInput()
  if joystick moves right and button is clicked
    skipSong()
  if joystick movesleft and button is clicked
    prevSong()
  if joystick is on pause/play button and button is clicked
    pauseOrPlay()
  if joystick is on home button and button is clciked
    drawMenu()
  if joystick is on volume up and button is pressed
    volumeUp()
  if joystick is on volume down and button is pressed
    volumeDone()
  

FUNCTION playSong(currentSong)
  play currentSong stored in SD card
  state = playing
  ledState()

FUNCTION pauseOrPlay()
  if state is playing
      then state = pause
  else 
    state = playing
  ledState()


FUNCTION prevSong()
  playSong(curentSong -1)


FUNCTION nextSong()
  playSong(curentSong +1)

FUNCTION shufflePlay()
  currentSong = random value from 0 to songList size
  playSong(currentSong)

FUNCTION volumeUp()
  volume = volume + 1
  set potentimeter value to volume
  set speaker volume

FUNCTION volumeDown()
  volume = volume - 1
  set potentimeter value to volume
  set speaker volume

FUNCTION ledState()
  if state is playing 
    set LED to green
  else if state if paused
    set LEF to red
  else
    set LED to blue


FUNCTION  setup() 
  Serial monitor starts
  pins set up
  initilize audio output
  loadSongs()
  screen = menu
  drawMenu()


FUNCTION loop() 
  // put your main code here, to run repeatedly:
  joystickPos = read joysticks position

  pressed = reads if button is pressed

  if screen is menu
    drawMenu()
    menuInput()
  else 
    drawSongPlayer()
    playerInput()

