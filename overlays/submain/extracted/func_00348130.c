void func_00348130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00348130: addiu $sp, $sp, -0x60
    v0 = 1 << 16;                                               // 0x00348134: lui $v0, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00348138: sd $ra, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0034813c: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00348140: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00348144: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00348148: swc1 $f20, 0($sp)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x0034814c: lh $v1, 2($a1)
    v0 = v0 - v1;                                               // 0x00348150: subu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00348154: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x34816c;                            // 0x00348158: bltz $v0, 0x34816c
    v1 = (unsigned)v0 >> 1;                                     // 0x0034815c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348160: mtc1 $v0, $f0
    goto label_0x348184;                                        // 0x00348164: b 0x348184
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348168: cvt.s.w $f1, $f0
label_0x34816c:
    v0 = v0 & 1;                                                // 0x0034816c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00348170: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00348174: mtc1 $v1, $f0
    /* nop */                                                   // 0x00348178: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034817c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00348180: add.s $f1, $f1, $f1
label_0x348184:
    v1 = 0x4780 << 16;                                          // 0x00348184: lui $v1, 0x4780
    v0 = *(int16_t*)(a1);                                       // 0x00348188: lh $v0, 0($a1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034818c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00348190: nop 
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x00348194: div.s $f20, $f1, $f0
    v1 = 1 << 16;                                               // 0x00348198: lui $v1, 1
    /* nop */                                                   // 0x0034819c: nop 
    v0 = v1 - v0;                                               // 0x003481a0: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x003481a4: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x3481bc;                            // 0x003481a8: bltz $v0, 0x3481bc
    v1 = (unsigned)v0 >> 1;                                     // 0x003481ac: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003481b0: mtc1 $v0, $f0
    goto label_0x3481d4;                                        // 0x003481b4: b 0x3481d4
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x003481b8: cvt.s.w $f1, $f0
label_0x3481bc:
    v0 = v0 & 1;                                                // 0x003481bc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x003481c0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x003481c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x003481c8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x003481cc: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x003481d0: add.s $f1, $f1, $f1
label_0x3481d4:
    v0 = 0x4780 << 16;                                          // 0x003481d4: lui $v0, 0x4780
    a0 = 0x31 << 16;                                            // 0x003481d8: lui $a0, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003481dc: mtc1 $v0, $f0
    a1 = 0x31 << 16;                                            // 0x003481e0: lui $a1, 0x31
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x003481e4: addiu $a0, $a0, 0x3554
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x003481e8: addiu $a1, $a1, 0x3548
    FPU_F22 = FPU_F1 / FPU_F0;                                  // 0x003481ec: div.s $f22, $f1, $f0
    /* nop */                                                   // 0x003481f0: nop 
    /* nop */                                                   // 0x003481f4: nop 
    func_00343140();  // 343140                                 // 0x003481f8: jal 0x343140
    /* nop */                                                   // 0x003481fc: nop 
    v0 = v0 & 0xffff;                                           // 0x00348200: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x348218;                            // 0x00348204: bltz $v0, 0x348218
    v1 = (unsigned)v0 >> 1;                                     // 0x00348208: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034820c: mtc1 $v0, $f0
    goto label_0x348230;                                        // 0x00348210: b 0x348230
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348214: cvt.s.w $f1, $f0
label_0x348218:
    v0 = v0 & 1;                                                // 0x00348218: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0034821c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00348220: mtc1 $v1, $f0
    /* nop */                                                   // 0x00348224: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348228: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0034822c: add.s $f1, $f1, $f1
label_0x348230:
    v0 = 0x4780 << 16;                                          // 0x00348230: lui $v0, 0x4780
    a0 = 0x31 << 16;                                            // 0x00348234: lui $a0, 0x31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348238: mtc1 $v0, $f0
    a1 = 0x31 << 16;                                            // 0x0034823c: lui $a1, 0x31
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x00348240: addiu $a0, $a0, 0x3554
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00348244: addiu $a1, $a1, 0x3548
    FPU_F23 = FPU_F1 / FPU_F0;                                  // 0x00348248: div.s $f23, $f1, $f0
    /* nop */                                                   // 0x0034824c: nop 
    /* nop */                                                   // 0x00348250: nop 
    func_00343190();  // 343190                                 // 0x00348254: jal 0x343190
    /* nop */                                                   // 0x00348258: nop 
    v0 = v0 & 0xffff;                                           // 0x0034825c: andi $v0, $v0, 0xffff
    if (v0 < 0) goto label_0x348274;                            // 0x00348260: bltz $v0, 0x348274
    v1 = (unsigned)v0 >> 1;                                     // 0x00348264: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348268: mtc1 $v0, $f0
    goto label_0x34828c;                                        // 0x0034826c: b 0x34828c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348270: cvt.s.w $f2, $f0
label_0x348274:
    v0 = v0 & 1;                                                // 0x00348274: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00348278: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0034827c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00348280: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00348284: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x00348288: add.s $f2, $f2, $f2
label_0x34828c:
    v1 = 0x4780 << 16;                                          // 0x0034828c: lui $v1, 0x4780
    v0 = 0x40a0 << 16;                                          // 0x00348290: lui $v0, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00348294: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348298: mtc1 $v0, $f0
    /* nop */                                                   // 0x0034829c: nop 
    FPU_F21 = FPU_F2 / FPU_F1;                                  // 0x003482a0: div.s $f21, $f2, $f1
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x003482a4: mul.s $f20, $f20, $f0
    FPU_F23 = FPU_F23 * FPU_F0;                                 // 0x003482a8: mul.s $f23, $f23, $f0
    FPU_F22 = FPU_F22 * FPU_F0;                                 // 0x003482ac: mul.s $f22, $f22, $f0
    FPU_F21 = FPU_F21 * FPU_F0;                                 // 0x003482b0: mul.s $f21, $f21, $f0
    func_00191fb0();  // 191fb0                                 // 0x003482b4: jal 0x191fb0
    FPU_F12 = FPU_F20 + FPU_F23;                                // 0x003482b8: add.s $f12, $f20, $f23
    FPU_F12 = FPU_F22 + FPU_F21;                                // 0x003482bc: add.s $f12, $f22, $f21
    func_00191fb0();  // 191fb0                                 // 0x003482c0: jal 0x191fb0
    FPU_F20 = FPU_F0;                                           // 0x003482c4: mov.s $f20, $f0
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x003482c8: mtc1 $zero, $f14
    a0 = sp + 0x20;                                             // 0x003482cc: addiu $a0, $sp, 0x20
    FPU_F12 = FPU_F20;                                          // 0x003482d0: mov.s $f12, $f20
    func_0018fcc0();  // 18fcc0                                 // 0x003482d4: jal 0x18fcc0
    FPU_F13 = FPU_F0;                                           // 0x003482d8: mov.s $f13, $f0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x003482dc: mtc1 $zero, $f12
    a0 = sp + 0x20;                                             // 0x003482e0: addiu $a0, $sp, 0x20
    FPU_F13 = FPU_F12;                                          // 0x003482e4: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x003482e8: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x003482ec: mov.s $f14, $f12
    a1 = sp + 0x20;                                             // 0x003482f0: addiu $a1, $sp, 0x20
    func_001aefd0();  // 1aefd0                                 // 0x003482f4: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x003482f8: addiu $a0, $zero, 0x19
    ra = *(int64_t*)((sp) + 0x10);                              // 0x003482fc: ld $ra, 0x10($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x00348300: lwc1 $f23, 0xc($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00348304: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00348308: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0034830c: lwc1 $f20, 0($sp)
    return;                                                     // 0x00348310: jr $ra
    sp = sp + 0x60;                                             // 0x00348314: addiu $sp, $sp, 0x60
}