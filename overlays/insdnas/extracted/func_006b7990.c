void func_006b7990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b7990: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b7994: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b7998: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b799c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b79a0: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b79a4: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006b79a8: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x6b79bc;                           // 0x006b79ac: beqz $v0, 0x6b79bc
    a0 = v0;                                                    // 0x006b79b0: move $a0, $v0
    func_006c8e58();  // 6c8e58                                 // 0x006b79b4: jal 0x6c8e58
    /* nop */                                                   // 0x006b79b8: nop 
label_0x6b79bc:
    *(uint32_t*)((s0) + 0x18) = s1;                             // 0x006b79bc: sw $s1, 0x18($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b79c0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b79c4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b79c8: ld $s1, 8($sp)
    return;                                                     // 0x006b79cc: jr $ra
    sp = sp + 0x20;                                             // 0x006b79d0: addiu $sp, $sp, 0x20
}