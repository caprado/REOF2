void func_006eb2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eb2c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eb2c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eb2c8: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x006eb2cc: move $s1, $a1
    func_006efe00();  // 6efe00                                 // 0x006eb2d0: jal 0x6efe00
    *(vec128_t*)(sp) = s0;                                      // 0x006eb2d4: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6eb2e8;                           // 0x006eb2d8: bnez $v0, 0x6eb2e8
    s0 = v0;                                                    // 0x006eb2dc: move $s0, $v0
    goto label_0x6eb37c;                                        // 0x006eb2e0: b 0x6eb37c
    v0 = 0;                                                     // 0x006eb2e4: move $v0, $zero
label_0x6eb2e8:
    a1 = 0;                                                     // 0x006eb2e8: move $a1, $zero
label_0x6eb2ec:
    v1 = a1 & 0xffff;                                           // 0x006eb2ec: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eb2f0: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006eb2f4: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006eb2f8: addu $v0, $s1, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006eb2fc: lbu $a0, 0($v0)
    v1 = s0 + v1;                                               // 0x006eb300: addu $v1, $s0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eb304: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eb2ec;                           // 0x006eb308: bnez $v0, 0x6eb2ec
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006eb30c: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006eb310: move $a1, $zero
label_0x6eb314:
    v1 = a1 & 0xffff;                                           // 0x006eb314: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eb318: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006eb31c: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006eb320: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006eb324: addu $v0, $s1, $v1
    a0 = *(int16_t*)((v0) + 4);                                 // 0x006eb328: lh $a0, 4($v0)
    v1 = s0 + v1;                                               // 0x006eb32c: addu $v1, $s0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eb330: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eb314;                           // 0x006eb334: bnez $v0, 0x6eb314
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006eb338: sh $a0, 0xc($v1)
    a1 = s1 + 8;                                                // 0x006eb33c: addiu $a1, $s1, 8
    a0 = s0;                                                    // 0x006eb340: move $a0, $s0
    a2 = 0;                                                     // 0x006eb344: move $a2, $zero
    a3 = sp + 0x3f;                                             // 0x006eb348: addiu $a3, $sp, 0x3f
    t0 = 0;                                                     // 0x006eb34c: move $t0, $zero
    t1 = 4;                                                     // 0x006eb350: addiu $t1, $zero, 4
    func_006f03b0();  // 6f03b0                                 // 0x006eb354: jal 0x6f03b0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006eb358: sb $zero, 0x3f($sp)
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006eb35c: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006eb360: move $a1, $v0
    a0 = s0;                                                    // 0x006eb364: move $a0, $s0
    a3 = sp + 0x3f;                                             // 0x006eb368: addiu $a3, $sp, 0x3f
    t0 = 1;                                                     // 0x006eb36c: addiu $t0, $zero, 1
    func_006f03b0();  // 6f03b0                                 // 0x006eb370: jal 0x6f03b0
    t1 = 6;                                                     // 0x006eb374: addiu $t1, $zero, 6
    v0 = s0;                                                    // 0x006eb378: move $v0, $s0
label_0x6eb37c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eb37c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eb380: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb384: lq $s0, 0($sp)
    return;                                                     // 0x006eb388: jr $ra
    sp = sp + 0x40;                                             // 0x006eb38c: addiu $sp, $sp, 0x40
}