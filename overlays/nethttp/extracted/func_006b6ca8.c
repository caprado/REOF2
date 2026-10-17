void func_006b6ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b6ca8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b6cac: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b6cb0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b6cb4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b6cb8: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006b6cbc: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6b6cf4;                           // 0x006b6cc0: beqz $v0, 0x6b6cf4
    s1 = 0;                                                     // 0x006b6cc4: move $s1, $zero
    a0 = 0;                                                     // 0x006b6cc8: move $a0, $zero
    v0 = a0 + s0;                                               // 0x006b6ccc: addu $v0, $a0, $s0
label_0x6b6cd0:
    s1 = s1 + 1;                                                // 0x006b6cd0: addiu $s1, $s1, 1
    func_006b97f8();  // 6b97f8                                 // 0x006b6cd4: jal 0x6b97f8
    a0 = *(int32_t*)(v0);                                       // 0x006b6cd8: lw $a0, 0($v0)
    v0 = s1 << 2;                                               // 0x006b6cdc: sll $v0, $s1, 2
    a0 = v0;                                                    // 0x006b6ce0: move $a0, $v0
    v1 = a0 + s0;                                               // 0x006b6ce4: addu $v1, $a0, $s0
    v0 = *(int32_t*)(v1);                                       // 0x006b6ce8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b6cd0;                           // 0x006b6cec: bnez $v0, 0x6b6cd0
    v0 = a0 + s0;                                               // 0x006b6cf0: addu $v0, $a0, $s0
label_0x6b6cf4:
    a0 = s0;                                                    // 0x006b6cf4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b6cf8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b6cfc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b6d00: ld $s0, 0($sp)
    return func_006b97f8();  // Tail call                       // 0x006b6d04: j 0x6b97f8
    sp = sp + 0x30;                                             // 0x006b6d08: addiu $sp, $sp, 0x30
}