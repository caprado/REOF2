void func_00615370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00615370: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00615374: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00615378: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0061537c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x00615380: lbu $v0, 0xbb2($a0)
    if (v0 == 0) goto label_0x615394;                           // 0x00615384: beqz $v0, 0x615394
    s0 = a0;                                                    // 0x00615388: move $s0, $a0
    goto label_0x61539c;                                        // 0x0061538c: b 0x61539c
    s1 = -1;                                                    // 0x00615390: addiu $s1, $zero, -1
label_0x615394:
    s1 = (int64_t)a2 << 0x38;                                   // 0x00615394: dsll32 $s1, $a2, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00615398: dsra32 $s1, $s1, 0x18
label_0x61539c:
    if (a1 != 0) goto label_0x615414;                           // 0x0061539c: bnez $a1, 0x615414
    /* nop */                                                   // 0x006153a0: nop 
    a1 = (int64_t)s1 << 0x38;                                   // 0x006153a4: dsll32 $a1, $s1, 0x18
    a0 = s0 + 0x38;                                             // 0x006153a8: addiu $a0, $s0, 0x38
    func_00610370();  // 610370                                 // 0x006153ac: jal 0x610370
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006153b0: dsra32 $a1, $a1, 0x18
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006153b4: sb $v0, 0xcb7($s0)
    t0 = (int64_t)s1 << 0x38;                                   // 0x006153b8: dsll32 $t0, $s1, 0x18
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006153bc: lbu $v0, 0xcb7($s0)
    t0 = (int64_t)t0 >> 0x38;                                   // 0x006153c0: dsra32 $t0, $t0, 0x18
    a0 = s0 + 0xc60;                                            // 0x006153c4: addiu $a0, $s0, 0xc60
    a1 = s0 + 0x38;                                             // 0x006153c8: addiu $a1, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006153cc: sb $v0, 0xcb6($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006153d0: lb $a2, 0xcb6($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006153d4: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006153d8: jal 0x610570
    a3 = 0;                                                     // 0x006153dc: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006153e0: sb $v0, 0xcb7($s0)
    v1 = 0xff;                                                  // 0x006153e4: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006153e8: lbu $a0, 0xcb7($s0)
    if (a0 == v1) goto label_0x6154a4;                          // 0x006153ec: beq $a0, $v1, 0x6154a4
    /* nop */                                                   // 0x006153f0: nop 
    a0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006153f4: lbu $a0, 0xbb4($s0)
    v1 = 1;                                                     // 0x006153f8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6154a4;                          // 0x006153fc: beq $a0, $v1, 0x6154a4
    a0 = s0;                                                    // 0x00615400: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x00615404: jal 0x57b350
    a1 = 0x38;                                                  // 0x00615408: addiu $a1, $zero, 0x38
    goto label_0x6154a8;                                        // 0x0061540c: b 0x6154a8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00615410: ld $ra, 0x20($sp)
label_0x615414:
    FPU_F3 = *(float*)((s0) + 0xc60);  // Load float            // 0x00615414: lwc1 $f3, 0xc60($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00615418: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x0061541c: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00615420: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00615424: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00615428: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0061542c: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00615430: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00615434: madd.s $f12, $f0, $f0
    v1 = 0x4248 << 16;                                          // 0x00615438: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0061543c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00615440: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00615444: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6154a4;                         // 0x00615448: bc1f 0x6154a4
    /* nop */                                                   // 0x0061544c: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00615450: lbu $v0, 0xcb7($s0)
    t0 = (int64_t)s1 << 0x38;                                   // 0x00615454: dsll32 $t0, $s1, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x00615458: dsra32 $t0, $t0, 0x18
    a0 = s0 + 0xc60;                                            // 0x0061545c: addiu $a0, $s0, 0xc60
    a1 = s0 + 0x38;                                             // 0x00615460: addiu $a1, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00615464: sb $v0, 0xcb6($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x00615468: lb $a2, 0xcb6($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x0061546c: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x00615470: jal 0x610570
    a3 = 0;                                                     // 0x00615474: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00615478: sb $v0, 0xcb7($s0)
    v1 = 0xff;                                                  // 0x0061547c: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00615480: lbu $a0, 0xcb7($s0)
    if (a0 == v1) goto label_0x6154a4;                          // 0x00615484: beq $a0, $v1, 0x6154a4
    /* nop */                                                   // 0x00615488: nop 
    a0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0061548c: lbu $a0, 0xbb4($s0)
    v1 = 1;                                                     // 0x00615490: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6154a4;                          // 0x00615494: beq $a0, $v1, 0x6154a4
    a0 = s0;                                                    // 0x00615498: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x0061549c: jal 0x57b350
    a1 = 0x38;                                                  // 0x006154a0: addiu $a1, $zero, 0x38
label_0x6154a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006154a4: ld $ra, 0x20($sp)
label_0x6154a8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006154a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006154ac: lq $s0, 0($sp)
    return;                                                     // 0x006154b0: jr $ra
    sp = sp + 0x30;                                             // 0x006154b4: addiu $sp, $sp, 0x30
}