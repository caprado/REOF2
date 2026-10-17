void func_0067d3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067d3f0: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x0067d3f4: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067d3f8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0067d3fc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067d400: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067d404: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067d408: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67d45c;                          // 0x0067d40c: beq $a1, $v1, 0x67d45c
    s0 = a0;                                                    // 0x0067d410: move $s0, $a0
    if (a1 == 0) goto label_0x67d424;                           // 0x0067d414: beqz $a1, 0x67d424
    v1 = a1 + 1;                                                // 0x0067d418: addiu $v1, $a1, 1
    goto label_0x67d4c8;                                        // 0x0067d41c: b 0x67d4c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d420: ld $ra, 0x10($sp)
label_0x67d424:
    v0 = 2;                                                     // 0x0067d424: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067d428: sb $v1, 0xa($s0)
    a1 = 0x15;                                                  // 0x0067d42c: addiu $a1, $zero, 0x15
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067d430: sb $v0, 0xbbb($s0)
    func_00686c00();  // 686c00                                 // 0x0067d434: jal 0x686c00
    a2 = 0;                                                     // 0x0067d438: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067d43c: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0067d440: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0067d444: addiu $v1, $v1, 0x7a90
    a1 = 0xff;                                                  // 0x0067d448: addiu $a1, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0067d44c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x0067d450: sb $a1, 0($v1)
    goto label_0x67d4c4;                                        // 0x0067d454: b 0x67d4c4
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0067d458: sh $zero, 0xc4c($s0)
label_0x67d45c:
    v0 = 0x3f80 << 16;                                          // 0x0067d45c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067d460: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067d464: jal 0x55eb00
    /* nop */                                                   // 0x0067d468: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067d46c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067d470: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67d494;                           // 0x0067d474: blez $v1, 0x67d494
    a0 = s0;                                                    // 0x0067d478: move $a0, $s0
    a1 = 1;                                                     // 0x0067d47c: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x0067d480: move $a2, $zero
    func_00685980();  // 685980                                 // 0x0067d484: jal 0x685980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067d488: sb $zero, 0xbbb($s0)
    goto label_0x67d4c4;                                        // 0x0067d48c: b 0x67d4c4
    /* nop */                                                   // 0x0067d490: nop 
label_0x67d494:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x0067d494: lb $v1, 0xd5d($s0)
    if (v1 == 0) goto label_0x67d4c4;                           // 0x0067d498: beqz $v1, 0x67d4c4
    /* nop */                                                   // 0x0067d49c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067d4a0: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42b4 << 16;                                          // 0x0067d4a4: lui $v1, 0x42b4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067d4a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067d4ac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067d4b0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x67d4c4;                          // 0x0067d4b4: bc1t 0x67d4c4
    a0 = s0;                                                    // 0x0067d4b8: move $a0, $s0
    func_006875c0();  // 6875c0                                 // 0x0067d4bc: jal 0x6875c0
    /* nop */                                                   // 0x0067d4c0: nop 
label_0x67d4c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067d4c4: ld $ra, 0x10($sp)
label_0x67d4c8:
    s0 = *(vec128_t*)(sp);                                      // 0x0067d4c8: lq $s0, 0($sp)
    return;                                                     // 0x0067d4cc: jr $ra
    sp = sp + 0x20;                                             // 0x0067d4d0: addiu $sp, $sp, 0x20
}