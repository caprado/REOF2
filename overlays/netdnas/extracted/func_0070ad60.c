void func_0070ad60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070ad60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070ad64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070ad68: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070ad6c: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0070ad70: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x70ada0;                           // 0x0070ad74: beqz $v0, 0x70ada0
    a0 = v0;                                                    // 0x0070ad78: move $a0, $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x0070ad7c: lw $a2, 0xc($s0)
    func_00714288();  // 714288                                 // 0x0070ad80: jal 0x714288
    a1 = 0;                                                     // 0x0070ad84: move $a1, $zero
    a0 = *(int32_t*)((s0) + 4);                                 // 0x0070ad88: lw $a0, 4($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070ad8c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070ad90: ld $s0, 0($sp)
    return func_007143c0();  // Tail call                       // 0x0070ad94: j 0x7143c0
    sp = sp + 0x10;                                             // 0x0070ad98: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0070ad9c: nop 
label_0x70ada0:
    s0 = *(int64_t*)(sp);                                       // 0x0070ada0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070ada4: ld $ra, 8($sp)
    return;                                                     // 0x0070ada8: jr $ra
    sp = sp + 0x10;                                             // 0x0070adac: addiu $sp, $sp, 0x10
}