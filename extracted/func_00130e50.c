void func_00130e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00130e50: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x00130e54: move $v0, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00130e58: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x00130e5c: move $s0, $zero
    if (v0 == 0) goto label_0x130e88;                           // 0x00130e60: beqz $v0, 0x130e88
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00130e64: sd $ra, 8($sp)
    a3 = *(int32_t*)((v0) + 4);                                 // 0x00130e68: lw $a3, 4($v0)
    a0 = *(int32_t*)(v0);                                       // 0x00130e6c: lw $a0, 0($v0)
    a1 = *(int32_t*)((v0) + 8);                                 // 0x00130e70: lw $a1, 8($v0)
    func_0013a770();  // 13a770                                 // 0x00130e74: jal 0x13a770
    a2 = *(int32_t*)((v0) + 0xc);                               // 0x00130e78: lw $a2, 0xc($v0)
    goto label_0x130e98;                                        // 0x00130e7c: b 0x130e98
    s0 = v0;                                                    // 0x00130e80: move $s0, $v0
    /* nop */                                                   // 0x00130e84: nop 
label_0x130e88:
    a1 = 0;                                                     // 0x00130e88: move $a1, $zero
    a2 = 0;                                                     // 0x00130e8c: move $a2, $zero
    func_0013a770();  // 13a770                                 // 0x00130e90: jal 0x13a770
    a3 = 0;                                                     // 0x00130e94: move $a3, $zero
label_0x130e98:
    v0 = s0;                                                    // 0x00130e98: move $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00130e9c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130ea0: ld $ra, 8($sp)
    return;                                                     // 0x00130ea4: jr $ra
    sp = sp + 0x10;                                             // 0x00130ea8: addiu $sp, $sp, 0x10
}