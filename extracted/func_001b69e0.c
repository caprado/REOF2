void func_001b69e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001b69e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001b69e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x001b69e8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x001b69ec: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x001b69f0: move $s1, $a0
    goto label_0x1b6a38;                                        // 0x001b69f4: b 0x1b6a38
    s0 = 0;                                                     // 0x001b69f8: move $s0, $zero
label_0x1b69fc:
    a2 = s0 << 6;                                               // 0x001b69fc: sll $a2, $s0, 6
    *(uint64_t*)(sp) = v0;                                      // 0x001b6a00: sd $v0, 0($sp)
    a0 = a1;                                                    // 0x001b6a04: move $a0, $a1
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x001b6a08: lw $v1, 0x34($s1)
    a3 = 1;                                                     // 0x001b6a0c: addiu $a3, $zero, 1
    v0 = *(int32_t*)((s1) + 0x58);                              // 0x001b6a10: lw $v0, 0x58($s1)
    t0 = 0;                                                     // 0x001b6a14: move $t0, $zero
    t1 = 0;                                                     // 0x001b6a18: move $t1, $zero
    t2 = 0;                                                     // 0x001b6a1c: move $t2, $zero
    t3 = 8;                                                     // 0x001b6a20: addiu $t3, $zero, 8
    a1 = v1 + a2;                                               // 0x001b6a24: addu $a1, $v1, $a2
    func_001b6860();  // 1b6860                                 // 0x001b6a28: jal 0x1b6860
    a2 = v0 + s0;                                               // 0x001b6a2c: addu $a2, $v0, $s0
    a1 = v0;                                                    // 0x001b6a30: move $a1, $v0
    s0 = s0 + 1;                                                // 0x001b6a34: addiu $s0, $s0, 1
label_0x1b6a38:
    v0 = *(int32_t*)((s1) + 0x24);                              // 0x001b6a38: lw $v0, 0x24($s1)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x001b6a3c: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x1b69fc;                           // 0x001b6a40: bnez $v0, 0x1b69fc
    v0 = 2;                                                     // 0x001b6a44: addiu $v0, $zero, 2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001b6a48: ld $ra, 0x30($sp)
    v0 = a1;                                                    // 0x001b6a4c: move $v0, $a1
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x001b6a50: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001b6a54: lq $s0, 0x10($sp)
    return;                                                     // 0x001b6a58: jr $ra
    sp = sp + 0x40;                                             // 0x001b6a5c: addiu $sp, $sp, 0x40
}