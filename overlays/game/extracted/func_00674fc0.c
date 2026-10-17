void func_00674fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00674fc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00674fc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00674fc8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00674fcc: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x00674fd0: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00674fd4: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00674fd8: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00674fdc: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00674fe0: addiu $a3, $s0, 0x50
    a0 = 1;                                                     // 0x00674fe4: addiu $a0, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x00674fe8: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00674fec: sb $a0, 1($s0)
    v1 = -1;                                                    // 0x00674ff0: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x00674ff4: sw $v0, 0xf0($s0)
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x00674ff8: sb $zero, 0xc9c($s0)
    v0 = 0x55;                                                  // 0x00674ffc: addiu $v0, $zero, 0x55
    *(uint16_t*)((s0) + 0x520) = v1;                            // 0x00675000: sh $v1, 0x520($s0)
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00675004: sb $zero, 0xc55($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x00675008: sh $zero, 0xc4c($s0)
    *(uint8_t*)((s0) + 0xbbd) = a0;                             // 0x0067500c: sb $a0, 0xbbd($s0)
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00675010: lhu $v1, 0xbd2($s0)
    if (v1 == v0) goto label_0x675058;                          // 0x00675014: beq $v1, $v0, 0x675058
    v0 = 0xc010 << 16;                                          // 0x00675018: lui $v0, 0xc010
    v0 = 0x51;                                                  // 0x0067501c: addiu $v0, $zero, 0x51
    if (v1 == v0) goto label_0x67504c;                          // 0x00675020: beq $v1, $v0, 0x67504c
    v0 = 0xc0f0 << 16;                                          // 0x00675024: lui $v0, 0xc0f0
    v0 = 0x50;                                                  // 0x00675028: addiu $v0, $zero, 0x50
    if (v1 == v0) goto label_0x67503c;                          // 0x0067502c: beq $v1, $v0, 0x67503c
    /* nop */                                                   // 0x00675030: nop 
    goto label_0x675060;                                        // 0x00675034: b 0x675060
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00675038: lw $a1, 0xcb0($s0)
label_0x67503c:
    FPU_F0 = *(float*)((gp) + -0x7ddc);  // Load float          // 0x0067503c: lwc1 $f0, -0x7ddc($gp)
    goto label_0x67505c;                                        // 0x00675040: b 0x67505c
    *(float*)((s0) + 0xaa8) = FPU_F0;  // Store float           // 0x00675044: swc1 $f0, 0xaa8($s0)
    v0 = 0xc0f0 << 16;                                          // 0x00675048: lui $v0, 0xc0f0
label_0x67504c:
    goto label_0x67505c;                                        // 0x0067504c: b 0x67505c
    *(uint32_t*)((s0) + 0xaa8) = v0;                            // 0x00675050: sw $v0, 0xaa8($s0)
    v0 = 0xc010 << 16;                                          // 0x00675054: lui $v0, 0xc010
label_0x675058:
    *(uint32_t*)((s0) + 0xaa8) = v0;                            // 0x00675058: sw $v0, 0xaa8($s0)
label_0x67505c:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067505c: lw $a1, 0xcb0($s0)
label_0x675060:
    v0 = 0x20 << 16;                                            // 0x00675060: lui $v0, 0x20
    v1 = 0xff;                                                  // 0x00675064: addiu $v1, $zero, 0xff
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x00675068: ori $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0067506c: move $a0, $s0
    a1 = a1 | 0x201;                                            // 0x00675070: ori $a1, $a1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a1;                            // 0x00675074: sw $a1, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xd5d) = 0;                              // 0x00675078: sb $zero, 0xd5d($s0)
    *(uint8_t*)((s0) + 0xcb6) = v1;                             // 0x0067507c: sb $v1, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v1;                             // 0x00675080: sb $v1, 0xcb7($s0)
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x00675084: sw $v0, 0x190($s0)
    func_00687160();  // 687160                                 // 0x00675088: jal 0x687160
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0067508c: sw $zero, 0x194($s0)
    if (v0 == 0) goto label_0x675204;                           // 0x00675090: beqz $v0, 0x675204
    /* nop */                                                   // 0x00675094: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00675098: lbu $v1, 4($s0)
    v0 = 9;                                                     // 0x0067509c: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x675154;                          // 0x006750a0: bne $v1, $v0, 0x675154
    /* nop */                                                   // 0x006750a4: nop 
    func_001afb10();  // 1afb10                                 // 0x006750a8: jal 0x1afb10
    /* nop */                                                   // 0x006750ac: nop 
    v1 = 1;                                                     // 0x006750b0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6750cc;                          // 0x006750b4: bne $v0, $v1, 0x6750cc
    /* nop */                                                   // 0x006750b8: nop 
    at = 0x72 << 16;                                            // 0x006750bc: lui $at, 0x72
    v0 = g_007211c4;  // Global at 0x007211c4                   // 0x006750c0: lw $v0, 0x11c4($at)
    goto label_0x6750d8;                                        // 0x006750c4: b 0x6750d8
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006750c8: sw $v0, 0x1a8($s0)
label_0x6750cc:
    at = 0x72 << 16;                                            // 0x006750cc: lui $at, 0x72
    v0 = g_007211bc;  // Global at 0x007211bc                   // 0x006750d0: lw $v0, 0x11bc($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006750d4: sw $v0, 0x1a8($s0)
label_0x6750d8:
    at = 0x72 << 16;                                            // 0x006750d8: lui $at, 0x72
    v0 = g_00720cec;  // Global at 0x00720cec                   // 0x006750dc: lw $v0, 0xcec($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006750e0: sw $v0, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006750e4: lui $at, 0x73
    v0 = g_00735044;  // Global at 0x00735044                   // 0x006750e8: lw $v0, 0x5044($at)
    v0 = *(int32_t*)(v0);                                       // 0x006750ec: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006750f0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006750f4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006750f8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006750fc: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00675100: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00675104: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00675108: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0067510c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00675110: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00675114: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00675118: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0067511c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00675120: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00675124: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00675128: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0067512c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00675130: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00675134: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00675138: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0067513c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00675140: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00675144: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00675148: swc1 $f1, 0x1c4($s0)
    goto label_0x6751d8;                                        // 0x0067514c: b 0x6751d8
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00675150: swc1 $f0, 0x1c8($s0)
label_0x675154:
    at = 0x72 << 16;                                            // 0x00675154: lui $at, 0x72
    v0 = g_007211b4;  // Global at 0x007211b4                   // 0x00675158: lw $v0, 0x11b4($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x0067515c: sw $v0, 0x1a8($s0)
    at = 0x72 << 16;                                            // 0x00675160: lui $at, 0x72
    v0 = g_00720cec;  // Global at 0x00720cec                   // 0x00675164: lw $v0, 0xcec($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00675168: sw $v0, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x0067516c: lui $at, 0x73
    v0 = g_00735044;  // Global at 0x00735044                   // 0x00675170: lw $v0, 0x5044($at)
    v0 = *(int32_t*)(v0);                                       // 0x00675174: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00675178: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0067517c: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00675180: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00675184: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00675188: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0067518c: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00675190: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00675194: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00675198: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0067519c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006751a0: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006751a4: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006751a8: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006751ac: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006751b0: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006751b4: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006751b8: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006751bc: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006751c0: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006751c4: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006751c8: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006751cc: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006751d0: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006751d4: swc1 $f0, 0x1c8($s0)
label_0x6751d8:
    v0 = 1;                                                     // 0x006751d8: addiu $v0, $zero, 1
    a0 = 0xe;                                                   // 0x006751dc: addiu $a0, $zero, 0xe
    *(uint8_t*)((s0) + 0xbb3) = v0;                             // 0x006751e0: sb $v0, 0xbb3($s0)
    v1 = 8;                                                     // 0x006751e4: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 0xd6d) = a0;                             // 0x006751e8: sb $a0, 0xd6d($s0)
    v0 = 3;                                                     // 0x006751ec: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x54e) = a0;                             // 0x006751f0: sb $a0, 0x54e($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x006751f4: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0xd21) = v0;                             // 0x006751f8: sb $v0, 0xd21($s0)
    goto label_0x675404;                                        // 0x006751fc: b 0x675404
    *(uint8_t*)((s0) + 0xd33) = v1;                             // 0x00675200: sb $v1, 0xd33($s0)
label_0x675204:
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00675204: lbu $v1, 4($s0)
    v0 = 6;                                                     // 0x00675208: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6752a0;                          // 0x0067520c: bne $v1, $v0, 0x6752a0
    v0 = 9;                                                     // 0x00675210: addiu $v0, $zero, 9
    at = 0x72 << 16;                                            // 0x00675214: lui $at, 0x72
    v0 = g_007211b0;  // Global at 0x007211b0                   // 0x00675218: lw $v0, 0x11b0($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x0067521c: sw $v0, 0x1a8($s0)
    at = 0x72 << 16;                                            // 0x00675220: lui $at, 0x72
    v0 = g_00720cf0;  // Global at 0x00720cf0                   // 0x00675224: lw $v0, 0xcf0($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00675228: sw $v0, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x0067522c: lui $at, 0x73
    v0 = g_00735044;  // Global at 0x00735044                   // 0x00675230: lw $v0, 0x5044($at)
    v0 = *(int32_t*)(v0);                                       // 0x00675234: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00675238: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0067523c: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00675240: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00675244: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00675248: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0067524c: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00675250: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00675254: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00675258: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0067525c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00675260: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00675264: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00675268: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0067526c: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00675270: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00675274: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00675278: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0067527c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00675280: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00675284: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00675288: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0067528c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00675290: swc1 $f1, 0x1c4($s0)
    goto label_0x6753d8;                                        // 0x00675294: b 0x6753d8
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00675298: swc1 $f0, 0x1c8($s0)
    v0 = 9;                                                     // 0x0067529c: addiu $v0, $zero, 9
label_0x6752a0:
    if (v1 != v0) goto label_0x675354;                          // 0x006752a0: bne $v1, $v0, 0x675354
    /* nop */                                                   // 0x006752a4: nop 
    func_001afb10();  // 1afb10                                 // 0x006752a8: jal 0x1afb10
    /* nop */                                                   // 0x006752ac: nop 
    v1 = 1;                                                     // 0x006752b0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6752cc;                          // 0x006752b4: bne $v0, $v1, 0x6752cc
    /* nop */                                                   // 0x006752b8: nop 
    at = 0x72 << 16;                                            // 0x006752bc: lui $at, 0x72
    v0 = g_007211c0;  // Global at 0x007211c0                   // 0x006752c0: lw $v0, 0x11c0($at)
    goto label_0x6752d8;                                        // 0x006752c4: b 0x6752d8
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006752c8: sw $v0, 0x1a8($s0)
label_0x6752cc:
    at = 0x72 << 16;                                            // 0x006752cc: lui $at, 0x72
    v0 = g_007211b8;  // Global at 0x007211b8                   // 0x006752d0: lw $v0, 0x11b8($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006752d4: sw $v0, 0x1a8($s0)
label_0x6752d8:
    at = 0x72 << 16;                                            // 0x006752d8: lui $at, 0x72
    v0 = g_00720ce8;  // Global at 0x00720ce8                   // 0x006752dc: lw $v0, 0xce8($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006752e0: sw $v0, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006752e4: lui $at, 0x73
    v0 = g_00735044;  // Global at 0x00735044                   // 0x006752e8: lw $v0, 0x5044($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006752ec: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006752f0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006752f4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006752f8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006752fc: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00675300: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00675304: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00675308: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0067530c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00675310: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00675314: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00675318: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0067531c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00675320: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00675324: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00675328: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0067532c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00675330: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00675334: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x00675338: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0067533c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00675340: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00675344: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x00675348: swc1 $f1, 0x1c4($s0)
    goto label_0x6753d8;                                        // 0x0067534c: b 0x6753d8
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00675350: swc1 $f0, 0x1c8($s0)
label_0x675354:
    at = 0x72 << 16;                                            // 0x00675354: lui $at, 0x72
    v0 = g_007211b0;  // Global at 0x007211b0                   // 0x00675358: lw $v0, 0x11b0($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x0067535c: sw $v0, 0x1a8($s0)
    at = 0x72 << 16;                                            // 0x00675360: lui $at, 0x72
    v0 = g_00720ce8;  // Global at 0x00720ce8                   // 0x00675364: lw $v0, 0xce8($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00675368: sw $v0, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x0067536c: lui $at, 0x73
    v0 = g_00735044;  // Global at 0x00735044                   // 0x00675370: lw $v0, 0x5044($at)
    v0 = *(int32_t*)(v0);                                       // 0x00675374: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x00675378: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0067537c: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00675380: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00675384: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x00675388: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0067538c: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00675390: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00675394: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00675398: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0067539c: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006753a0: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006753a4: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006753a8: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006753ac: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006753b0: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006753b4: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006753b8: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006753bc: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006753c0: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006753c4: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006753c8: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006753cc: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006753d0: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006753d4: swc1 $f0, 0x1c8($s0)
label_0x6753d8:
    *(uint8_t*)((s0) + 0xbb3) = 0;                              // 0x006753d8: sb $zero, 0xbb3($s0)
    v0 = 0x15;                                                  // 0x006753dc: addiu $v0, $zero, 0x15
    *(uint8_t*)((s0) + 0xd6d) = v0;                             // 0x006753e0: sb $v0, 0xd6d($s0)
    a0 = 0xa;                                                   // 0x006753e4: addiu $a0, $zero, 0xa
    *(uint8_t*)((s0) + 0x54d) = a0;                             // 0x006753e8: sb $a0, 0x54d($s0)
    v1 = 0x18;                                                  // 0x006753ec: addiu $v1, $zero, 0x18
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x006753f0: sb $v0, 0x54e($s0)
    v0 = 3;                                                     // 0x006753f4: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xbc0) = v1;                             // 0x006753f8: sb $v1, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xd21) = v0;                             // 0x006753fc: sb $v0, 0xd21($s0)
    *(uint8_t*)((s0) + 0xd33) = a0;                             // 0x00675400: sb $a0, 0xd33($s0)
label_0x675404:
    *(uint8_t*)((s0) + 0xd44) = 0;                              // 0x00675404: sb $zero, 0xd44($s0)
    a0 = s0 + 0xbfc;                                            // 0x00675408: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x0067540c: move $a1, $zero
    a2 = 4;                                                     // 0x00675410: addiu $a2, $zero, 4
    func_00107c70();  // 107c70                                 // 0x00675414: jal 0x107c70
    *(uint8_t*)((s0) + 0xd58) = 0;                              // 0x00675418: sb $zero, 0xd58($s0)
    a0 = s0 + 0xc;                                              // 0x0067541c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00675420: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00675424: jal 0x107c70
    a2 = 8;                                                     // 0x00675428: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x0067542c: move $a0, $s0
    func_005b1f90();  // 5b1f90                                 // 0x00675430: jal 0x5b1f90
    a1 = 3;                                                     // 0x00675434: addiu $a1, $zero, 3
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00675438: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067543c: lui $v0, 0x76
    at = 0x31 << 16;                                            // 0x00675440: lui $at, 0x31
    v0 = 0x00760652;  // v0 + 0x652                             // 0x00675444: addiu $v0, $v0, 0x652
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00675448: lhu $v1, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x0067544c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00675450: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00675454: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x00675458: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x0067545c: lbu $v0, 0($v0)
    if (v1 == v0) goto label_0x67549c;                          // 0x00675460: beq $v1, $v0, 0x67549c
    /* nop */                                                   // 0x00675464: nop 
    v1 = 5;                                                     // 0x00675468: addiu $v1, $zero, 5
    v0 = 0x11;                                                  // 0x0067546c: addiu $v0, $zero, 0x11
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00675470: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00675474: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00675478: sb $v0, 9($s0)
    a1 = 0;                                                     // 0x0067547c: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00675480: sb $zero, 0xa($s0)
    a2 = 0;                                                     // 0x00675484: move $a2, $zero
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00675488: sb $zero, 0xb($s0)
    func_00686c00();  // 686c00                                 // 0x0067548c: jal 0x686c00
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00675490: sb $zero, 1($s0)
    goto label_0x675680;                                        // 0x00675494: b 0x675680
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675498: ld $ra, 0x10($sp)
label_0x67549c:
    v0 = 0x76 << 16;                                            // 0x0067549c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006754a0: addiu $v0, $v0, 0x675
    v0 = v0 + a0;                                               // 0x006754a4: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x006754a8: lbu $v0, 0($v0)
    v0 = v0 & 3;                                                // 0x006754ac: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x675534;                           // 0x006754b0: beqz $v0, 0x675534
    /* nop */                                                   // 0x006754b4: nop 
    v1 = *(uint8_t*)((s0) + 0xbb6);                             // 0x006754b8: lbu $v1, 0xbb6($s0)
    v0 = 0x72 << 16;                                            // 0x006754bc: lui $v0, 0x72
    v0 = 0x007267d8;  // v0 + 0x67d8                            // 0x006754c0: addiu $v0, $v0, 0x67d8
    a0 = s0;                                                    // 0x006754c4: move $a0, $s0
    v0 = v0 + v1;                                               // 0x006754c8: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006754cc: lbu $a1, 0($v0)
    func_00686670();  // 686670                                 // 0x006754d0: jal 0x686670
    a2 = 0;                                                     // 0x006754d4: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006754d8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006754dc: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006754e0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006754e4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006754e8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006754ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006754f0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006754f4: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x006754f8: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x675518;                           // 0x006754fc: beqz $v0, 0x675518
    v0 = 6;                                                     // 0x00675500: addiu $v0, $zero, 6
    v0 = 5;                                                     // 0x00675504: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675508: sb $v0, 0xa($s0)
    goto label_0x67551c;                                        // 0x0067550c: b 0x67551c
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00675510: sh $zero, 0x540($s0)
    v0 = 6;                                                     // 0x00675514: addiu $v0, $zero, 6
label_0x675518:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00675518: sb $v0, 0xa($s0)
label_0x67551c:
    v0 = 4;                                                     // 0x0067551c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00675520: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb6);                             // 0x00675524: lbu $v0, 0xbb6($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00675528: sb $v0, 9($s0)
    goto label_0x675670;                                        // 0x0067552c: b 0x675670
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00675530: sb $zero, 0xb($s0)
label_0x675534:
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x00675534: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x6755b0;                           // 0x00675538: beqz $v0, 0x6755b0
    a0 = s0;                                                    // 0x0067553c: move $a0, $s0
    v1 = 5;                                                     // 0x00675540: addiu $v1, $zero, 5
    v0 = 0x72 << 16;                                            // 0x00675544: lui $v0, 0x72
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00675548: sh $v1, 0x546($s0)
    v0 = 0x007267f0;  // v0 + 0x67f0                            // 0x0067554c: addiu $v0, $v0, 0x67f0
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x00675550: lbu $v1, 0xc48($s0)
    a0 = s0;                                                    // 0x00675554: move $a0, $s0
    v0 = v0 + v1;                                               // 0x00675558: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x0067555c: lbu $a1, 0($v0)
    func_00686670();  // 686670                                 // 0x00675560: jal 0x686670
    a2 = 0;                                                     // 0x00675564: move $a2, $zero
    v1 = 5;                                                     // 0x00675568: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0067556c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xc48);                             // 0x00675570: lbu $v1, 0xc48($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00675574: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00675578: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0067557c: sb $zero, 0xb($s0)
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x00675580: lbu $a0, 0xc48($s0)
    v1 = a0 + -0xf;                                             // 0x00675584: addiu $v1, $a0, -0xf
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00675588: sltiu $at, $v1, 2
    if (at != 0) goto label_0x6755a0;                           // 0x0067558c: bnez $at, 0x6755a0
    /* nop */                                                   // 0x00675590: nop 
    v1 = 0x11;                                                  // 0x00675594: addiu $v1, $zero, 0x11
    if (a0 != v1) goto label_0x67567c;                          // 0x00675598: bne $a0, $v1, 0x67567c
    /* nop */                                                   // 0x0067559c: nop 
label_0x6755a0:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006755a0: sb $zero, 1($s0)
    goto label_0x67567c;                                        // 0x006755a4: b 0x67567c
    /* nop */                                                   // 0x006755a8: nop 
    a0 = s0;                                                    // 0x006755ac: move $a0, $s0
label_0x6755b0:
    a1 = 0;                                                     // 0x006755b0: move $a1, $zero
    func_00686670();  // 686670                                 // 0x006755b4: jal 0x686670
    a2 = 0;                                                     // 0x006755b8: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006755bc: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006755c0: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006755c4: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006755c8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006755cc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006755d0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006755d4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006755d8: lbu $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x006755dc: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6755f4;                           // 0x006755e0: beqz $v0, 0x6755f4
    /* nop */                                                   // 0x006755e4: nop 
    a0 = s0;                                                    // 0x006755e8: move $a0, $s0
    func_00554330();  // 554330                                 // 0x006755ec: jal 0x554330
    a1 = 3;                                                     // 0x006755f0: addiu $a1, $zero, 3
label_0x6755f4:
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006755f4: sb $zero, 0xbbb($s0)
    v0 = 6;                                                     // 0x006755f8: addiu $v0, $zero, 6
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006755fc: lbu $v1, 4($s0)
    if (v1 != v0) goto label_0x67561c;                          // 0x00675600: bne $v1, $v0, 0x67561c
    v0 = 9;                                                     // 0x00675604: addiu $v0, $zero, 9
    func_006855f0();  // 6855f0                                 // 0x00675608: jal 0x6855f0
    a0 = s0;                                                    // 0x0067560c: move $a0, $s0
    goto label_0x67567c;                                        // 0x00675610: b 0x67567c
    /* nop */                                                   // 0x00675614: nop 
    v0 = 9;                                                     // 0x00675618: addiu $v0, $zero, 9
label_0x67561c:
    if (v1 != v0) goto label_0x675658;                          // 0x0067561c: bne $v1, $v0, 0x675658
    v0 = 1;                                                     // 0x00675620: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00675624: move $a0, $s0
    a1 = 0x13;                                                  // 0x00675628: addiu $a1, $zero, 0x13
    func_00686670();  // 686670                                 // 0x0067562c: jal 0x686670
    a2 = 0;                                                     // 0x00675630: move $a2, $zero
    v1 = 1;                                                     // 0x00675634: addiu $v1, $zero, 1
    v0 = 0x19;                                                  // 0x00675638: addiu $v0, $zero, 0x19
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0067563c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00675640: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00675644: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00675648: sb $zero, 0xb($s0)
    goto label_0x675668;                                        // 0x0067564c: b 0x675668
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00675650: sb $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x00675654: addiu $v0, $zero, 1
label_0x675658:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00675658: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0067565c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00675660: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00675664: sb $zero, 0xb($s0)
label_0x675668:
    func_00685af0();  // 685af0                                 // 0x00675668: jal 0x685af0
    a0 = s0;                                                    // 0x0067566c: move $a0, $s0
label_0x675670:
    a0 = s0;                                                    // 0x00675670: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00675674: jal 0x687b10
    a1 = 0;                                                     // 0x00675678: move $a1, $zero
label_0x67567c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067567c: ld $ra, 0x10($sp)
label_0x675680:
    s0 = *(vec128_t*)(sp);                                      // 0x00675680: lq $s0, 0($sp)
    return;                                                     // 0x00675684: jr $ra
    sp = sp + 0x20;                                             // 0x00675688: addiu $sp, $sp, 0x20
}