void func_0019e1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20d0;                                          // 0x0019e1b0: addiu $sp, $sp, -0x20d0
    a0 = a0 + -1;                                               // 0x0019e1b4: addiu $a0, $a0, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0019e1b8: sd $ra, 0x90($sp)
    v1 = a0 >> 7;                                               // 0x0019e1bc: sra $v1, $a0, 7
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0019e1c0: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0019e1c4: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0019e1c8: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x0019e1cc: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0019e1d0: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x0019e1d4: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0019e1d8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0019e1dc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019e1e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0019e1e4: sq $s1, 0x10($sp)
    if (a0 >= 0) goto label_0x19e1f8;                           // 0x0019e1e8: bgez $a0, 0x19e1f8
    *(vec128_t*)(sp) = s0;                                      // 0x0019e1ec: sq $s0, 0($sp)
    v1 = a0 + 0x7f;                                             // 0x0019e1f0: addiu $v1, $a0, 0x7f
    v1 = v1 >> 7;                                               // 0x0019e1f4: sra $v1, $v1, 7
label_0x19e1f8:
    s2 = v1 + 1;                                                // 0x0019e1f8: addiu $s2, $v1, 1
    a0 = a1 + -1;                                               // 0x0019e1fc: addiu $a0, $a1, -1
    if (a0 >= 0) goto label_0x19e210;                           // 0x0019e200: bgez $a0, 0x19e210
    v1 = a0 >> 7;                                               // 0x0019e204: sra $v1, $a0, 7
    v1 = a0 + 0x7f;                                             // 0x0019e208: addiu $v1, $a0, 0x7f
    v1 = v1 >> 7;                                               // 0x0019e20c: sra $v1, $v1, 7
label_0x19e210:
    fp = v1 + 1;                                                // 0x0019e210: addiu $fp, $v1, 1
    s5 = 0;                                                     // 0x0019e214: move $s5, $zero
    v1 = s2 << 6;                                               // 0x0019e218: sll $v1, $s2, 6
    goto label_0x19e2a8;                                        // 0x0019e21c: b 0x19e2a8
    *(uint32_t*)((sp) + 0xc0) = v1;                             // 0x0019e220: sw $v1, 0xc0($sp)
label_0x19e224:
    s4 = 0;                                                     // 0x0019e224: move $s4, $zero
    a0 = lo = (uint64_t)s2 * v1; hi = high32;                   // 0x0019e228: mult $a0, $s2, $v1
    v1 = s6 + a0;                                               // 0x0019e22c: addu $v1, $s6, $a0
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x0019e230: sw $v1, 0xb0($sp)
    v1 = s7 + a0;                                               // 0x0019e234: addu $v1, $s7, $a0
    goto label_0x19e298;                                        // 0x0019e238: b 0x19e298
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x0019e23c: sw $v1, 0xa0($sp)
label_0x19e240:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0019e240: lw $v0, 0xb0($sp)
    v1 = s4 << 6;                                               // 0x0019e244: sll $v1, $s4, 6
    s0 = sp + 0xd0;                                             // 0x0019e248: addiu $s0, $sp, 0xd0
    s3 = 0;                                                     // 0x0019e24c: move $s3, $zero
    s1 = v0 + v1;                                               // 0x0019e250: addu $s1, $v0, $v1
label_0x19e254:
    a0 = s0;                                                    // 0x0019e254: move $a0, $s0
    a1 = s1;                                                    // 0x0019e258: move $a1, $s1
    func_00107ab8();  // 107ab8                                 // 0x0019e25c: jal 0x107ab8
    a2 = 0x40;                                                  // 0x0019e260: addiu $a2, $zero, 0x40
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0019e264: lw $v0, 0xc0($sp)
    s3 = s3 + 1;                                                // 0x0019e268: addiu $s3, $s3, 1
    s1 = s1 + v0;                                               // 0x0019e26c: addu $s1, $s1, $v0
    v0 = (s3 < 0x80) ? 1 : 0;                                   // 0x0019e270: slti $v0, $s3, 0x80
    if (v0 != 0) goto label_0x19e254;                           // 0x0019e274: bnez $v0, 0x19e254
    s0 = s0 + 0x40;                                             // 0x0019e278: addiu $s0, $s0, 0x40
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x0019e27c: lw $v0, 0xa0($sp)
    v1 = s4 << 8;                                               // 0x0019e280: sll $v1, $s4, 8
    a0 = sp + 0xd0;                                             // 0x0019e284: addiu $a0, $sp, 0xd0
    a2 = s2;                                                    // 0x0019e288: move $a2, $s2
    func_0019e2f0();  // 19e2f0                                 // 0x0019e28c: jal 0x19e2f0
    a1 = v0 + v1;                                               // 0x0019e290: addu $a1, $v0, $v1
    s4 = s4 + 1;                                                // 0x0019e294: addiu $s4, $s4, 1
label_0x19e298:
    v1 = (s4 < s2) ? 1 : 0;                                     // 0x0019e298: slt $v1, $s4, $s2
    if (v1 != 0) goto label_0x19e240;                           // 0x0019e29c: bnez $v1, 0x19e240
    /* nop */                                                   // 0x0019e2a0: nop 
    s5 = s5 + 1;                                                // 0x0019e2a4: addiu $s5, $s5, 1
label_0x19e2a8:
    v1 = (s5 < fp) ? 1 : 0;                                     // 0x0019e2a8: slt $v1, $s5, $fp
    if (v1 != 0) goto label_0x19e224;                           // 0x0019e2ac: bnez $v1, 0x19e224
    v1 = s5 << 0xd;                                             // 0x0019e2b0: sll $v1, $s5, 0xd
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0019e2b4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0019e2b8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0019e2bc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0019e2c0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0019e2c4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0019e2c8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0019e2cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0019e2d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0019e2d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019e2d8: lq $s0, 0($sp)
    return;                                                     // 0x0019e2dc: jr $ra
    sp = sp + 0x20d0;                                           // 0x0019e2e0: addiu $sp, $sp, 0x20d0
}