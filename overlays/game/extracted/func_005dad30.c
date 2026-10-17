void func_005dad30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dad30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dad34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dad38: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005dad3c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005dad40: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005dad44: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005dad48: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005dad4c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005dad50: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x005dad54: addiu $v0, $zero, 1
    a0 = 0x3f80 << 16;                                          // 0x005dad58: lui $a0, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005dad5c: sb $v0, 1($s0)
    v1 = -1;                                                    // 0x005dad60: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x005dad64: sb $v0, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x005dad68: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x005dad6c: sw $a0, 0xf0($s0)
    v0 = 0x41;                                                  // 0x005dad70: addiu $v0, $zero, 0x41
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005dad74: sb $zero, 0xc9c($s0)
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x005dad78: sh $v1, 0x520($s0)
    v1 = g_00249cb0;  // Global at 0x00249cb0                   // 0x005dad7c: lw $v1, -0x6350($at)
    *(uint32_t*)((s0) + 0x1a8) = v1;                            // 0x005dad80: sw $v1, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005dad84: lui $at, 0x25
    v1 = g_00249cc0;  // Global at 0x00249cc0                   // 0x005dad88: lw $v1, -0x6340($at)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005dad8c: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005dad90: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005dad94: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x005dad98: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005dad9c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005dada0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005dada4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005dada8: swc1 $f0, 0xc98($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005dadac: lbu $v1, 3($s0)
    if (v1 != v0) goto label_0x5dadf0;                          // 0x005dadb0: bne $v1, $v0, 0x5dadf0
    at = 0x25 << 16;                                            // 0x005dadb4: lui $at, 0x25
    at = 0x25 << 16;                                            // 0x005dadb8: lui $at, 0x25
    v0 = 0x28;                                                  // 0x005dadbc: addiu $v0, $zero, 0x28
    v1 = g_00249cbc;  // Global at 0x00249cbc                   // 0x005dadc0: lw $v1, -0x6344($at)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x005dadc4: sw $v1, 0x1d8($s0)
    at = 0x31 << 16;                                            // 0x005dadc8: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005dadcc: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5dae20;                          // 0x005dadd0: bne $v1, $v0, 0x5dae20
    at = 0x31 << 16;                                            // 0x005dadd4: lui $at, 0x31
    v0 = 0x13;                                                  // 0x005dadd8: addiu $v0, $zero, 0x13
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005daddc: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5dae20;                          // 0x005dade0: bne $v1, $v0, 0x5dae20
    v0 = 0x427c << 16;                                          // 0x005dade4: lui $v0, 0x427c
    goto label_0x5dae20;                                        // 0x005dade8: b 0x5dae20
    *(uint32_t*)((s0) + 0xc98) = v0;                            // 0x005dadec: sw $v0, 0xc98($s0)
label_0x5dadf0:
    v1 = 0xf;                                                   // 0x005dadf0: addiu $v1, $zero, 0xf
    v0 = g_00249cb8;  // Global at 0x00249cb8                   // 0x005dadf4: lw $v0, -0x6348($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x005dadf8: sw $v0, 0x1d8($s0)
    at = 0x31 << 16;                                            // 0x005dadfc: lui $at, 0x31
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x005dae00: lhu $v0, 0x37ba($at)
    if (v0 != v1) goto label_0x5dae20;                          // 0x005dae04: bne $v0, $v1, 0x5dae20
    /* nop */                                                   // 0x005dae08: nop 
    at = 0x31 << 16;                                            // 0x005dae0c: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x005dae10: lhu $v0, 0x37bc($at)
    if (v0 != v1) goto label_0x5dae20;                          // 0x005dae14: bne $v0, $v1, 0x5dae20
    v0 = 0x4280 << 16;                                          // 0x005dae18: lui $v0, 0x4280
    *(uint32_t*)((s0) + 0xc98) = v0;                            // 0x005dae1c: sw $v0, 0xc98($s0)
label_0x5dae20:
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005dae20: lwc1 $f3, 0xc8c($s0)
    v0 = 0x20 << 16;                                            // 0x005dae24: lui $v0, 0x20
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005dae28: lwc1 $f2, 0xc90($s0)
    a1 = 0x0020ffff;  // v0 | 0xffff                            // 0x005dae2c: ori $a1, $v0, 0xffff
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005dae30: lwc1 $f1, 0xc94($s0)
    v1 = 4;                                                     // 0x005dae34: addiu $v1, $zero, 4
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005dae38: lwc1 $f0, 0xc98($s0)
    v0 = 0x11;                                                  // 0x005dae3c: addiu $v0, $zero, 0x11
    a0 = s0;                                                    // 0x005dae40: move $a0, $s0
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005dae44: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005dae48: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005dae4c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005dae50: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005dae54: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005dae58: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005dae5c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005dae60: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005dae64: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005dae68: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005dae6c: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005dae70: swc1 $f0, 0x1c8($s0)
    a2 = *(int32_t*)((s0) + 0xcb0);                             // 0x005dae74: lw $a2, 0xcb0($s0)
    a2 = a2 | 0x201;                                            // 0x005dae78: ori $a2, $a2, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a2;                            // 0x005dae7c: sw $a2, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = a1;                            // 0x005dae80: sw $a1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005dae84: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x005dae88: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x005dae8c: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x005dae90: sb $zero, 0xd00($s0)
    func_005df230();  // 5df230                                 // 0x005dae94: jal 0x5df230
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x005dae98: sb $zero, 0xd14($s0)
    a0 = s0 + 0xbfc;                                            // 0x005dae9c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005daea0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005daea4: jal 0x107c70
    a2 = 4;                                                     // 0x005daea8: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x005daeac: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005daeb0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005daeb4: jal 0x107c70
    a2 = 8;                                                     // 0x005daeb8: addiu $a2, $zero, 8
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005daebc: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5daee8;                           // 0x005daec0: beqz $v0, 0x5daee8
    v0 = 5;                                                     // 0x005daec4: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005daec8: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005daecc: lbu $v0, 0xc48($s0)
    v0 = v0 + -1;                                               // 0x005daed0: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005daed4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005daed8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005daedc: sb $zero, 0xb($s0)
    goto label_0x5daf60;                                        // 0x005daee0: b 0x5daf60
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005daee4: sb $zero, 1($s0)
label_0x5daee8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005daee8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005daeec: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005daef0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005daef4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005daef8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005daefc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005daf00: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005daf04: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x005daf08: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5daf34;                           // 0x005daf0c: beqz $v0, 0x5daf34
    v0 = 1;                                                     // 0x005daf10: addiu $v0, $zero, 1
    v0 = 4;                                                     // 0x005daf14: addiu $v0, $zero, 4
    v1 = 1;                                                     // 0x005daf18: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005daf1c: sb $v0, 8($s0)
    v0 = 5;                                                     // 0x005daf20: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005daf24: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005daf28: sb $v0, 0xa($s0)
    goto label_0x5daf60;                                        // 0x005daf2c: b 0x5daf60
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005daf30: sb $zero, 0xb($s0)
label_0x5daf34:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005daf34: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005daf38: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005daf3c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005daf40: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005daf44: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5daf58;                            // 0x005daf48: bgtz $v0, 0x5daf58
    a0 = s0;                                                    // 0x005daf4c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x005daf50: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x005daf54: sh $v0, 0x540($s0)
label_0x5daf58:
    func_005de700();  // 5de700                                 // 0x005daf58: jal 0x5de700
    /* nop */                                                   // 0x005daf5c: nop 
label_0x5daf60:
    v0 = 1;                                                     // 0x005daf60: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005daf64: move $a0, $s0
    func_005dedf0();  // 5dedf0                                 // 0x005daf68: jal 0x5dedf0
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x005daf6c: sb $v0, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005daf70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005daf74: lq $s0, 0($sp)
    return;                                                     // 0x005daf78: jr $ra
    sp = sp + 0x20;                                             // 0x005daf7c: addiu $sp, $sp, 0x20
}