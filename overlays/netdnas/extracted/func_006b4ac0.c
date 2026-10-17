void func_006b4ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4ac0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b4ac4: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x006b4ac8: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b4acc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b4ad0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b4ad4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006b4ad8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b4adc: sd $ra, 0x18($sp)
    func_006b2bd8();  // 6b2bd8                                 // 0x006b4ae0: jal 0x6b2bd8
    a0 = s0;                                                    // 0x006b4ae4: move $a0, $s0
    a0 = s1;                                                    // 0x006b4ae8: move $a0, $s1
    a1 = s2;                                                    // 0x006b4aec: move $a1, $s2
    func_006b4998();  // 6b4998                                 // 0x006b4af0: jal 0x6b4998
    a2 = s0;                                                    // 0x006b4af4: move $a2, $s0
    func_006b2558();  // 6b2558                                 // 0x006b4af8: jal 0x6b2558
    a0 = s0 + 4;                                                // 0x006b4afc: addiu $a0, $s0, 4
    v0 = 0x28;                                                  // 0x006b4b00: addiu $v0, $zero, 0x28
    s0 = *(int64_t*)(sp);                                       // 0x006b4b04: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4b08: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b4b0c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b4b10: ld $ra, 0x18($sp)
    return;                                                     // 0x006b4b14: jr $ra
    sp = sp + 0x20;                                             // 0x006b4b18: addiu $sp, $sp, 0x20
}