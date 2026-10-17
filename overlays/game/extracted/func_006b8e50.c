void func_006b8e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b8e50: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b8e54: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b8e58: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b8e5c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006b8e60: move $s1, $a0
    goto label_0x6b8ea8;                                        // 0x006b8e64: b 0x6b8ea8
    s0 = 0;                                                     // 0x006b8e68: move $s0, $zero
label_0x6b8e6c:
    a2 = s0 << 6;                                               // 0x006b8e6c: sll $a2, $s0, 6
    *(uint64_t*)(sp) = v0;                                      // 0x006b8e70: sd $v0, 0($sp)
    a0 = a1;                                                    // 0x006b8e74: move $a0, $a1
    v1 = *(int32_t*)((s1) + 0x1c);                              // 0x006b8e78: lw $v1, 0x1c($s1)
    a3 = 1;                                                     // 0x006b8e7c: addiu $a3, $zero, 1
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006b8e80: lw $v0, 0x3c($s1)
    t0 = 0;                                                     // 0x006b8e84: move $t0, $zero
    t1 = 0;                                                     // 0x006b8e88: move $t1, $zero
    t2 = 0;                                                     // 0x006b8e8c: move $t2, $zero
    t3 = 8;                                                     // 0x006b8e90: addiu $t3, $zero, 8
    a1 = v1 + a2;                                               // 0x006b8e94: addu $a1, $v1, $a2
    func_001b6860();  // 1b6860                                 // 0x006b8e98: jal 0x1b6860
    a2 = v0 + s0;                                               // 0x006b8e9c: addu $a2, $v0, $s0
    a1 = v0;                                                    // 0x006b8ea0: move $a1, $v0
    s0 = s0 + 1;                                                // 0x006b8ea4: addiu $s0, $s0, 1
label_0x6b8ea8:
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006b8ea8: lw $v0, 0x14($s1)
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006b8eac: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x6b8e6c;                           // 0x006b8eb0: bnez $v0, 0x6b8e6c
    v0 = 2;                                                     // 0x006b8eb4: addiu $v0, $zero, 2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b8eb8: ld $ra, 0x30($sp)
    v0 = a1;                                                    // 0x006b8ebc: move $v0, $a1
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b8ec0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b8ec4: lq $s0, 0x10($sp)
    return;                                                     // 0x006b8ec8: jr $ra
    sp = sp + 0x40;                                             // 0x006b8ecc: addiu $sp, $sp, 0x40
}