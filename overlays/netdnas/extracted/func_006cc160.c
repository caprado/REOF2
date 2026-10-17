void func_006cc160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006cc160: addiu $sp, $sp, -0x50
    v0 = 0x7c << 16;                                            // 0x006cc164: lui $v0, 0x7c
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cc168: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cc16c: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006cc170: move $s1, $a2
    v0 = *(int32_t*)((v0) + 0xb98);                             // 0x006cc174: lw $v0, 0xb98($v0)
    s0 = a1;                                                    // 0x006cc178: move $s0, $a1
    if (v0 != 0) goto label_0x6cc1a4;                           // 0x006cc17c: bnez $v0, 0x6cc1a4
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006cc180: sd $ra, 0x40($sp)
    a0 = 0x1a;                                                  // 0x006cc184: addiu $a0, $zero, 0x1a
    a1 = 0x80;                                                  // 0x006cc188: addiu $a1, $zero, 0x80
    a2 = 0xe;                                                   // 0x006cc18c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc190: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc194: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc198: move $t0, $zero
    goto label_0x6cc1d0;                                        // 0x006cc19c: b 0x6cc1d0
    v0 = 0;                                                     // 0x006cc1a0: move $v0, $zero
label_0x6cc1a4:
    /* call function at address in v0 */                        // 0x006cc1a4: jalr $v0
    a1 = sp;                                                    // 0x006cc1a8: move $a1, $sp
    a0 = v0;                                                    // 0x006cc1ac: move $a0, $v0
    v0 = 1;                                                     // 0x006cc1b0: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x6cc1d0;                          // 0x006cc1b4: bne $a0, $v0, 0x6cc1d0
    v0 = a0;                                                    // 0x006cc1b8: move $v0, $a0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc1bc: lw $v0, 0x10($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006cc1c0: ld $v1, 8($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc1c4: sw $v0, 0($s0)
    *(uint64_t*)(s1) = v1;                                      // 0x006cc1c8: sd $v1, 0($s1)
    v0 = a0;                                                    // 0x006cc1cc: move $v0, $a0
label_0x6cc1d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cc1d0: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cc1d4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cc1d8: ld $s0, 0x20($sp)
    return;                                                     // 0x006cc1dc: jr $ra
    sp = sp + 0x50;                                             // 0x006cc1e0: addiu $sp, $sp, 0x50
}