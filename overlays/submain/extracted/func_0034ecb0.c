void func_0034ecb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0034ecb0: addiu $sp, $sp, -0x50
    v1 = a0 & 0xffff;                                           // 0x0034ecb4: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0034ecb8: sd $ra, 0x40($sp)
    at = (v1 < 0x28) ? 1 : 0;                                   // 0x0034ecbc: slti $at, $v1, 0x28
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034ecc0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034ecc4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0034ecc8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034eccc: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0034ecd0: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0034ecd4: sq $s0, 0($sp)
    if (at == 0) goto label_0x34ed9c;                           // 0x0034ecd8: beqz $at, 0x34ed9c
    s1 = a2;                                                    // 0x0034ecdc: move $s1, $a2
label_0x34ece0:
    v1 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ece0: lh $v1, -0x608c($gp)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0034ece4: sltu $v1, $zero, $v1
    v1 = v1 ^ 1;                                                // 0x0034ece8: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x34ed7c;                           // 0x0034ecec: bnez $v1, 0x34ed7c
    v1 = 0x36 << 16;                                            // 0x0034ecf0: lui $v1, 0x36
    a0 = s3 & 0xffff;                                           // 0x0034ecf4: andi $a0, $s3, 0xffff
    v1 = 0x0035a4f0;  // v1 + -0x5b10                           // 0x0034ecf8: addiu $v1, $v1, -0x5b10
    s0 = v1 + a0;                                               // 0x0034ecfc: addu $s0, $v1, $a0
    a0 = g_0024b060;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034ed00: lb $a0, -0x6090($gp)
    v1 = *(int8_t*)(s0);                                        // 0x0034ed04: lb $v1, 0($s0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0034ed08: slt $at, $v1, $a0
    if (at != 0) goto label_0x34ed9c;                           // 0x0034ed0c: bnez $at, 0x34ed9c
    /* nop */                                                   // 0x0034ed10: nop 
    func_0034ee40();  // 34ee40                                 // 0x0034ed14: jal 0x34ee40
    /* nop */                                                   // 0x0034ed18: nop 
    if (v0 == 0) goto label_0x34ed9c;                           // 0x0034ed1c: beqz $v0, 0x34ed9c
    v1 = 2;                                                     // 0x0034ed20: addiu $v1, $zero, 2
    at = 0x49 << 16;                                            // 0x0034ed24: lui $at, 0x49
    *(uint8_t*)((v0) + 0xe) = v1;                               // 0x0034ed28: sb $v1, 0xe($v0)
    v1 = g_004912b8;  // Global at 0x004912b8                   // 0x0034ed2c: lw $v1, 0x12b8($at)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0034ed30: sw $v1, 8($v0)
    at = 0xa4 << 16;                                            // 0x0034ed34: lui $at, 0xa4
    v1 = *(int32_t*)((v0) + 8);                                 // 0x0034ed38: lw $v1, 8($v0)
    at = 0x00a4c479;  // at | 0xc479                            // 0x0034ed3c: ori $at, $at, 0xc479
    at = ((unsigned)v1 < (unsigned)at) ? 1 : 0;                 // 0x0034ed40: sltu $at, $v1, $at
    if (at != 0) goto label_0x34ed54;                           // 0x0034ed44: bnez $at, 0x34ed54
    /* nop */                                                   // 0x0034ed48: nop 
    v1 = 0xa4 << 16;                                            // 0x0034ed4c: lui $v1, 0xa4
    v1 = 0x00a4c478;  // v1 | 0xc478                            // 0x0034ed50: ori $v1, $v1, 0xc478
label_0x34ed54:
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0034ed54: sw $v1, 8($v0)
    at = 0x31 << 16;                                            // 0x0034ed58: lui $at, 0x31
    *(uint16_t*)((v0) + 0xc) = s3;                              // 0x0034ed5c: sh $s3, 0xc($v0)
    v1 = *(int8_t*)(s0);                                        // 0x0034ed60: lb $v1, 0($s0)
    *(uint8_t*)((v0) + 0xf) = v1;                               // 0x0034ed64: sb $v1, 0xf($v0)
    *(uint16_t*)((v0) + 0x12) = s2;                             // 0x0034ed68: sh $s2, 0x12($v0)
    *(uint16_t*)((v0) + 0x14) = s1;                             // 0x0034ed6c: sh $s1, 0x14($v0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0034ed70: lhu $v1, 0x37bc($at)
    goto label_0x34ed9c;                                        // 0x0034ed74: b 0x34ed9c
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x0034ed78: sh $v1, 0x10($v0)
label_0x34ed7c:
    v1 = g_0024b060;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034ed7c: lb $v1, -0x6090($gp)
    at = (v1 < 9) ? 1 : 0;                                      // 0x0034ed80: slti $at, $v1, 9
    if (at == 0) goto label_0x34ed9c;                           // 0x0034ed84: beqz $at, 0x34ed9c
    /* nop */                                                   // 0x0034ed88: nop 
    func_0034efb0();  // 34efb0                                 // 0x0034ed8c: jal 0x34efb0
    /* nop */                                                   // 0x0034ed90: nop 
    if (v0 != 0) goto label_0x34ece0;                           // 0x0034ed94: bnez $v0, 0x34ece0
    /* nop */                                                   // 0x0034ed98: nop 
label_0x34ed9c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0034ed9c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034eda0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034eda4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034eda8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034edac: lq $s0, 0($sp)
    return;                                                     // 0x0034edb0: jr $ra
    sp = sp + 0x50;                                             // 0x0034edb4: addiu $sp, $sp, 0x50
}