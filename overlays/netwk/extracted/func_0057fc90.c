void func_0057fc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057fc90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057fc94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057fc98: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057fc9c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057fca0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0057fca4: move $s2, $a0
    goto label_0x57fd40;                                        // 0x0057fca8: b 0x57fd40
    *(vec128_t*)(sp) = s0;                                      // 0x0057fcac: sq $s0, 0($sp)
label_0x57fcb0:
    s2 = s1 + 1;                                                // 0x0057fcb0: addiu $s2, $s1, 1
    goto label_0x57fd34;                                        // 0x0057fcb4: b 0x57fd34
    s0 = 0;                                                     // 0x0057fcb8: move $s0, $zero
label_0x57fcbc:
    v1 = s0 << 2;                                               // 0x0057fcbc: sll $v1, $s0, 2
    v0 = v0 + 0x2cf0;                                           // 0x0057fcc0: addiu $v0, $v0, 0x2cf0
    v0 = v0 + v1;                                               // 0x0057fcc4: addu $v0, $v0, $v1
    s3 = *(int32_t*)(v0);                                       // 0x0057fcc8: lw $s3, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x0057fccc: jal 0x10ae00
    a0 = s3;                                                    // 0x0057fcd0: move $a0, $s3
    a0 = s1 + 1;                                                // 0x0057fcd4: addiu $a0, $s1, 1
    a1 = s3;                                                    // 0x0057fcd8: move $a1, $s3
    func_0010b0e8();  // 10b0e8                                 // 0x0057fcdc: jal 0x10b0e8
    a2 = v0;                                                    // 0x0057fce0: move $a2, $v0
    if (v0 != 0) goto label_0x57fd30;                           // 0x0057fce4: bnez $v0, 0x57fd30
    /* nop */                                                   // 0x0057fce8: nop 
    v0 = 0x5e << 16;                                            // 0x0057fcec: lui $v0, 0x5e
    a0 = s3;                                                    // 0x0057fcf0: move $a0, $s3
    v0 = 0x005e2d18;  // v0 + 0x2d18                            // 0x0057fcf4: addiu $v0, $v0, 0x2d18
    v0 = v0 + s0;                                               // 0x0057fcf8: addu $v0, $v0, $s0
    v0 = *(int8_t*)(v0);                                        // 0x0057fcfc: lb $v0, 0($v0)
    func_0010ae00();  // 10ae00                                 // 0x0057fd00: jal 0x10ae00
    *(uint8_t*)(s1) = v0;                                       // 0x0057fd04: sb $v0, 0($s1)
    v1 = s1 + v0;                                               // 0x0057fd08: addu $v1, $s1, $v0
label_0x57fd0c:
    v1 = v1 + 1;                                                // 0x0057fd0c: addiu $v1, $v1, 1
    s1 = s1 + 1;                                                // 0x0057fd10: addiu $s1, $s1, 1
    v0 = *(int8_t*)(v1);                                        // 0x0057fd14: lb $v0, 0($v1)
    *(uint8_t*)(s1) = v0;                                       // 0x0057fd18: sb $v0, 0($s1)
    v0 = *(int8_t*)(v1);                                        // 0x0057fd1c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x57fd0c;                           // 0x0057fd20: bnez $v0, 0x57fd0c
    /* nop */                                                   // 0x0057fd24: nop 
    goto label_0x57fd40;                                        // 0x0057fd28: b 0x57fd40
    /* nop */                                                   // 0x0057fd2c: nop 
label_0x57fd30:
    s0 = s0 + 1;                                                // 0x0057fd30: addiu $s0, $s0, 1
label_0x57fd34:
    v0 = (s0 < 9) ? 1 : 0;                                      // 0x0057fd34: slti $v0, $s0, 9
    if (v0 != 0) goto label_0x57fcbc;                           // 0x0057fd38: bnez $v0, 0x57fcbc
    v0 = 0x5e << 16;                                            // 0x0057fd3c: lui $v0, 0x5e
label_0x57fd40:
    a1 = 0x5f << 16;                                            // 0x0057fd40: lui $a1, 0x5f
    a0 = s2;                                                    // 0x0057fd44: move $a0, $s2
    func_0010b4b0();  // 10b4b0                                 // 0x0057fd48: jal 0x10b4b0
    a1 = 0x005f3230;  // a1 + 0x3230                            // 0x0057fd4c: addiu $a1, $a1, 0x3230
    if (v0 != 0) goto label_0x57fcb0;                           // 0x0057fd50: bnez $v0, 0x57fcb0
    s1 = v0;                                                    // 0x0057fd54: move $s1, $v0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057fd58: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057fd5c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057fd60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057fd64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057fd68: lq $s0, 0($sp)
    return;                                                     // 0x0057fd6c: jr $ra
    sp = sp + 0x50;                                             // 0x0057fd70: addiu $sp, $sp, 0x50
}