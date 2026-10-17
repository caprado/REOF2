void func_00130f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00130f18: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00130f1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00130f20: move $s0, $a0
    if (s0 == 0) goto label_0x130f58;                           // 0x00130f24: beqz $s0, 0x130f58
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00130f28: sd $ra, 8($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00130f2c: lw $a0, 8($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00130f30: lw $a1, 0xc($s0)
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x00130f34: lw $a2, 0x10($s0)
    func_0013aab0();  // 13aab0                                 // 0x00130f38: jal 0x13aab0
    a3 = *(int32_t*)((s0) + 4);                                 // 0x00130f3c: lw $a3, 4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x00130f40: lw $a0, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130f44: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00130f48: ld $s0, 0($sp)
    return func_0013aad0();  // Tail call                       // 0x00130f4c: j 0x13aad0
    sp = sp + 0x10;                                             // 0x00130f50: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00130f54: nop 
label_0x130f58:
    a1 = 0;                                                     // 0x00130f58: move $a1, $zero
    a2 = 0;                                                     // 0x00130f5c: move $a2, $zero
    func_0013aab0();  // 13aab0                                 // 0x00130f60: jal 0x13aab0
    a3 = 0;                                                     // 0x00130f64: move $a3, $zero
    a0 = 0;                                                     // 0x00130f68: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00130f6c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130f70: ld $ra, 8($sp)
    return func_0013aad0();  // Tail call                       // 0x00130f74: j 0x13aad0
    sp = sp + 0x10;                                             // 0x00130f78: addiu $sp, $sp, 0x10
}