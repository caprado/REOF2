void func_00176010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00176010: addiu $sp, $sp, -0x10
    t1 = a0 + 0xcc0;                                            // 0x00176014: addiu $t1, $a0, 0xcc0
    *(uint64_t*)(sp) = ra;                                      // 0x00176018: sd $ra, 0($sp)
    v0 = -5;                                                    // 0x0017601c: addiu $v0, $zero, -5
    a3 = a1;                                                    // 0x00176020: move $a3, $a1
    v1 = *(int32_t*)((t1) + 0x248);                             // 0x00176024: lw $v1, 0x248($t1)
    if (v1 != v0) goto label_0x176040;                          // 0x00176028: bne $v1, $v0, 0x176040
    t0 = a2;                                                    // 0x0017602c: move $t0, $a2
    ra = *(int64_t*)(sp);                                       // 0x00176030: ld $ra, 0($sp)
    return func_001760d8();  // Tail call                       // 0x00176034: j 0x1760d8
    sp = sp + 0x10;                                             // 0x00176038: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0017603c: nop 
label_0x176040:
    *(uint32_t*)(a3) = v1;                                      // 0x00176040: sw $v1, 0($a3)
    v0 = 0;                                                     // 0x00176044: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00176048: ld $ra, 0($sp)
    v1 = *(int32_t*)((t1) + 0x24c);                             // 0x0017604c: lw $v1, 0x24c($t1)
    *(uint32_t*)(t0) = v1;                                      // 0x00176050: sw $v1, 0($t0)
    return;                                                     // 0x00176054: jr $ra
    sp = sp + 0x10;                                             // 0x00176058: addiu $sp, $sp, 0x10
}