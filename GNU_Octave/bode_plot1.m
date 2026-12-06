pkg load control
s = tf('s')
stsD = (s+1)/(s/10+1)
w = logspace(-1,2)
[mag,ph] = bode(stsD, w)

loglog(w, squeeze(mag))
