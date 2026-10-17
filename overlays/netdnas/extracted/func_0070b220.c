void func_0070b220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b220: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070b224: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070b228: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070b22c: sd $ra, 8($sp)
    func_00704a78();  // 704a78                                 // 0x0070b230: jal 0x704a78
    a0 = s0 + 0x14;                                             // 0x0070b234: addiu $a0, $s0, 0x14
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x0070b238: lw $v0, 0x28($s0)
    if (v0 == 0) goto label_0x70b258;                           // 0x0070b23c: beqz $v0, 0x70b258
    a0 = v0;                                                    // 0x0070b240: move $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0070b244: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0070b248: jalr $v0
    /* nop */                                                   // 0x0070b24c: nop 
    func_007143c0();  // 7143c0                                 // 0x0070b250: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x0070b254: lw $a0, 0x28($s0)
label_0x70b258:
    a0 = s0;                                                    // 0x0070b258: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0070b25c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070b260: ld $ra, 8($sp)
    return func_0070b778();  // Tail call                       // 0x0070b264: j 0x70b778
    sp = sp + 0x10;                                             // 0x0070b268: addiu $sp, $sp, 0x10
}