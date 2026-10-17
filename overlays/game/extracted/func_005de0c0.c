void func_005de0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005de0c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005de0c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005de0c8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005de0cc: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005de0d0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005de0d4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005de0d8: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005de0dc: lw $s0, 0x24($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005de0e0: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005de0e4: lwc1 $f0, 0x3c($s0)
    func_00191e50();  // 191e50                                 // 0x005de0e8: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x005de0ec: sub.s $f12, $f1, $f0
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005de0f0: lb $a1, 3($s0)
    FPU_F20 = FPU_F0;                                           // 0x005de0f4: mov.s $f20, $f0
    func_0057e0d0();  // 57e0d0                                 // 0x005de0f8: jal 0x57e0d0
    a0 = s2;                                                    // 0x005de0fc: move $a0, $s2
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005de100: lh $v1, 0x92($s0)
    FPU_F1 = *(float*)((s2) + 0xbec);  // Load float            // 0x005de104: lwc1 $f1, 0xbec($s2)
    a0 = v0 & 0xffff;                                           // 0x005de108: andi $a0, $v0, 0xffff
    v0 = 0x4396 << 16;                                          // 0x005de10c: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005de110: mtc1 $v0, $f0
    v0 = a0 - v1;                                               // 0x005de114: subu $v0, $a0, $v1
    s1 = (int64_t)v0 << 0x30;                                   // 0x005de118: dsll32 $s1, $v0, 0x10
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005de11c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5de158;                          // 0x005de120: bc1t 0x5de158
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005de124: dsra32 $s1, $s1, 0x10
    v0 = 0x43fa << 16;                                          // 0x005de128: lui $v0, 0x43fa
    a0 = s2;                                                    // 0x005de12c: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005de130: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x005de134: move $a1, $s0
    a2 = 0x2aa8;                                                // 0x005de138: addiu $a2, $zero, 0x2aa8
    func_0057b050();  // 57b050                                 // 0x005de13c: jal 0x57b050
    a3 = 0x11;                                                  // 0x005de140: addiu $a3, $zero, 0x11
    if (v0 == 0) goto label_0x5de158;                           // 0x005de144: beqz $v0, 0x5de158
    v1 = 2;                                                     // 0x005de148: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005de14c: sb $v1, 8($s2)
    goto label_0x5de2ec;                                        // 0x005de150: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005de154: sb $zero, 9($s2)
label_0x5de158:
    v0 = 0x4348 << 16;                                          // 0x005de158: lui $v0, 0x4348
    a0 = s2;                                                    // 0x005de15c: move $a0, $s2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005de160: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x005de164: move $a1, $s0
    a2 = 0 | 0x8000;                                            // 0x005de168: ori $a2, $zero, 0x8000
    func_0057b050();  // 57b050                                 // 0x005de16c: jal 0x57b050
    a3 = 0x11;                                                  // 0x005de170: addiu $a3, $zero, 0x11
    if (v0 == 0) goto label_0x5de1f4;                           // 0x005de174: beqz $v0, 0x5de1f4
    a0 = 2;                                                     // 0x005de178: addiu $a0, $zero, 2
    v1 = 0x41;                                                  // 0x005de17c: addiu $v1, $zero, 0x41
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005de180: sb $a0, 8($s2)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x005de184: lbu $a0, 3($s2)
    if (a0 != v1) goto label_0x5de198;                          // 0x005de188: bne $a0, $v1, 0x5de198
    v1 = 3;                                                     // 0x005de18c: addiu $v1, $zero, 3
    goto label_0x5de2ec;                                        // 0x005de190: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de194: sb $v1, 9($s2)
label_0x5de198:
    func_0057e660();  // 57e660                                 // 0x005de198: jal 0x57e660
    a0 = s2;                                                    // 0x005de19c: move $a0, $s2
    if (v0 == 0) goto label_0x5de1ec;                           // 0x005de1a0: beqz $v0, 0x5de1ec
    /* nop */                                                   // 0x005de1a4: nop 
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x005de1a8: lh $v1, 0x90($s2)
    if (v1 != 0) goto label_0x5de1ec;                           // 0x005de1ac: bnez $v1, 0x5de1ec
    v1 = 0x4120 << 16;                                          // 0x005de1b0: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005de1b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005de1b8: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005de1bc: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5de1ec;                         // 0x005de1c0: bc1f 0x5de1ec
    /* nop */                                                   // 0x005de1c4: nop 
    v1 = (int64_t)s1 << 0x30;                                   // 0x005de1c8: dsll32 $v1, $s1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005de1cc: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x4000) ? 1 : 0;                                 // 0x005de1d0: slti $at, $v1, 0x4000
    if (at == 0) goto label_0x5de1ec;                           // 0x005de1d4: beqz $at, 0x5de1ec
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x005de1d8: slti $at, $v1, -0x3fff
    if (at != 0) goto label_0x5de1ec;                           // 0x005de1dc: bnez $at, 0x5de1ec
    v1 = 1;                                                     // 0x005de1e0: addiu $v1, $zero, 1
    goto label_0x5de2ec;                                        // 0x005de1e4: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de1e8: sb $v1, 9($s2)
label_0x5de1ec:
    goto label_0x5de2ec;                                        // 0x005de1ec: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005de1f0: sb $zero, 9($s2)
label_0x5de1f4:
    FPU_F1 = *(float*)((s2) + 0xbec);  // Load float            // 0x005de1f4: lwc1 $f1, 0xbec($s2)
    v1 = 0x4396 << 16;                                          // 0x005de1f8: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005de1fc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005de200: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005de204: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5de224;                          // 0x005de208: bc1t 0x5de224
    v1 = 0x4348 << 16;                                          // 0x005de20c: lui $v1, 0x4348
    a0 = 1;                                                     // 0x005de210: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x005de214: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005de218: sb $a0, 8($s2)
    goto label_0x5de2ec;                                        // 0x005de21c: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de220: sb $v1, 9($s2)
label_0x5de224:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005de224: mtc1 $v1, $f0
    /* nop */                                                   // 0x005de228: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005de22c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5de248;                          // 0x005de230: bc1t 0x5de248
    a0 = 1;                                                     // 0x005de234: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x005de238: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005de23c: sb $a0, 8($s2)
    goto label_0x5de2ec;                                        // 0x005de240: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de244: sb $v1, 9($s2)
label_0x5de248:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005de248: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x8dc8;                                           // 0x005de24c: andi $v1, $v1, 0x8dc8
    if (v1 == 0) goto label_0x5de27c;                           // 0x005de250: beqz $v1, 0x5de27c
    a0 = 2;                                                     // 0x005de254: addiu $a0, $zero, 2
    a0 = 1;                                                     // 0x005de258: addiu $a0, $zero, 1
    v0 = 6;                                                     // 0x005de25c: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005de260: sb $a0, 8($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x005de264: jal 0x1ae5c0
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x005de268: sb $v0, 9($s2)
    v1 = v0 & 0xffff;                                           // 0x005de26c: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005de270: andi $v1, $v1, 1
    goto label_0x5de2ec;                                        // 0x005de274: b 0x5de2ec
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x005de278: sb $v1, 0xb($s2)
label_0x5de27c:
    v1 = 0x41;                                                  // 0x005de27c: addiu $v1, $zero, 0x41
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x005de280: sb $a0, 8($s2)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x005de284: lbu $a0, 3($s2)
    if (a0 != v1) goto label_0x5de298;                          // 0x005de288: bne $a0, $v1, 0x5de298
    v1 = 3;                                                     // 0x005de28c: addiu $v1, $zero, 3
    goto label_0x5de2ec;                                        // 0x005de290: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de294: sb $v1, 9($s2)
label_0x5de298:
    func_0057e660();  // 57e660                                 // 0x005de298: jal 0x57e660
    a0 = s2;                                                    // 0x005de29c: move $a0, $s2
    if (v0 == 0) goto label_0x5de2e8;                           // 0x005de2a0: beqz $v0, 0x5de2e8
    v1 = 0x4120 << 16;                                          // 0x005de2a4: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005de2a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005de2ac: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x005de2b0: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5de2e8;                         // 0x005de2b4: bc1f 0x5de2e8
    /* nop */                                                   // 0x005de2b8: nop 
    v1 = *(int16_t*)((s2) + 0x90);                              // 0x005de2bc: lh $v1, 0x90($s2)
    if (v1 != 0) goto label_0x5de2e8;                           // 0x005de2c0: bnez $v1, 0x5de2e8
    v1 = (int64_t)s1 << 0x30;                                   // 0x005de2c4: dsll32 $v1, $s1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005de2c8: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x4000) ? 1 : 0;                                 // 0x005de2cc: slti $at, $v1, 0x4000
    if (at == 0) goto label_0x5de2e8;                           // 0x005de2d0: beqz $at, 0x5de2e8
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x005de2d4: slti $at, $v1, -0x3fff
    if (at != 0) goto label_0x5de2e8;                           // 0x005de2d8: bnez $at, 0x5de2e8
    v1 = 1;                                                     // 0x005de2dc: addiu $v1, $zero, 1
    goto label_0x5de2ec;                                        // 0x005de2e0: b 0x5de2ec
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de2e4: sb $v1, 9($s2)
label_0x5de2e8:
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005de2e8: sb $zero, 9($s2)
label_0x5de2ec:
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x005de2ec: lbu $a0, 3($s2)
    v1 = 0x41;                                                  // 0x005de2f0: addiu $v1, $zero, 0x41
    if (a0 != v1) goto label_0x5de320;                          // 0x005de2f4: bne $a0, $v1, 0x5de320
    /* nop */                                                   // 0x005de2f8: nop 
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x005de2fc: lbu $a0, 8($s2)
    v1 = 2;                                                     // 0x005de300: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5de320;                          // 0x005de304: bne $a0, $v1, 0x5de320
    /* nop */                                                   // 0x005de308: nop 
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x005de30c: lbu $a0, 9($s2)
    v1 = 1;                                                     // 0x005de310: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5de320;                          // 0x005de314: bne $a0, $v1, 0x5de320
    v1 = 3;                                                     // 0x005de318: addiu $v1, $zero, 3
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x005de31c: sb $v1, 9($s2)
label_0x5de320:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005de320: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005de324: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005de328: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005de32c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005de330: lq $s0, 0x10($sp)
    return;                                                     // 0x005de334: jr $ra
    sp = sp + 0x50;                                             // 0x005de338: addiu $sp, $sp, 0x50
}