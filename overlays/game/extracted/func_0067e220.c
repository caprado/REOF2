void func_0067e220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e220: addiu $sp, $sp, -0x20
    a1 = 0x38 << 16;                                            // 0x0067e224: lui $a1, 0x38
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e228: sd $ra, 0x10($sp)
    a1 = 0x00387a90;  // a1 + 0x7a90                            // 0x0067e22c: addiu $a1, $a1, 0x7a90
    *(vec128_t*)(sp) = s0;                                      // 0x0067e230: sq $s0, 0($sp)
    v1 = 0xff;                                                  // 0x0067e234: addiu $v1, $zero, 0xff
    a2 = *(uint16_t*)((a0) + 0x546);                            // 0x0067e238: lhu $a2, 0x546($a0)
    s0 = a0;                                                    // 0x0067e23c: move $s0, $a0
    a2 = a2 | 1;                                                // 0x0067e240: ori $a2, $a2, 1
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x0067e244: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0067e248: sb $zero, 1($a0)
    a0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067e24c: lbu $a0, 0xbb0($a0)
    a0 = a1 + a0;                                               // 0x0067e250: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x0067e254: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x67e318;                          // 0x0067e258: bne $a0, $v1, 0x67e318
    /* nop */                                                   // 0x0067e25c: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0067e260: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x0067e264: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x0067e268: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x0067e26c: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x0067e270: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x0067e274: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x0067e278: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x67e318;                           // 0x0067e27c: beqz $v0, 0x67e318
    /* nop */                                                   // 0x0067e280: nop 
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e284: lbu $t1, 0xbb0($s0)
    a3 = 0x76 << 16;                                            // 0x0067e288: lui $a3, 0x76
    a2 = 0x76 << 16;                                            // 0x0067e28c: lui $a2, 0x76
    a3 = 0x00760675;  // a3 + 0x675                             // 0x0067e290: addiu $a3, $a3, 0x675
    a2 = 0x00760673;  // a2 + 0x673                             // 0x0067e294: addiu $a2, $a2, 0x673
    v1 = 1;                                                     // 0x0067e298: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x0067e29c: move $a0, $s0
    t0 = t1 << 1;                                               // 0x0067e2a0: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x0067e2a4: addu $t0, $t0, $t1
    t0 = t0 << 5;                                               // 0x0067e2a8: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x0067e2ac: addu $a3, $a3, $t0
    *(uint8_t*)(a3) = 0;                                        // 0x0067e2b0: sb $zero, 0($a3)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e2b4: lbu $t0, 0xbb0($s0)
    t1 = *(uint8_t*)((v0) + 1);                                 // 0x0067e2b8: lbu $t1, 1($v0)
    a3 = t0 << 1;                                               // 0x0067e2bc: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x0067e2c0: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x0067e2c4: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x0067e2c8: addu $a2, $a2, $a3
    *(uint8_t*)(a2) = t1;                                       // 0x0067e2cc: sb $t1, 0($a2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x0067e2d0: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067e2d4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0067e2d8: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0067e2dc: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067e2e0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0067e2e4: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0067e2e8: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067e2ec: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067e2f0: swc1 $f0, 0x40($s0)
    a2 = *(uint16_t*)((v0) + 2);                                // 0x0067e2f4: lhu $a2, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a2;                             // 0x0067e2f8: sh $a2, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x0067e2fc: lh $a2, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x0067e300: sh $a2, 0x540($s0)
    *(uint8_t*)((s0) + 0xd93) = 0;                              // 0x0067e304: sb $zero, 0xd93($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x0067e308: sb $v1, 0xbbd($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x0067e30c: lbu $a2, 0($v0)
    func_00685980();  // 685980                                 // 0x0067e310: jal 0x685980
    a1 = 0xa;                                                   // 0x0067e314: addiu $a1, $zero, 0xa
label_0x67e318:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e318: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067e31c: lq $s0, 0($sp)
    return;                                                     // 0x0067e320: jr $ra
    sp = sp + 0x20;                                             // 0x0067e324: addiu $sp, $sp, 0x20
}