void func_006cd060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x006cd060: addiu $sp, $sp, -0x100
    v0 = 0x4000 << 16;                                          // 0x006cd064: lui $v0, 0x4000
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006cd068: sd $ra, 0x80($sp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006cd06c: mtc1 $v0, $f1
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x006cd070: sq $s5, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x006cd074: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x006cd078: sq $s3, 0x50($sp)
    s4 = a0;                                                    // 0x006cd07c: move $s4, $a0
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x006cd080: sq $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006cd084: move $s3, $a1
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x006cd088: sq $s1, 0x30($sp)
    s2 = a2;                                                    // 0x006cd08c: move $s2, $a2
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x006cd090: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x006cd094: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x006cd098: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x006cd09c: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006cd0a0: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cd0a4: swc1 $f20, 0($sp)
    FPU_F4 = *(float*)((a0) + 0x18);  // Load float             // 0x006cd0a8: lwc1 $f4, 0x18($a0)
    FPU_F2 = *(float*)((a0) + 0x34);  // Load float             // 0x006cd0ac: lwc1 $f2, 0x34($a0)
    FPU_F3 = *(float*)((a1) + 0x18);  // Load float             // 0x006cd0b0: lwc1 $f3, 0x18($a1)
    FPU_F0 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd0b4: lwc1 $f0, -0x7dd0($gp)
    FPU_F2 = FPU_F2 - FPU_F4;                                   // 0x006cd0b8: sub.s $f2, $f2, $f4
    FPU_F20 = FPU_F1 * FPU_F2;                                  // 0x006cd0bc: mul.s $f20, $f1, $f2
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006cd0c0: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6cd0d0;                         // 0x006cd0c4: bc1f 0x6cd0d0
    FPU_F23 = FPU_F4 + FPU_F3;                                  // 0x006cd0c8: add.s $f23, $f4, $f3
    FPU_F20 = FPU_F0;                                           // 0x006cd0cc: mov.s $f20, $f0
label_0x6cd0d0:
    FPU_F2 = *(float*)((s3) + 0x34);  // Load float             // 0x006cd0d0: lwc1 $f2, 0x34($s3)
    v0 = 0x4000 << 16;                                          // 0x006cd0d4: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006cd0d8: mtc1 $v0, $f1
    FPU_F0 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd0dc: lwc1 $f0, -0x7dd0($gp)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x006cd0e0: sub.s $f2, $f2, $f3
    FPU_F21 = FPU_F1 * FPU_F2;                                  // 0x006cd0e4: mul.s $f21, $f1, $f2
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x006cd0e8: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x6cd0f8;                         // 0x006cd0ec: bc1f 0x6cd0f8
    /* nop */                                                   // 0x006cd0f0: nop 
    FPU_F21 = FPU_F0;                                           // 0x006cd0f4: mov.s $f21, $f0
label_0x6cd0f8:
    FPU_F0 = *(float*)((s4) + 0x1c);  // Load float             // 0x006cd0f8: lwc1 $f0, 0x1c($s4)
    s1 = sp + 0xf4;                                             // 0x006cd0fc: addiu $s1, $sp, 0xf4
    s5 = sp + 0xf8;                                             // 0x006cd100: addiu $s5, $sp, 0xf8
    a0 = sp + 0xf0;                                             // 0x006cd104: addiu $a0, $sp, 0xf0
    a1 = sp + 0xe0;                                             // 0x006cd108: addiu $a1, $sp, 0xe0
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x006cd10c: div.s $f0, $f0, $f20
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x006cd110: swc1 $f0, 0xf0($sp)
    FPU_F0 = *(float*)((s4) + 0x20);  // Load float             // 0x006cd114: lwc1 $f0, 0x20($s4)
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x006cd118: div.s $f0, $f0, $f20
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006cd11c: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x24);  // Load float             // 0x006cd120: lwc1 $f0, 0x24($s4)
    FPU_F0 = FPU_F0 / FPU_F20;                                  // 0x006cd124: div.s $f0, $f0, $f20
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x006cd128: swc1 $f0, 0($s5)
    FPU_F0 = *(float*)((s3) + 0x1c);  // Load float             // 0x006cd12c: lwc1 $f0, 0x1c($s3)
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cd130: div.s $f0, $f0, $f21
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x006cd134: swc1 $f0, 0xe0($sp)
    FPU_F0 = *(float*)((s3) + 0x20);  // Load float             // 0x006cd138: lwc1 $f0, 0x20($s3)
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cd13c: div.s $f0, $f0, $f21
    *(float*)((sp) + 0xe4) = FPU_F0;  // Store float            // 0x006cd140: swc1 $f0, 0xe4($sp)
    FPU_F0 = *(float*)((s3) + 0x24);  // Load float             // 0x006cd144: lwc1 $f0, 0x24($s3)
    FPU_F0 = FPU_F0 / FPU_F21;                                  // 0x006cd148: div.s $f0, $f0, $f21
    /* nop */                                                   // 0x006cd14c: nop 
    /* nop */                                                   // 0x006cd150: nop 
    func_00191ba0();  // 191ba0                                 // 0x006cd154: jal 0x191ba0
    *(float*)((sp) + 0xe8) = FPU_F0;  // Store float            // 0x006cd158: swc1 $f0, 0xe8($sp)
    FPU_F22 = FPU_F0;                                           // 0x006cd15c: mov.s $f22, $f0
    func_00191e50();  // 191e50                                 // 0x006cd160: jal 0x191e50
    FPU_F12 = FPU_F22;                                          // 0x006cd164: mov.s $f12, $f22
    v0 = 0x3f80 << 16;                                          // 0x006cd168: lui $v0, 0x3f80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006cd16c: mtc1 $v0, $f2
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd170: lwc1 $f1, -0x7dd0($gp)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006cd174: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cd178: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cd4ec;                         // 0x006cd17c: bc1f 0x6cd4ec
    a0 = sp + 0xd0;                                             // 0x006cd180: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x006cd184: addiu $a0, $sp, 0xd0
    a1 = s3;                                                    // 0x006cd188: move $a1, $s3
    func_00343560();  // 343560                                 // 0x006cd18c: jal 0x343560
    a2 = s4;                                                    // 0x006cd190: move $a2, $s4
    a0 = sp + 0xd0;                                             // 0x006cd194: addiu $a0, $sp, 0xd0
    func_00191ba0();  // 191ba0                                 // 0x006cd198: jal 0x191ba0
    a1 = sp + 0xf0;                                             // 0x006cd19c: addiu $a1, $sp, 0xf0
    FPU_F24 = FPU_F0;                                           // 0x006cd1a0: mov.s $f24, $f0
    a0 = sp + 0xd0;                                             // 0x006cd1a4: addiu $a0, $sp, 0xd0
    FPU_F20 = FPU_F24 * FPU_F24;                                // 0x006cd1a8: mul.s $f20, $f24, $f24
    func_00191ba0();  // 191ba0                                 // 0x006cd1ac: jal 0x191ba0
    a1 = a0;                                                    // 0x006cd1b0: move $a1, $a0
    FPU_F12 = FPU_F0 - FPU_F20;                                 // 0x006cd1b4: sub.s $f12, $f0, $f20
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cd1b8: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cd1bc: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x006cd1c0: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x6cd1d4;                         // 0x006cd1c4: bc1f 0x6cd1d4
    v0 = 0;                                                     // 0x006cd1c8: move $v0, $zero
    goto label_0x6cdafc;                                        // 0x006cd1cc: b 0x6cdafc
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006cd1d0: ld $ra, 0x80($sp)
label_0x6cd1d4:
    func_003449c0();  // 3449c0                                 // 0x006cd1d4: jal 0x3449c0
    /* nop */                                                   // 0x006cd1d8: nop 
    FPU_F22 = FPU_F0;                                           // 0x006cd1dc: mov.s $f22, $f0
    FPU_cond = (FPU_F22 <= FPU_F23);                            // 0x006cd1e0: c.le.s $f22, $f23
    if (FPU_cond) goto label_0x6cd1f4;                          // 0x006cd1e4: bc1t 0x6cd1f4
    v0 = 0;                                                     // 0x006cd1e8: move $v0, $zero
    goto label_0x6cdaf8;                                        // 0x006cd1ec: b 0x6cdaf8
    /* nop */                                                   // 0x006cd1f0: nop 
label_0x6cd1f4:
    FPU_F0 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd1f4: lwc1 $f0, -0x7dd0($gp)
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x006cd1f8: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x6cd2cc;                         // 0x006cd1fc: bc1f 0x6cd2cc
    a0 = sp + 0x90;                                             // 0x006cd200: addiu $a0, $sp, 0x90
    FPU_F0 = *(float*)((sp) + 0xf0);  // Load float             // 0x006cd204: lwc1 $f0, 0xf0($sp)
    v0 = 0x40a0 << 16;                                          // 0x006cd208: lui $v0, 0x40a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006cd20c: mtc1 $v0, $f1
    s0 = sp + 0xc4;                                             // 0x006cd210: addiu $s0, $sp, 0xc4
    a0 = sp + 0x90;                                             // 0x006cd214: addiu $a0, $sp, 0x90
    a1 = sp + 0xf0;                                             // 0x006cd218: addiu $a1, $sp, 0xf0
    a2 = sp + 0xc0;                                             // 0x006cd21c: addiu $a2, $sp, 0xc0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cd220: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x006cd224: swc1 $f0, 0xc0($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006cd228: lwc1 $f0, 0($s1)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006cd22c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x006cd230: lwc1 $f0, 0($s5)
    func_00191c00();  // 191c00                                 // 0x006cd234: jal 0x191c00
    *(float*)((sp) + 0xc8) = FPU_F0;  // Store float            // 0x006cd238: swc1 $f0, 0xc8($sp)
    func_00191e50();  // 191e50                                 // 0x006cd23c: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0x90);  // Load float            // 0x006cd240: lwc1 $f12, 0x90($sp)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd244: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cd248: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cd2ac;                         // 0x006cd24c: bc1f 0x6cd2ac
    a0 = sp + 0x90;                                             // 0x006cd250: addiu $a0, $sp, 0x90
    func_00191e50();  // 191e50                                 // 0x006cd254: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0x94);  // Load float            // 0x006cd258: lwc1 $f12, 0x94($sp)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd25c: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cd260: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cd2a8;                         // 0x006cd264: bc1f 0x6cd2a8
    /* nop */                                                   // 0x006cd268: nop 
    func_00191e50();  // 191e50                                 // 0x006cd26c: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0x98);  // Load float            // 0x006cd270: lwc1 $f12, 0x98($sp)
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd274: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cd278: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cd2a8;                         // 0x006cd27c: bc1f 0x6cd2a8
    /* nop */                                                   // 0x006cd280: nop 
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006cd284: lwc1 $f1, 0($s0)
    v0 = 0x40a0 << 16;                                          // 0x006cd288: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cd28c: mtc1 $v0, $f0
    a0 = sp + 0x90;                                             // 0x006cd290: addiu $a0, $sp, 0x90
    a1 = sp + 0xf0;                                             // 0x006cd294: addiu $a1, $sp, 0xf0
    a2 = sp + 0xc0;                                             // 0x006cd298: addiu $a2, $sp, 0xc0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006cd29c: add.s $f0, $f1, $f0
    func_00191c00();  // 191c00                                 // 0x006cd2a0: jal 0x191c00
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006cd2a4: swc1 $f0, 0($s0)
label_0x6cd2a8:
    a0 = sp + 0x90;                                             // 0x006cd2a8: addiu $a0, $sp, 0x90
label_0x6cd2ac:
    func_00191b30();  // 191b30                                 // 0x006cd2ac: jal 0x191b30
    /* nop */                                                   // 0x006cd2b0: nop 
    a0 = sp + 0x90;                                             // 0x006cd2b4: addiu $a0, $sp, 0x90
    FPU_F12 = FPU_F23;                                          // 0x006cd2b8: mov.s $f12, $f23
    func_003435d0();  // 3435d0                                 // 0x006cd2bc: jal 0x3435d0
    a1 = a0;                                                    // 0x006cd2c0: move $a1, $a0
    goto label_0x6cd318;                                        // 0x006cd2c4: b 0x6cd318
    /* nop */                                                   // 0x006cd2c8: nop 
label_0x6cd2cc:
    a1 = sp + 0xf0;                                             // 0x006cd2cc: addiu $a1, $sp, 0xf0
    func_003435d0();  // 3435d0                                 // 0x006cd2d0: jal 0x3435d0
    FPU_F12 = FPU_F24;                                          // 0x006cd2d4: mov.s $f12, $f24
    a0 = sp + 0xb0;                                             // 0x006cd2d8: addiu $a0, $sp, 0xb0
    a1 = s4;                                                    // 0x006cd2dc: move $a1, $s4
    func_003434f0();  // 3434f0                                 // 0x006cd2e0: jal 0x3434f0
    a2 = sp + 0x90;                                             // 0x006cd2e4: addiu $a2, $sp, 0x90
    a0 = sp + 0x90;                                             // 0x006cd2e8: addiu $a0, $sp, 0x90
    a1 = s3;                                                    // 0x006cd2ec: move $a1, $s3
    func_00343560();  // 343560                                 // 0x006cd2f0: jal 0x343560
    a2 = sp + 0xb0;                                             // 0x006cd2f4: addiu $a2, $sp, 0xb0
    FPU_F12 = FPU_F23 - FPU_F22;                                // 0x006cd2f8: sub.s $f12, $f23, $f22
    a0 = sp + 0x90;                                             // 0x006cd2fc: addiu $a0, $sp, 0x90
    a1 = a0;                                                    // 0x006cd300: move $a1, $a0
    FPU_F12 = FPU_F12 / FPU_F22;                                // 0x006cd304: div.s $f12, $f12, $f22
    /* nop */                                                   // 0x006cd308: nop 
    /* nop */                                                   // 0x006cd30c: nop 
    func_003435d0();  // 3435d0                                 // 0x006cd310: jal 0x3435d0
    /* nop */                                                   // 0x006cd314: nop 
label_0x6cd318:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cd318: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cd31c: nop 
    FPU_cond = (FPU_F24 < FPU_F0);                              // 0x006cd320: c.lt.s $f24, $f0
    if (!FPU_cond) goto label_0x6cd3fc;                         // 0x006cd324: bc1f 0x6cd3fc
    a1 = s3 + 0xc;                                              // 0x006cd328: addiu $a1, $s3, 0xc
    a2 = s4;                                                    // 0x006cd32c: move $a2, $s4
    func_00343560();  // 343560                                 // 0x006cd330: jal 0x343560
    a0 = sp + 0xc0;                                             // 0x006cd334: addiu $a0, $sp, 0xc0
    a0 = sp + 0xc0;                                             // 0x006cd338: addiu $a0, $sp, 0xc0
    func_00191ba0();  // 191ba0                                 // 0x006cd33c: jal 0x191ba0
    a1 = sp + 0xf0;                                             // 0x006cd340: addiu $a1, $sp, 0xf0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cd344: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cd348: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cd34c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6cd368;                          // 0x006cd350: bc1t 0x6cd368
    a0 = s2;                                                    // 0x006cd354: move $a0, $s2
    func_00191c80();  // 191c80                                 // 0x006cd358: jal 0x191c80
    a1 = sp + 0x90;                                             // 0x006cd35c: addiu $a1, $sp, 0x90
    goto label_0x6cdaf8;                                        // 0x006cd360: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd364: addiu $v0, $zero, 1
label_0x6cd368:
    FPU_cond = (FPU_F24 < FPU_F0);                              // 0x006cd368: c.lt.s $f24, $f0
    if (!FPU_cond) goto label_0x6cd3b8;                         // 0x006cd36c: bc1f 0x6cd3b8
    a0 = sp + 0xd0;                                             // 0x006cd370: addiu $a0, $sp, 0xd0
    func_00191a70();  // 191a70                                 // 0x006cd374: jal 0x191a70
    a0 = sp + 0xc0;                                             // 0x006cd378: addiu $a0, $sp, 0xc0
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd37c: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd3b0;                         // 0x006cd380: bc1f 0x6cd3b0
    v0 = 0;                                                     // 0x006cd384: move $v0, $zero
    FPU_F1 = FPU_F23 - FPU_F0;                                  // 0x006cd388: sub.s $f1, $f23, $f0
    a0 = s2;                                                    // 0x006cd38c: move $a0, $s2
    a1 = sp + 0xc0;                                             // 0x006cd390: addiu $a1, $sp, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006cd394: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006cd398: nop 
    /* nop */                                                   // 0x006cd39c: nop 
    func_003435d0();  // 3435d0                                 // 0x006cd3a0: jal 0x3435d0
    /* nop */                                                   // 0x006cd3a4: nop 
    goto label_0x6cdaf8;                                        // 0x006cd3a8: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd3ac: addiu $v0, $zero, 1
label_0x6cd3b0:
    goto label_0x6cdaf8;                                        // 0x006cd3b0: b 0x6cdaf8
    /* nop */                                                   // 0x006cd3b4: nop 
label_0x6cd3b8:
    func_00191a70();  // 191a70                                 // 0x006cd3b8: jal 0x191a70
    /* nop */                                                   // 0x006cd3bc: nop 
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd3c0: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd3f4;                         // 0x006cd3c4: bc1f 0x6cd3f4
    v0 = 0;                                                     // 0x006cd3c8: move $v0, $zero
    FPU_F1 = FPU_F23 - FPU_F0;                                  // 0x006cd3cc: sub.s $f1, $f23, $f0
    a0 = s2;                                                    // 0x006cd3d0: move $a0, $s2
    a1 = sp + 0xd0;                                             // 0x006cd3d4: addiu $a1, $sp, 0xd0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006cd3d8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006cd3dc: nop 
    /* nop */                                                   // 0x006cd3e0: nop 
    func_003435d0();  // 3435d0                                 // 0x006cd3e4: jal 0x3435d0
    /* nop */                                                   // 0x006cd3e8: nop 
    goto label_0x6cdaf8;                                        // 0x006cd3ec: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd3f0: addiu $v0, $zero, 1
label_0x6cd3f4:
    goto label_0x6cdaf8;                                        // 0x006cd3f4: b 0x6cdaf8
    /* nop */                                                   // 0x006cd3f8: nop 
label_0x6cd3fc:
    FPU_cond = (FPU_F24 <= FPU_F21);                            // 0x006cd3fc: c.le.s $f24, $f21
    if (!FPU_cond) goto label_0x6cd41c;                         // 0x006cd400: bc1f 0x6cd41c
    a1 = s4 + 0xc;                                              // 0x006cd404: addiu $a1, $s4, 0xc
    a0 = s2;                                                    // 0x006cd408: move $a0, $s2
    func_00191c80();  // 191c80                                 // 0x006cd40c: jal 0x191c80
    a1 = sp + 0x90;                                             // 0x006cd410: addiu $a1, $sp, 0x90
    goto label_0x6cdaf8;                                        // 0x006cd414: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd418: addiu $v0, $zero, 1
label_0x6cd41c:
    a2 = s3;                                                    // 0x006cd41c: move $a2, $s3
    func_00343560();  // 343560                                 // 0x006cd420: jal 0x343560
    a0 = sp + 0xc0;                                             // 0x006cd424: addiu $a0, $sp, 0xc0
    a0 = sp + 0xc0;                                             // 0x006cd428: addiu $a0, $sp, 0xc0
    func_00191ba0();  // 191ba0                                 // 0x006cd42c: jal 0x191ba0
    a1 = sp + 0xe0;                                             // 0x006cd430: addiu $a1, $sp, 0xe0
    FPU_cond = (FPU_F0 <= FPU_F21);                             // 0x006cd434: c.le.s $f0, $f21
    if (!FPU_cond) goto label_0x6cd450;                         // 0x006cd438: bc1f 0x6cd450
    a0 = s2;                                                    // 0x006cd43c: move $a0, $s2
    func_00191c80();  // 191c80                                 // 0x006cd440: jal 0x191c80
    a1 = sp + 0x90;                                             // 0x006cd444: addiu $a1, $sp, 0x90
    goto label_0x6cdaf8;                                        // 0x006cd448: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd44c: addiu $v0, $zero, 1
label_0x6cd450:
    FPU_cond = (FPU_F24 < FPU_F0);                              // 0x006cd450: c.lt.s $f24, $f0
    if (!FPU_cond) goto label_0x6cd4a4;                         // 0x006cd454: bc1f 0x6cd4a4
    /* nop */                                                   // 0x006cd458: nop 
    FPU_F0 = FPU_F22 * FPU_F22;                                 // 0x006cd45c: mul.s $f0, $f22, $f22
    func_003449c0();  // 3449c0                                 // 0x006cd460: jal 0x3449c0
    FPU_F12 = FPU_F0 + FPU_F20;                                 // 0x006cd464: add.s $f12, $f0, $f20
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd468: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd49c;                         // 0x006cd46c: bc1f 0x6cd49c
    v0 = 0;                                                     // 0x006cd470: move $v0, $zero
    FPU_F1 = FPU_F23 - FPU_F0;                                  // 0x006cd474: sub.s $f1, $f23, $f0
    a0 = s2;                                                    // 0x006cd478: move $a0, $s2
    a1 = sp + 0xd0;                                             // 0x006cd47c: addiu $a1, $sp, 0xd0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006cd480: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006cd484: nop 
    /* nop */                                                   // 0x006cd488: nop 
    func_003435d0();  // 3435d0                                 // 0x006cd48c: jal 0x3435d0
    /* nop */                                                   // 0x006cd490: nop 
    goto label_0x6cdaf8;                                        // 0x006cd494: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd498: addiu $v0, $zero, 1
label_0x6cd49c:
    goto label_0x6cdaf8;                                        // 0x006cd49c: b 0x6cdaf8
    /* nop */                                                   // 0x006cd4a0: nop 
label_0x6cd4a4:
    FPU_ACC = FPU_F22 * FPU_F22;                                // 0x006cd4a4: mula.s $f22, $f22
    func_003449c0();  // 3449c0                                 // 0x006cd4a8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006cd4ac: madd.s $f12, $f0, $f0
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd4b0: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd4e4;                         // 0x006cd4b4: bc1f 0x6cd4e4
    v0 = 0;                                                     // 0x006cd4b8: move $v0, $zero
    FPU_F1 = FPU_F23 - FPU_F0;                                  // 0x006cd4bc: sub.s $f1, $f23, $f0
    a0 = s2;                                                    // 0x006cd4c0: move $a0, $s2
    a1 = sp + 0xc0;                                             // 0x006cd4c4: addiu $a1, $sp, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006cd4c8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006cd4cc: nop 
    /* nop */                                                   // 0x006cd4d0: nop 
    func_003435d0();  // 3435d0                                 // 0x006cd4d4: jal 0x3435d0
    /* nop */                                                   // 0x006cd4d8: nop 
    goto label_0x6cdaf8;                                        // 0x006cd4dc: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd4e0: addiu $v0, $zero, 1
label_0x6cd4e4:
    goto label_0x6cdaf8;                                        // 0x006cd4e4: b 0x6cdaf8
    /* nop */                                                   // 0x006cd4e8: nop 
label_0x6cd4ec:
    a1 = s3;                                                    // 0x006cd4ec: move $a1, $s3
    func_00343560();  // 343560                                 // 0x006cd4f0: jal 0x343560
    a2 = s4;                                                    // 0x006cd4f4: move $a2, $s4
    a0 = sp + 0xd0;                                             // 0x006cd4f8: addiu $a0, $sp, 0xd0
    func_00191ba0();  // 191ba0                                 // 0x006cd4fc: jal 0x191ba0
    a1 = sp + 0xf0;                                             // 0x006cd500: addiu $a1, $sp, 0xf0
    FPU_F24 = FPU_F0;                                           // 0x006cd504: mov.s $f24, $f0
    a0 = sp + 0xd0;                                             // 0x006cd508: addiu $a0, $sp, 0xd0
    func_00191ba0();  // 191ba0                                 // 0x006cd50c: jal 0x191ba0
    a1 = sp + 0xe0;                                             // 0x006cd510: addiu $a1, $sp, 0xe0
    FPU_F3 = FPU_F22 * FPU_F22;                                 // 0x006cd514: mul.s $f3, $f22, $f22
    v0 = 0x3f80 << 16;                                          // 0x006cd518: lui $v0, 0x3f80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006cd51c: mtc1 $v0, $f2
    FPU_F1 = FPU_F0 * FPU_F22;                                  // 0x006cd520: mul.s $f1, $f0, $f22
    FPU_F3 = FPU_F2 - FPU_F3;                                   // 0x006cd524: sub.s $f3, $f2, $f3
    FPU_F2 = FPU_F24 - FPU_F1;                                  // 0x006cd528: sub.s $f2, $f24, $f1
    FPU_F1 = FPU_F24 * FPU_F22;                                 // 0x006cd52c: mul.s $f1, $f24, $f22
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006cd530: sub.s $f0, $f1, $f0
    FPU_F22 = FPU_F0 / FPU_F3;                                  // 0x006cd534: div.s $f22, $f0, $f3
    FPU_F12 = FPU_F2 / FPU_F3;                                  // 0x006cd538: div.s $f12, $f2, $f3
    /* nop */                                                   // 0x006cd53c: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cd540: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cd544: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x006cd548: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x6cd55c;                         // 0x006cd54c: bc1f 0x6cd55c
    v0 = 0;                                                     // 0x006cd550: move $v0, $zero
    goto label_0x6cd56c;                                        // 0x006cd554: b 0x6cd56c
    /* nop */                                                   // 0x006cd558: nop 
label_0x6cd55c:
    FPU_cond = (FPU_F12 <= FPU_F20);                            // 0x006cd55c: c.le.s $f12, $f20
    if (!FPU_cond) goto label_0x6cd56c;                         // 0x006cd560: bc1f 0x6cd56c
    v0 = 2;                                                     // 0x006cd564: daddiu $v0, $zero, 2
    v0 = 1;                                                     // 0x006cd568: daddiu $v0, $zero, 1
label_0x6cd56c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cd56c: mtc1 $zero, $f0
    /* nop */                                                   // 0x006cd570: nop 
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x006cd574: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x6cd588;                         // 0x006cd578: bc1f 0x6cd588
    s0 = 0;                                                     // 0x006cd57c: move $s0, $zero
    goto label_0x6cd59c;                                        // 0x006cd580: b 0x6cd59c
    v0 = v0 & 0xff;                                             // 0x006cd584: andi $v0, $v0, 0xff
label_0x6cd588:
    FPU_cond = (FPU_F22 <= FPU_F21);                            // 0x006cd588: c.le.s $f22, $f21
    if (!FPU_cond) goto label_0x6cd598;                         // 0x006cd58c: bc1f 0x6cd598
    s0 = 2;                                                     // 0x006cd590: daddiu $s0, $zero, 2
    s0 = 1;                                                     // 0x006cd594: daddiu $s0, $zero, 1
label_0x6cd598:
    v0 = v0 & 0xff;                                             // 0x006cd598: andi $v0, $v0, 0xff
label_0x6cd59c:
    a0 = 2;                                                     // 0x006cd59c: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x6cd928;                          // 0x006cd5a0: beq $v0, $a0, 0x6cd928
    v1 = 1;                                                     // 0x006cd5a4: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6cd788;                          // 0x006cd5a8: beq $v0, $v1, 0x6cd788
    /* nop */                                                   // 0x006cd5ac: nop 
    if (v0 == 0) goto label_0x6cd5c0;                           // 0x006cd5b0: beqz $v0, 0x6cd5c0
    FPU_F12 = FPU_F21;                                          // 0x006cd5b4: mov.s $f12, $f21
    goto label_0x6cdaf8;                                        // 0x006cd5b8: b 0x6cdaf8
    v0 = 0;                                                     // 0x006cd5bc: move $v0, $zero
label_0x6cd5c0:
    a0 = s3;                                                    // 0x006cd5c0: move $a0, $s3
    a1 = s3 + 0xc;                                              // 0x006cd5c4: addiu $a1, $s3, 0xc
    a2 = sp + 0xe0;                                             // 0x006cd5c8: addiu $a2, $sp, 0xe0
    a3 = s4;                                                    // 0x006cd5cc: move $a3, $s4
    func_006cdb90();  // 6cdb90                                 // 0x006cd5d0: jal 0x6cdb90
    t0 = sp + 0xb0;                                             // 0x006cd5d4: addiu $t0, $sp, 0xb0
    a0 = sp + 0xd0;                                             // 0x006cd5d8: addiu $a0, $sp, 0xd0
    a1 = sp + 0xb0;                                             // 0x006cd5dc: addiu $a1, $sp, 0xb0
    func_00343560();  // 343560                                 // 0x006cd5e0: jal 0x343560
    a2 = s4;                                                    // 0x006cd5e4: move $a2, $s4
    func_00191a70();  // 191a70                                 // 0x006cd5e8: jal 0x191a70
    a0 = sp + 0xd0;                                             // 0x006cd5ec: addiu $a0, $sp, 0xd0
    v1 = s0 & 0xff;                                             // 0x006cd5f0: andi $v1, $s0, 0xff
    v0 = 2;                                                     // 0x006cd5f4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6cd6e8;                          // 0x006cd5f8: beq $v1, $v0, 0x6cd6e8
    FPU_F21 = FPU_F0;                                           // 0x006cd5fc: mov.s $f21, $f0
    v0 = 1;                                                     // 0x006cd600: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6cd6b8;                          // 0x006cd604: beq $v1, $v0, 0x6cd6b8
    /* nop */                                                   // 0x006cd608: nop 
    if (v1 == 0) goto label_0x6cd61c;                           // 0x006cd60c: beqz $v1, 0x6cd61c
    FPU_F12 = FPU_F20;                                          // 0x006cd610: mov.s $f12, $f20
    goto label_0x6cdaf4;                                        // 0x006cd614: b 0x6cdaf4
    /* nop */                                                   // 0x006cd618: nop 
label_0x6cd61c:
    a0 = s4;                                                    // 0x006cd61c: move $a0, $s4
    a1 = s4 + 0xc;                                              // 0x006cd620: addiu $a1, $s4, 0xc
    a2 = sp + 0xf0;                                             // 0x006cd624: addiu $a2, $sp, 0xf0
    a3 = s3;                                                    // 0x006cd628: move $a3, $s3
    func_006cdb90();  // 6cdb90                                 // 0x006cd62c: jal 0x6cdb90
    t0 = sp + 0xa0;                                             // 0x006cd630: addiu $t0, $sp, 0xa0
    a1 = s3;                                                    // 0x006cd634: move $a1, $s3
    a0 = sp + 0xc0;                                             // 0x006cd638: addiu $a0, $sp, 0xc0
    func_00343560();  // 343560                                 // 0x006cd63c: jal 0x343560
    a2 = sp + 0xa0;                                             // 0x006cd640: addiu $a2, $sp, 0xa0
    func_00191a70();  // 191a70                                 // 0x006cd644: jal 0x191a70
    a0 = sp + 0xc0;                                             // 0x006cd648: addiu $a0, $sp, 0xc0
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x006cd64c: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x6cd688;                         // 0x006cd650: bc1f 0x6cd688
    /* nop */                                                   // 0x006cd654: nop 
    FPU_cond = (FPU_F21 <= FPU_F23);                            // 0x006cd658: c.le.s $f21, $f23
    if (!FPU_cond) goto label_0x6cd680;                         // 0x006cd65c: bc1f 0x6cd680
    v0 = 0;                                                     // 0x006cd660: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd664: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd668: move $a1, $s2
    FPU_F13 = FPU_F21;                                          // 0x006cd66c: mov.s $f13, $f21
    func_006cdb30();  // 6cdb30                                 // 0x006cd670: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd674: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cd678: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd67c: addiu $v0, $zero, 1
label_0x6cd680:
    goto label_0x6cdaf8;                                        // 0x006cd680: b 0x6cdaf8
    /* nop */                                                   // 0x006cd684: nop 
label_0x6cd688:
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd688: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd6b0;                         // 0x006cd68c: bc1f 0x6cd6b0
    v0 = 0;                                                     // 0x006cd690: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd694: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd698: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cd69c: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cd6a0: jal 0x6cdb30
    a0 = sp + 0xc0;                                             // 0x006cd6a4: addiu $a0, $sp, 0xc0
    goto label_0x6cdaf8;                                        // 0x006cd6a8: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd6ac: addiu $v0, $zero, 1
label_0x6cd6b0:
    goto label_0x6cdaf8;                                        // 0x006cd6b0: b 0x6cdaf8
    /* nop */                                                   // 0x006cd6b4: nop 
label_0x6cd6b8:
    FPU_cond = (FPU_F21 <= FPU_F23);                            // 0x006cd6b8: c.le.s $f21, $f23
    if (!FPU_cond) goto label_0x6cd6e0;                         // 0x006cd6bc: bc1f 0x6cd6e0
    v0 = 0;                                                     // 0x006cd6c0: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd6c4: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd6c8: move $a1, $s2
    FPU_F13 = FPU_F21;                                          // 0x006cd6cc: mov.s $f13, $f21
    func_006cdb30();  // 6cdb30                                 // 0x006cd6d0: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd6d4: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cd6d8: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd6dc: addiu $v0, $zero, 1
label_0x6cd6e0:
    goto label_0x6cdaf8;                                        // 0x006cd6e0: b 0x6cdaf8
    /* nop */                                                   // 0x006cd6e4: nop 
label_0x6cd6e8:
    FPU_F12 = FPU_F20;                                          // 0x006cd6e8: mov.s $f12, $f20
    a0 = s4;                                                    // 0x006cd6ec: move $a0, $s4
    a1 = s4 + 0xc;                                              // 0x006cd6f0: addiu $a1, $s4, 0xc
    a2 = sp + 0xf0;                                             // 0x006cd6f4: addiu $a2, $sp, 0xf0
    a3 = s3 + 0xc;                                              // 0x006cd6f8: addiu $a3, $s3, 0xc
    func_006cdb90();  // 6cdb90                                 // 0x006cd6fc: jal 0x6cdb90
    t0 = sp + 0xa0;                                             // 0x006cd700: addiu $t0, $sp, 0xa0
    a1 = s3 + 0xc;                                              // 0x006cd704: addiu $a1, $s3, 0xc
    a0 = sp + 0xc0;                                             // 0x006cd708: addiu $a0, $sp, 0xc0
    func_00343560();  // 343560                                 // 0x006cd70c: jal 0x343560
    a2 = sp + 0xa0;                                             // 0x006cd710: addiu $a2, $sp, 0xa0
    func_00191a70();  // 191a70                                 // 0x006cd714: jal 0x191a70
    a0 = sp + 0xc0;                                             // 0x006cd718: addiu $a0, $sp, 0xc0
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x006cd71c: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x6cd758;                         // 0x006cd720: bc1f 0x6cd758
    /* nop */                                                   // 0x006cd724: nop 
    FPU_cond = (FPU_F21 <= FPU_F23);                            // 0x006cd728: c.le.s $f21, $f23
    if (!FPU_cond) goto label_0x6cd750;                         // 0x006cd72c: bc1f 0x6cd750
    v0 = 0;                                                     // 0x006cd730: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd734: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd738: move $a1, $s2
    FPU_F13 = FPU_F21;                                          // 0x006cd73c: mov.s $f13, $f21
    func_006cdb30();  // 6cdb30                                 // 0x006cd740: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd744: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cd748: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd74c: addiu $v0, $zero, 1
label_0x6cd750:
    goto label_0x6cdaf8;                                        // 0x006cd750: b 0x6cdaf8
    /* nop */                                                   // 0x006cd754: nop 
label_0x6cd758:
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd758: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd780;                         // 0x006cd75c: bc1f 0x6cd780
    v0 = 0;                                                     // 0x006cd760: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd764: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd768: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cd76c: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cd770: jal 0x6cdb30
    a0 = sp + 0xc0;                                             // 0x006cd774: addiu $a0, $sp, 0xc0
    goto label_0x6cdaf8;                                        // 0x006cd778: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd77c: addiu $v0, $zero, 1
label_0x6cd780:
    goto label_0x6cdaf8;                                        // 0x006cd780: b 0x6cdaf8
    /* nop */                                                   // 0x006cd784: nop 
label_0x6cd788:
    v0 = s0 & 0xff;                                             // 0x006cd788: andi $v0, $s0, 0xff
    if (v0 == a0) goto label_0x6cd8c4;                          // 0x006cd78c: beq $v0, $a0, 0x6cd8c4
    /* nop */                                                   // 0x006cd790: nop 
    if (v0 == v1) goto label_0x6cd80c;                          // 0x006cd794: beq $v0, $v1, 0x6cd80c
    a0 = sp + 0xd0;                                             // 0x006cd798: addiu $a0, $sp, 0xd0
    if (v0 == 0) goto label_0x6cd7ac;                           // 0x006cd79c: beqz $v0, 0x6cd7ac
    FPU_F12 = FPU_F20;                                          // 0x006cd7a0: mov.s $f12, $f20
    goto label_0x6cd92c;                                        // 0x006cd7a4: b 0x6cd92c
    FPU_F12 = FPU_F21;                                          // 0x006cd7a8: mov.s $f12, $f21
label_0x6cd7ac:
    a0 = s4;                                                    // 0x006cd7ac: move $a0, $s4
    a1 = s4 + 0xc;                                              // 0x006cd7b0: addiu $a1, $s4, 0xc
    a2 = sp + 0xf0;                                             // 0x006cd7b4: addiu $a2, $sp, 0xf0
    a3 = s3;                                                    // 0x006cd7b8: move $a3, $s3
    func_006cdb90();  // 6cdb90                                 // 0x006cd7bc: jal 0x6cdb90
    t0 = sp + 0xb0;                                             // 0x006cd7c0: addiu $t0, $sp, 0xb0
    a1 = s3;                                                    // 0x006cd7c4: move $a1, $s3
    a0 = sp + 0xd0;                                             // 0x006cd7c8: addiu $a0, $sp, 0xd0
    func_00343560();  // 343560                                 // 0x006cd7cc: jal 0x343560
    a2 = sp + 0xb0;                                             // 0x006cd7d0: addiu $a2, $sp, 0xb0
    func_00191a70();  // 191a70                                 // 0x006cd7d4: jal 0x191a70
    a0 = sp + 0xd0;                                             // 0x006cd7d8: addiu $a0, $sp, 0xd0
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd7dc: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd804;                         // 0x006cd7e0: bc1f 0x6cd804
    v0 = 0;                                                     // 0x006cd7e4: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd7e8: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd7ec: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cd7f0: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cd7f4: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd7f8: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cd7fc: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd800: addiu $v0, $zero, 1
label_0x6cd804:
    goto label_0x6cdaf8;                                        // 0x006cd804: b 0x6cdaf8
    /* nop */                                                   // 0x006cd808: nop 
label_0x6cd80c:
    func_003435d0();  // 3435d0                                 // 0x006cd80c: jal 0x3435d0
    a1 = sp + 0xf0;                                             // 0x006cd810: addiu $a1, $sp, 0xf0
    a1 = s4;                                                    // 0x006cd814: move $a1, $s4
    a0 = sp + 0xb0;                                             // 0x006cd818: addiu $a0, $sp, 0xb0
    func_003434f0();  // 3434f0                                 // 0x006cd81c: jal 0x3434f0
    a2 = sp + 0xd0;                                             // 0x006cd820: addiu $a2, $sp, 0xd0
    FPU_F12 = FPU_F22;                                          // 0x006cd824: mov.s $f12, $f22
    a0 = sp + 0xd0;                                             // 0x006cd828: addiu $a0, $sp, 0xd0
    func_003435d0();  // 3435d0                                 // 0x006cd82c: jal 0x3435d0
    a1 = sp + 0xe0;                                             // 0x006cd830: addiu $a1, $sp, 0xe0
    a1 = s3;                                                    // 0x006cd834: move $a1, $s3
    a0 = sp + 0xa0;                                             // 0x006cd838: addiu $a0, $sp, 0xa0
    func_003434f0();  // 3434f0                                 // 0x006cd83c: jal 0x3434f0
    a2 = sp + 0xd0;                                             // 0x006cd840: addiu $a2, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x006cd844: addiu $a0, $sp, 0xd0
    a1 = sp + 0xa0;                                             // 0x006cd848: addiu $a1, $sp, 0xa0
    func_00343560();  // 343560                                 // 0x006cd84c: jal 0x343560
    a2 = sp + 0xb0;                                             // 0x006cd850: addiu $a2, $sp, 0xb0
    func_00191a70();  // 191a70                                 // 0x006cd854: jal 0x191a70
    a0 = sp + 0xd0;                                             // 0x006cd858: addiu $a0, $sp, 0xd0
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd85c: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd8bc;                         // 0x006cd860: bc1f 0x6cd8bc
    v0 = 0;                                                     // 0x006cd864: move $v0, $zero
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x006cd868: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cd86c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cd8a0;                         // 0x006cd870: bc1f 0x6cd8a0
    FPU_F12 = FPU_F23;                                          // 0x006cd874: mov.s $f12, $f23
    a0 = sp + 0xd0;                                             // 0x006cd878: addiu $a0, $sp, 0xd0
    a1 = sp + 0xf0;                                             // 0x006cd87c: addiu $a1, $sp, 0xf0
    func_00191c00();  // 191c00                                 // 0x006cd880: jal 0x191c00
    a2 = sp + 0xe0;                                             // 0x006cd884: addiu $a2, $sp, 0xe0
    a0 = s2;                                                    // 0x006cd888: move $a0, $s2
    a1 = sp + 0xd0;                                             // 0x006cd88c: addiu $a1, $sp, 0xd0
    func_003435d0();  // 3435d0                                 // 0x006cd890: jal 0x3435d0
    FPU_F12 = FPU_F23;                                          // 0x006cd894: mov.s $f12, $f23
    goto label_0x6cd8b4;                                        // 0x006cd898: b 0x6cd8b4
    v0 = 1;                                                     // 0x006cd89c: addiu $v0, $zero, 1
label_0x6cd8a0:
    a1 = s2;                                                    // 0x006cd8a0: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cd8a4: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cd8a8: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd8ac: addiu $a0, $sp, 0xd0
    v0 = 1;                                                     // 0x006cd8b0: addiu $v0, $zero, 1
label_0x6cd8b4:
    goto label_0x6cdaf8;                                        // 0x006cd8b4: b 0x6cdaf8
    /* nop */                                                   // 0x006cd8b8: nop 
label_0x6cd8bc:
    goto label_0x6cdaf8;                                        // 0x006cd8bc: b 0x6cdaf8
    /* nop */                                                   // 0x006cd8c0: nop 
label_0x6cd8c4:
    FPU_F12 = FPU_F20;                                          // 0x006cd8c4: mov.s $f12, $f20
    a0 = s4;                                                    // 0x006cd8c8: move $a0, $s4
    a1 = s4 + 0xc;                                              // 0x006cd8cc: addiu $a1, $s4, 0xc
    a2 = sp + 0xf0;                                             // 0x006cd8d0: addiu $a2, $sp, 0xf0
    a3 = s3 + 0xc;                                              // 0x006cd8d4: addiu $a3, $s3, 0xc
    func_006cdb90();  // 6cdb90                                 // 0x006cd8d8: jal 0x6cdb90
    t0 = sp + 0xb0;                                             // 0x006cd8dc: addiu $t0, $sp, 0xb0
    a1 = s3 + 0xc;                                              // 0x006cd8e0: addiu $a1, $s3, 0xc
    a0 = sp + 0xd0;                                             // 0x006cd8e4: addiu $a0, $sp, 0xd0
    func_00343560();  // 343560                                 // 0x006cd8e8: jal 0x343560
    a2 = sp + 0xb0;                                             // 0x006cd8ec: addiu $a2, $sp, 0xb0
    func_00191a70();  // 191a70                                 // 0x006cd8f0: jal 0x191a70
    a0 = sp + 0xd0;                                             // 0x006cd8f4: addiu $a0, $sp, 0xd0
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd8f8: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cd920;                         // 0x006cd8fc: bc1f 0x6cd920
    v0 = 0;                                                     // 0x006cd900: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd904: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd908: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cd90c: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cd910: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd914: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cd918: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd91c: addiu $v0, $zero, 1
label_0x6cd920:
    goto label_0x6cdaf8;                                        // 0x006cd920: b 0x6cdaf8
    /* nop */                                                   // 0x006cd924: nop 
label_0x6cd928:
    FPU_F12 = FPU_F21;                                          // 0x006cd928: mov.s $f12, $f21
label_0x6cd92c:
    a0 = s3;                                                    // 0x006cd92c: move $a0, $s3
    a1 = s3 + 0xc;                                              // 0x006cd930: addiu $a1, $s3, 0xc
    a2 = sp + 0xe0;                                             // 0x006cd934: addiu $a2, $sp, 0xe0
    a3 = s4 + 0xc;                                              // 0x006cd938: addiu $a3, $s4, 0xc
    func_006cdb90();  // 6cdb90                                 // 0x006cd93c: jal 0x6cdb90
    t0 = sp + 0xb0;                                             // 0x006cd940: addiu $t0, $sp, 0xb0
    a0 = sp + 0xd0;                                             // 0x006cd944: addiu $a0, $sp, 0xd0
    a1 = sp + 0xb0;                                             // 0x006cd948: addiu $a1, $sp, 0xb0
    func_00343560();  // 343560                                 // 0x006cd94c: jal 0x343560
    a2 = s4 + 0xc;                                              // 0x006cd950: addiu $a2, $s4, 0xc
    func_00191a70();  // 191a70                                 // 0x006cd954: jal 0x191a70
    a0 = sp + 0xd0;                                             // 0x006cd958: addiu $a0, $sp, 0xd0
    v1 = s0 & 0xff;                                             // 0x006cd95c: andi $v1, $s0, 0xff
    v0 = 2;                                                     // 0x006cd960: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6cda54;                          // 0x006cd964: beq $v1, $v0, 0x6cda54
    FPU_F21 = FPU_F0;                                           // 0x006cd968: mov.s $f21, $f0
    v0 = 1;                                                     // 0x006cd96c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6cda24;                          // 0x006cd970: beq $v1, $v0, 0x6cda24
    /* nop */                                                   // 0x006cd974: nop 
    if (v1 == 0) goto label_0x6cd988;                           // 0x006cd978: beqz $v1, 0x6cd988
    FPU_F12 = FPU_F20;                                          // 0x006cd97c: mov.s $f12, $f20
    goto label_0x6cdaf4;                                        // 0x006cd980: b 0x6cdaf4
    /* nop */                                                   // 0x006cd984: nop 
label_0x6cd988:
    a0 = s4;                                                    // 0x006cd988: move $a0, $s4
    a1 = s4 + 0xc;                                              // 0x006cd98c: addiu $a1, $s4, 0xc
    a2 = sp + 0xf0;                                             // 0x006cd990: addiu $a2, $sp, 0xf0
    a3 = s3;                                                    // 0x006cd994: move $a3, $s3
    func_006cdb90();  // 6cdb90                                 // 0x006cd998: jal 0x6cdb90
    t0 = sp + 0xa0;                                             // 0x006cd99c: addiu $t0, $sp, 0xa0
    a1 = s3;                                                    // 0x006cd9a0: move $a1, $s3
    a0 = sp + 0xc0;                                             // 0x006cd9a4: addiu $a0, $sp, 0xc0
    func_00343560();  // 343560                                 // 0x006cd9a8: jal 0x343560
    a2 = sp + 0xa0;                                             // 0x006cd9ac: addiu $a2, $sp, 0xa0
    func_00191a70();  // 191a70                                 // 0x006cd9b0: jal 0x191a70
    a0 = sp + 0xc0;                                             // 0x006cd9b4: addiu $a0, $sp, 0xc0
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x006cd9b8: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x6cd9f4;                         // 0x006cd9bc: bc1f 0x6cd9f4
    /* nop */                                                   // 0x006cd9c0: nop 
    FPU_cond = (FPU_F21 <= FPU_F23);                            // 0x006cd9c4: c.le.s $f21, $f23
    if (!FPU_cond) goto label_0x6cd9ec;                         // 0x006cd9c8: bc1f 0x6cd9ec
    v0 = 0;                                                     // 0x006cd9cc: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cd9d0: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cd9d4: move $a1, $s2
    FPU_F13 = FPU_F21;                                          // 0x006cd9d8: mov.s $f13, $f21
    func_006cdb30();  // 6cdb30                                 // 0x006cd9dc: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cd9e0: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cd9e4: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cd9e8: addiu $v0, $zero, 1
label_0x6cd9ec:
    goto label_0x6cdaf8;                                        // 0x006cd9ec: b 0x6cdaf8
    /* nop */                                                   // 0x006cd9f0: nop 
label_0x6cd9f4:
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cd9f4: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cda1c;                         // 0x006cd9f8: bc1f 0x6cda1c
    v0 = 0;                                                     // 0x006cd9fc: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cda00: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cda04: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cda08: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cda0c: jal 0x6cdb30
    a0 = sp + 0xc0;                                             // 0x006cda10: addiu $a0, $sp, 0xc0
    goto label_0x6cdaf8;                                        // 0x006cda14: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cda18: addiu $v0, $zero, 1
label_0x6cda1c:
    goto label_0x6cdaf8;                                        // 0x006cda1c: b 0x6cdaf8
    /* nop */                                                   // 0x006cda20: nop 
label_0x6cda24:
    FPU_cond = (FPU_F21 <= FPU_F23);                            // 0x006cda24: c.le.s $f21, $f23
    if (!FPU_cond) goto label_0x6cda4c;                         // 0x006cda28: bc1f 0x6cda4c
    v0 = 0;                                                     // 0x006cda2c: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cda30: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cda34: move $a1, $s2
    FPU_F13 = FPU_F21;                                          // 0x006cda38: mov.s $f13, $f21
    func_006cdb30();  // 6cdb30                                 // 0x006cda3c: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cda40: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cda44: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cda48: addiu $v0, $zero, 1
label_0x6cda4c:
    goto label_0x6cdaf8;                                        // 0x006cda4c: b 0x6cdaf8
    /* nop */                                                   // 0x006cda50: nop 
label_0x6cda54:
    FPU_F12 = FPU_F20;                                          // 0x006cda54: mov.s $f12, $f20
    a0 = s4;                                                    // 0x006cda58: move $a0, $s4
    a1 = s4 + 0xc;                                              // 0x006cda5c: addiu $a1, $s4, 0xc
    a2 = sp + 0xf0;                                             // 0x006cda60: addiu $a2, $sp, 0xf0
    a3 = s3 + 0xc;                                              // 0x006cda64: addiu $a3, $s3, 0xc
    func_006cdb90();  // 6cdb90                                 // 0x006cda68: jal 0x6cdb90
    t0 = sp + 0xa0;                                             // 0x006cda6c: addiu $t0, $sp, 0xa0
    a1 = s3 + 0xc;                                              // 0x006cda70: addiu $a1, $s3, 0xc
    a0 = sp + 0xc0;                                             // 0x006cda74: addiu $a0, $sp, 0xc0
    func_00343560();  // 343560                                 // 0x006cda78: jal 0x343560
    a2 = sp + 0xa0;                                             // 0x006cda7c: addiu $a2, $sp, 0xa0
    func_00191a70();  // 191a70                                 // 0x006cda80: jal 0x191a70
    a0 = sp + 0xc0;                                             // 0x006cda84: addiu $a0, $sp, 0xc0
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x006cda88: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x6cdac4;                         // 0x006cda8c: bc1f 0x6cdac4
    /* nop */                                                   // 0x006cda90: nop 
    FPU_cond = (FPU_F21 <= FPU_F23);                            // 0x006cda94: c.le.s $f21, $f23
    if (!FPU_cond) goto label_0x6cdabc;                         // 0x006cda98: bc1f 0x6cdabc
    v0 = 0;                                                     // 0x006cda9c: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cdaa0: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cdaa4: move $a1, $s2
    FPU_F13 = FPU_F21;                                          // 0x006cdaa8: mov.s $f13, $f21
    func_006cdb30();  // 6cdb30                                 // 0x006cdaac: jal 0x6cdb30
    a0 = sp + 0xd0;                                             // 0x006cdab0: addiu $a0, $sp, 0xd0
    goto label_0x6cdaf8;                                        // 0x006cdab4: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cdab8: addiu $v0, $zero, 1
label_0x6cdabc:
    goto label_0x6cdaf8;                                        // 0x006cdabc: b 0x6cdaf8
    /* nop */                                                   // 0x006cdac0: nop 
label_0x6cdac4:
    FPU_cond = (FPU_F0 <= FPU_F23);                             // 0x006cdac4: c.le.s $f0, $f23
    if (!FPU_cond) goto label_0x6cdaec;                         // 0x006cdac8: bc1f 0x6cdaec
    v0 = 0;                                                     // 0x006cdacc: move $v0, $zero
    FPU_F12 = FPU_F23;                                          // 0x006cdad0: mov.s $f12, $f23
    a1 = s2;                                                    // 0x006cdad4: move $a1, $s2
    FPU_F13 = FPU_F0;                                           // 0x006cdad8: mov.s $f13, $f0
    func_006cdb30();  // 6cdb30                                 // 0x006cdadc: jal 0x6cdb30
    a0 = sp + 0xc0;                                             // 0x006cdae0: addiu $a0, $sp, 0xc0
    goto label_0x6cdaf8;                                        // 0x006cdae4: b 0x6cdaf8
    v0 = 1;                                                     // 0x006cdae8: addiu $v0, $zero, 1
label_0x6cdaec:
    goto label_0x6cdaf8;                                        // 0x006cdaec: b 0x6cdaf8
    /* nop */                                                   // 0x006cdaf0: nop 
label_0x6cdaf4:
    v0 = 0;                                                     // 0x006cdaf4: move $v0, $zero
label_0x6cdaf8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006cdaf8: ld $ra, 0x80($sp)
label_0x6cdafc:
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x006cdafc: lwc1 $f24, 0x10($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x006cdb00: lq $s5, 0x70($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x006cdb04: lwc1 $f23, 0xc($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x006cdb08: lq $s4, 0x60($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x006cdb0c: lwc1 $f22, 8($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x006cdb10: lq $s3, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006cdb14: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x006cdb18: lq $s2, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cdb1c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x006cdb20: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x006cdb24: lq $s0, 0x20($sp)
    return;                                                     // 0x006cdb28: jr $ra
    sp = sp + 0x100;                                            // 0x006cdb2c: addiu $sp, $sp, 0x100
}