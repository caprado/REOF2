void func_005aa0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005aa0c0: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x005aa0c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005aa0c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aa0cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aa0d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aa0d4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005aa0d8: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x005aa0dc: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x5aa180;                          // 0x005aa0e0: beq $a0, $v1, 0x5aa180
    s0 = s1 + 0x80;                                             // 0x005aa0e4: addiu $s0, $s1, 0x80
    if (a0 == 0) goto label_0x5aa0f8;                           // 0x005aa0e8: beqz $a0, 0x5aa0f8
    /* nop */                                                   // 0x005aa0ec: nop 
    goto label_0x5aa34c;                                        // 0x005aa0f0: b 0x5aa34c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005aa0f4: ld $ra, 0x30($sp)
label_0x5aa0f8:
    v0 = a0 + 1;                                                // 0x005aa0f8: addiu $v0, $a0, 1
    at = 0x31 << 16;                                            // 0x005aa0fc: lui $at, 0x31
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005aa100: sb $v0, 8($s1)
    a0 = s1 + 0x70;                                             // 0x005aa104: addiu $a0, $s1, 0x70
    v0 = g_003137a5;  // Global at 0x003137a5                   // 0x005aa108: lbu $v0, 0x37a5($at)
    a2 = s0 + 0xc;                                              // 0x005aa10c: addiu $a2, $s0, 0xc
    *(uint8_t*)((s0) + 0x1e) = v0;                              // 0x005aa110: sb $v0, 0x1e($s0)
    at = 0x22 << 16;                                            // 0x005aa114: lui $at, 0x22
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005aa118: lh $v0, 0xc($s1)
    *(uint16_t*)((s0) + 0x1c) = v0;                             // 0x005aa11c: sh $v0, 0x1c($s0)
    a1 = g_0021c954;  // Global at 0x0021c954                   // 0x005aa120: lw $a1, -0x36ac($at)
    func_001b8c20();  // 1b8c20                                 // 0x005aa124: jal 0x1b8c20
    a3 = s0 + 0x10;                                             // 0x005aa128: addiu $a3, $s0, 0x10
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x005aa12c: lw $v0, 0xc($s0)
    a0 = 2;                                                     // 0x005aa130: addiu $a0, $zero, 2
    a2 = 0;                                                     // 0x005aa134: move $a2, $zero
    t1 = -1;                                                    // 0x005aa138: addiu $t1, $zero, -1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x005aa13c: sw $v0, 4($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x005aa140: lw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 8) = v0;                                // 0x005aa144: sw $v0, 8($s0)
    a1 = *(uint16_t*)((s0) + 0x1c);                             // 0x005aa148: lhu $a1, 0x1c($s0)
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x005aa14c: lw $a3, 0xc($s0)
    t0 = *(int32_t*)((s0) + 0x10);                              // 0x005aa150: lw $t0, 0x10($s0)
    func_001ac220();  // 1ac220                                 // 0x005aa154: jal 0x1ac220
    t2 = 0;                                                     // 0x005aa158: move $t2, $zero
    a1 = *(uint16_t*)((s0) + 0x1c);                             // 0x005aa15c: lhu $a1, 0x1c($s0)
    a0 = 2;                                                     // 0x005aa160: addiu $a0, $zero, 2
    a3 = *(int32_t*)((s0) + 0xc);                               // 0x005aa164: lw $a3, 0xc($s0)
    a2 = 0;                                                     // 0x005aa168: move $a2, $zero
    t0 = *(int32_t*)((s0) + 0x10);                              // 0x005aa16c: lw $t0, 0x10($s0)
    func_001ac590();  // 1ac590                                 // 0x005aa170: jal 0x1ac590
    t1 = 0x2000;                                                // 0x005aa174: addiu $t1, $zero, 0x2000
    v0 = 4;                                                     // 0x005aa178: addiu $v0, $zero, 4
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005aa17c: sh $v0, 0xc($s1)
label_0x5aa180:
    at = 0x31 << 16;                                            // 0x005aa180: lui $at, 0x31
    v0 = *(uint8_t*)((s0) + 0x1e);                              // 0x005aa184: lbu $v0, 0x1e($s0)
    v1 = g_003137a5;  // Global at 0x003137a5                   // 0x005aa188: lbu $v1, 0x37a5($at)
    if (v0 == v1) goto label_0x5aa19c;                          // 0x005aa18c: beq $v0, $v1, 0x5aa19c
    s2 = 0;                                                     // 0x005aa190: move $s2, $zero
    *(uint8_t*)((s0) + 0x1e) = v1;                              // 0x005aa194: sb $v1, 0x1e($s0)
    s2 = 1;                                                     // 0x005aa198: addiu $s2, $zero, 1
label_0x5aa19c:
    at = 0x22 << 16;                                            // 0x005aa19c: lui $at, 0x22
    a0 = s1 + 0x70;                                             // 0x005aa1a0: addiu $a0, $s1, 0x70
    a1 = g_0021c954;  // Global at 0x0021c954                   // 0x005aa1a4: lw $a1, -0x36ac($at)
    a2 = sp + 0x4c;                                             // 0x005aa1a8: addiu $a2, $sp, 0x4c
    func_001b8c20();  // 1b8c20                                 // 0x005aa1ac: jal 0x1b8c20
    a3 = sp + 0x48;                                             // 0x005aa1b0: addiu $a3, $sp, 0x48
    if (s2 != 0) goto label_0x5aa300;                           // 0x005aa1b4: bnez $s2, 0x5aa300
    /* nop */                                                   // 0x005aa1b8: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005aa1bc: lw $a0, 0xc($s0)
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x005aa1c0: lw $v1, 0x4c($sp)
    if (a0 == v1) goto label_0x5aa208;                          // 0x005aa1c4: beq $a0, $v1, 0x5aa208
    /* nop */                                                   // 0x005aa1c8: nop 
    *(uint32_t*)((s0) + 4) = a0;                                // 0x005aa1cc: sw $a0, 4($s0)
    v1 = 0x4080 << 16;                                          // 0x005aa1d0: lui $v1, 0x4080
    a1 = *(int32_t*)((sp) + 0x4c);                              // 0x005aa1d4: lw $a1, 0x4c($sp)
    a0 = 4;                                                     // 0x005aa1d8: addiu $a0, $zero, 4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aa1dc: mtc1 $v1, $f0
    *(uint32_t*)((s0) + 0xc) = a1;                              // 0x005aa1e0: sw $a1, 0xc($s0)
    *(uint16_t*)(s0) = a0;                                      // 0x005aa1e4: sh $a0, 0($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005aa1e8: lw $a0, 0xc($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005aa1ec: lw $v1, 4($s0)
    v1 = a0 - v1;                                               // 0x005aa1f0: subu $v1, $a0, $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005aa1f4: mtc1 $v1, $f1
    /* nop */                                                   // 0x005aa1f8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005aa1fc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005aa200: div.s $f0, $f1, $f0
    *(float*)((s0) + 0x14) = FPU_F0;  // Store float            // 0x005aa204: swc1 $f0, 0x14($s0)
label_0x5aa208:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x005aa208: lw $a0, 0x10($s0)
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x005aa20c: lw $v1, 0x48($sp)
    if (a0 == v1) goto label_0x5aa254;                          // 0x005aa210: beq $a0, $v1, 0x5aa254
    /* nop */                                                   // 0x005aa214: nop 
    *(uint32_t*)((s0) + 8) = a0;                                // 0x005aa218: sw $a0, 8($s0)
    v1 = 0x4080 << 16;                                          // 0x005aa21c: lui $v1, 0x4080
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x005aa220: lw $a1, 0x48($sp)
    a0 = 4;                                                     // 0x005aa224: addiu $a0, $zero, 4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aa228: mtc1 $v1, $f0
    *(uint32_t*)((s0) + 0x10) = a1;                             // 0x005aa22c: sw $a1, 0x10($s0)
    *(uint16_t*)((s0) + 2) = a0;                                // 0x005aa230: sh $a0, 2($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x005aa234: lw $a0, 0x10($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005aa238: lw $v1, 8($s0)
    v1 = a0 - v1;                                               // 0x005aa23c: subu $v1, $a0, $v1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005aa240: mtc1 $v1, $f1
    /* nop */                                                   // 0x005aa244: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005aa248: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005aa24c: div.s $f0, $f1, $f0
    *(float*)((s0) + 0x18) = FPU_F0;  // Store float            // 0x005aa250: swc1 $f0, 0x18($s0)
label_0x5aa254:
    v1 = *(int16_t*)(s0);                                       // 0x005aa254: lh $v1, 0($s0)
    if (v1 == 0) goto label_0x5aa2a8;                           // 0x005aa258: beqz $v1, 0x5aa2a8
    a0 = 0;                                                     // 0x005aa25c: move $a0, $zero
    v1 = v1 + -1;                                               // 0x005aa260: addiu $v1, $v1, -1
    *(uint16_t*)(s0) = v1;                                      // 0x005aa264: sh $v1, 0($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005aa268: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005aa26c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5aa284;                           // 0x005aa270: bnez $v1, 0x5aa284
    /* nop */                                                   // 0x005aa274: nop 
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x005aa278: lw $v1, 0xc($s0)
    goto label_0x5aa2a4;                                        // 0x005aa27c: b 0x5aa2a4
    *(uint32_t*)((s0) + 4) = v1;                                // 0x005aa280: sw $v1, 4($s0)
label_0x5aa284:
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005aa284: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x005aa288: lwc1 $f0, 0x14($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005aa28c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005aa290: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005aa294: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005aa298: mfc1 $v1, $f0
    /* nop */                                                   // 0x005aa29c: nop 
    *(uint32_t*)((s0) + 4) = v1;                                // 0x005aa2a0: sw $v1, 4($s0)
label_0x5aa2a4:
    a0 = 1;                                                     // 0x005aa2a4: addiu $a0, $zero, 1
label_0x5aa2a8:
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005aa2a8: lh $v1, 2($s0)
    if (v1 == 0) goto label_0x5aa324;                           // 0x005aa2ac: beqz $v1, 0x5aa324
    /* nop */                                                   // 0x005aa2b0: nop 
    v1 = v1 + -1;                                               // 0x005aa2b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 2) = v1;                                // 0x005aa2b8: sh $v1, 2($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005aa2bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005aa2c0: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5aa2d8;                           // 0x005aa2c4: bnez $v1, 0x5aa2d8
    /* nop */                                                   // 0x005aa2c8: nop 
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x005aa2cc: lw $v1, 0x10($s0)
    goto label_0x5aa2f8;                                        // 0x005aa2d0: b 0x5aa2f8
    *(uint32_t*)((s0) + 8) = v1;                                // 0x005aa2d4: sw $v1, 8($s0)
label_0x5aa2d8:
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x005aa2d8: lwc1 $f1, 8($s0)
    FPU_F0 = *(float*)((s0) + 0x18);  // Load float             // 0x005aa2dc: lwc1 $f0, 0x18($s0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005aa2e0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005aa2e4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005aa2e8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005aa2ec: mfc1 $v1, $f0
    /* nop */                                                   // 0x005aa2f0: nop 
    *(uint32_t*)((s0) + 8) = v1;                                // 0x005aa2f4: sw $v1, 8($s0)
label_0x5aa2f8:
    goto label_0x5aa324;                                        // 0x005aa2f8: b 0x5aa324
    a0 = 1;                                                     // 0x005aa2fc: addiu $a0, $zero, 1
label_0x5aa300:
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x005aa300: lw $v1, 0x4c($sp)
    a0 = 1;                                                     // 0x005aa304: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x005aa308: sw $v1, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x005aa30c: lw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x005aa310: sw $v1, 4($s0)
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x005aa314: lw $v1, 0x48($sp)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x005aa318: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x005aa31c: lw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x005aa320: sw $v1, 8($s0)
label_0x5aa324:
    if (a0 == 0) goto label_0x5aa348;                           // 0x005aa324: beqz $a0, 0x5aa348
    /* nop */                                                   // 0x005aa328: nop 
    a1 = *(uint16_t*)((s0) + 0x1c);                             // 0x005aa32c: lhu $a1, 0x1c($s0)
    a0 = 2;                                                     // 0x005aa330: addiu $a0, $zero, 2
    a3 = *(int32_t*)((s0) + 4);                                 // 0x005aa334: lw $a3, 4($s0)
    a2 = 0;                                                     // 0x005aa338: move $a2, $zero
    t0 = *(int32_t*)((s0) + 8);                                 // 0x005aa33c: lw $t0, 8($s0)
    func_001ac590();  // 1ac590                                 // 0x005aa340: jal 0x1ac590
    t1 = 0x2000;                                                // 0x005aa344: addiu $t1, $zero, 0x2000
label_0x5aa348:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005aa348: ld $ra, 0x30($sp)
label_0x5aa34c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aa34c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aa350: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa354: lq $s0, 0($sp)
    return;                                                     // 0x005aa358: jr $ra
    sp = sp + 0x50;                                             // 0x005aa35c: addiu $sp, $sp, 0x50
}