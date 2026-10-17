void func_006cd760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cd760: addiu $sp, $sp, -0x20
    a0 = a3;                                                    // 0x006cd764: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd768: sd $s0, 0($sp)
    a1 = 0;                                                     // 0x006cd76c: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cd770: sd $ra, 0x10($sp)
    s0 = t0;                                                    // 0x006cd774: move $s0, $t0
    func_00107c70();  // 107c70                                 // 0x006cd778: jal 0x107c70
    a2 = 0x100;                                                 // 0x006cd77c: addiu $a2, $zero, 0x100
    if (v0 != 0) goto label_0x6cd790;                           // 0x006cd780: bnez $v0, 0x6cd790
    v1 = 0x100;                                                 // 0x006cd784: addiu $v1, $zero, 0x100
    goto label_0x6cd798;                                        // 0x006cd788: b 0x6cd798
    v0 = 0x2711;                                                // 0x006cd78c: addiu $v0, $zero, 0x2711
label_0x6cd790:
    v0 = 0;                                                     // 0x006cd790: move $v0, $zero
    *(uint32_t*)(s0) = v1;                                      // 0x006cd794: sw $v1, 0($s0)
label_0x6cd798:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cd798: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd79c: ld $s0, 0($sp)
    return;                                                     // 0x006cd7a0: jr $ra
    sp = sp + 0x20;                                             // 0x006cd7a4: addiu $sp, $sp, 0x20
}