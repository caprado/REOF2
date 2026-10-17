void func_00173e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173e60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00173e64: sd $s0, 0($sp)
    s0 = a1 + 3;                                                // 0x00173e68: addiu $s0, $a1, 3
    s0 = (unsigned)s0 >> 2;                                     // 0x00173e6c: srl $s0, $s0, 2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00173e70: sd $s2, 0x10($sp)
    s0 = s0 << 2;                                               // 0x00173e74: sll $s0, $s0, 2
    s2 = a2 + -4;                                               // 0x00173e78: addiu $s2, $a2, -4
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173e7c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00173e80: move $s1, $a0
    a2 = s2;                                                    // 0x00173e84: move $a2, $s2
    a1 = 0;                                                     // 0x00173e88: move $a1, $zero
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00173e8c: sd $ra, 0x18($sp)
    func_00107c70();  // 107c70                                 // 0x00173e90: jal 0x107c70
    a0 = s0;                                                    // 0x00173e94: move $a0, $s0
    *(uint32_t*)(s1) = s0;                                      // 0x00173e98: sw $s0, 0($s1)
    v0 = 0xc;                                                   // 0x00173e9c: addiu $v0, $zero, 0xc
    lo = s2 / v0; hi = s2 % v0;                                 // 0x00173ea0: div $zero, $s2, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x173eac; }    // 0x00173ea4: beqzl $v0, 0x173eac
    /* (delay slot executed only when the branch above is taken) */  // 0x00173ea8: break 0, 7
label_0x173eac:
    *(uint32_t*)((s1) + 0x10) = 0;                              // 0x00173eac: sw $zero, 0x10($s1)
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x00173eb0: sw $zero, 8($s1)
    *(uint32_t*)((s1) + 0xc) = 0;                               // 0x00173eb4: sw $zero, 0xc($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00173eb8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173ebc: ld $ra, 0x18($sp)
    s2 = lo;                                                    // 0x00173ec0: mflo $s2
    *(uint32_t*)((s1) + 4) = s2;                                // 0x00173ec4: sw $s2, 4($s1)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173ec8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00173ecc: ld $s2, 0x10($sp)
    return;                                                     // 0x00173ed0: jr $ra
    sp = sp + 0x20;                                             // 0x00173ed4: addiu $sp, $sp, 0x20
}