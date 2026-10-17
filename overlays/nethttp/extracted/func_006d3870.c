void func_006d3870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d3870: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3874: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d3878: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d387c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d3880: sd $ra, 0x20($sp)
    func_006d3698();  // 6d3698                                 // 0x006d3884: jal 0x6d3698
    s0 = a0;                                                    // 0x006d3888: move $s0, $a0
    v1 = *(int32_t*)((v0) + 0x188);                             // 0x006d388c: lw $v1, 0x188($v0)
    a0 = 0xf;                                                   // 0x006d3890: addiu $a0, $zero, 0xf
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d3894: ld $ra, 0x20($sp)
    if (v1 == 0) v1 = a0;                                       // 0x006d3898: movz $v1, $a0, $v1
    v1 = v1 << 2;                                               // 0x006d389c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d38a0: addu $v1, $v0, $v1
    *(uint32_t*)((v1) + 0x88) = s0;                             // 0x006d38a4: sw $s0, 0x88($v1)
    s0 = *(int64_t*)(sp);                                       // 0x006d38a8: ld $s0, 0($sp)
    a0 = *(int32_t*)((v0) + 0x188);                             // 0x006d38ac: lw $a0, 0x188($v0)
    a0 = a0 << 2;                                               // 0x006d38b0: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x006d38b4: addu $v0, $v0, $a0
    *(uint32_t*)((v0) + 0xc8) = s1;                             // 0x006d38b8: sw $s1, 0xc8($v0)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d38bc: ld $s1, 0x10($sp)
    return;                                                     // 0x006d38c0: jr $ra
    sp = sp + 0x30;                                             // 0x006d38c4: addiu $sp, $sp, 0x30
}