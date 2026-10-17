void func_006b4aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4aa8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b4aac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b4ab0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b4ab4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b4ab8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4abc: sd $ra, 0x10($sp)
    if (s0 != 0) goto label_0x6b4adc;                           // 0x006b4ac0: bnez $s0, 0x6b4adc
    a0 = 0x44;                                                  // 0x006b4ac4: addiu $a0, $zero, 0x44
    func_006c8dc8();  // 6c8dc8                                 // 0x006b4ac8: jal 0x6c8dc8
    /* nop */                                                   // 0x006b4acc: nop 
    s0 = v0;                                                    // 0x006b4ad0: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b4b04; } // 0x006b4ad4: beqzl $s0, 0x6b4b04
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4ad8: ld $s0, 0($sp)
label_0x6b4adc:
    a2 = 0x6e << 16;                                            // 0x006b4adc: lui $a2, 0x6e
    a1 = s1;                                                    // 0x006b4ae0: move $a1, $s1
    a2 = 0x006d9178;  // a2 + -0x6e88                           // 0x006b4ae4: addiu $a2, $a2, -0x6e88
    func_006b4578();  // 6b4578                                 // 0x006b4ae8: jal 0x6b4578
    a0 = s0;                                                    // 0x006b4aec: move $a0, $s0
    v1 = 0x6e << 16;                                            // 0x006b4af0: lui $v1, 0x6e
    v1 = 0x006d8d48;  // v1 + -0x72b8                           // 0x006b4af4: addiu $v1, $v1, -0x72b8
    v0 = s0;                                                    // 0x006b4af8: move $v0, $s0
    *(uint32_t*)((s0) + 0x40) = v1;                             // 0x006b4afc: sw $v1, 0x40($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006b4b00: ld $s0, 0($sp)
label_0x6b4b04:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4b04: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4b08: ld $ra, 0x10($sp)
    return;                                                     // 0x006b4b0c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4b10: addiu $sp, $sp, 0x20
}