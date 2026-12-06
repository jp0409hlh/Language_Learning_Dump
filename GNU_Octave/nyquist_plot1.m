pkg load control

s = tf('s');

sysD = (s+1)/(s-1)^2;
nyquist(sysD);
grid on;

