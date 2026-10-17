void func_006bd970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bd970: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bd974: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bd978: sd $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006bd97c: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bd980: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006bd984: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bd988: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006bd98c: move $s0, $a2
    if (s0 != 0) goto label_0x6bd9a0;                           // 0x006bd990: bnez $s0, 0x6bd9a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bd994: sd $s1, 0x20($sp)
    goto label_0x6bda18;                                        // 0x006bd998: b 0x6bda18
    v0 = 0;                                                     // 0x006bd99c: move $v0, $zero
label_0x6bd9a0:
    a0 = s0;                                                    // 0x006bd9a0: move $a0, $s0
    /* call function at address in s2 */                        // 0x006bd9a4: jalr $s2
    a1 = 0;                                                     // 0x006bd9a8: move $a1, $zero
    a0 = (int64_t)v0 << 0x20;                                   // 0x006bd9ac: dsll32 $a0, $v0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006bd9b0: dsra32 $a0, $a0, 0
    func_006def58();  // 6def58                                 // 0x006bd9b4: jal 0x6def58
    a0 = a0 + 0xa;                                              // 0x006bd9b8: addiu $a0, $a0, 0xa
    s1 = v0;                                                    // 0x006bd9bc: move $s1, $v0
    if (s1 != 0) goto label_0x6bd9e8;                           // 0x006bd9c0: bnez $s1, 0x6bd9e8
    a0 = s0;                                                    // 0x006bd9c4: move $a0, $s0
    a0 = 0xd;                                                   // 0x006bd9c8: addiu $a0, $zero, 0xd
    a1 = 0x6a;                                                  // 0x006bd9cc: addiu $a1, $zero, 0x6a
    a2 = 0x21;                                                  // 0x006bd9d0: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bd9d4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bd9d8: jal 0x6d3230
    t0 = 0;                                                     // 0x006bd9dc: move $t0, $zero
    goto label_0x6bda18;                                        // 0x006bd9e0: b 0x6bda18
    v0 = 0;                                                     // 0x006bd9e4: move $v0, $zero
label_0x6bd9e8:
    *(uint32_t*)(sp) = s1;                                      // 0x006bd9e8: sw $s1, 0($sp)
    /* call function at address in s2 */                        // 0x006bd9ec: jalr $s2
    a1 = sp;                                                    // 0x006bd9f0: move $a1, $sp
    a2 = v0;                                                    // 0x006bd9f4: move $a2, $v0
    *(uint32_t*)(sp) = s1;                                      // 0x006bd9f8: sw $s1, 0($sp)
    a0 = 0;                                                     // 0x006bd9fc: move $a0, $zero
    /* call function at address in s3 */                        // 0x006bda00: jalr $s3
    a1 = sp;                                                    // 0x006bda04: move $a1, $sp
    s0 = v0;                                                    // 0x006bda08: move $s0, $v0
    func_006defa8();  // 6defa8                                 // 0x006bda0c: jal 0x6defa8
    a0 = s1;                                                    // 0x006bda10: move $a0, $s1
    v0 = s0;                                                    // 0x006bda14: move $v0, $s0
label_0x6bda18:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bda18: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bda1c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bda20: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bda24: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bda28: ld $s0, 0x10($sp)
    return;                                                     // 0x006bda2c: jr $ra
    sp = sp + 0x60;                                             // 0x006bda30: addiu $sp, $sp, 0x60
}