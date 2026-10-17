void func_006efd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006efd90: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006efd94: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006efd98: sd $ra, 0x20($sp)
    a3 = sp + 0x3f;                                             // 0x006efd9c: addiu $a3, $sp, 0x3f
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006efda0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006efda4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006efda8: move $s1, $a0
    s0 = a1;                                                    // 0x006efdac: move $s0, $a1
    a0 = sp + 0x30;                                             // 0x006efdb0: addiu $a0, $sp, 0x30
    func_006f0260();  // 6f0260                                 // 0x006efdb4: jal 0x6f0260
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006efdb8: sb $zero, 0x3f($sp)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006efdbc: lw $v1, 0x30($sp)
    v0 = 0;                                                     // 0x006efdc0: move $v0, $zero
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006efdc4: sw $v1, 0x10($s1)
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006efdc8: lw $v1, 0x34($sp)
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x006efdcc: sw $v1, 0x14($s1)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006efdd0: lw $v1, 0x38($sp)
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006efdd4: sw $v1, 0x18($s1)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x006efdd8: lbu $v1, 7($s0)
    *(uint8_t*)((s1) + 0x2a) = v1;                              // 0x006efddc: sb $v1, 0x2a($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006efde0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006efde4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006efde8: lq $s0, 0($sp)
    return;                                                     // 0x006efdec: jr $ra
    sp = sp + 0x40;                                             // 0x006efdf0: addiu $sp, $sp, 0x40
}