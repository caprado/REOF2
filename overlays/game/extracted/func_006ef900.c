void func_006ef900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ef900: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ef904: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef908: sd $ra, 0x20($sp)
    a3 = sp + 0x3f;                                             // 0x006ef90c: addiu $a3, $sp, 0x3f
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ef910: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef914: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006ef918: move $s1, $a1
    s0 = a0;                                                    // 0x006ef91c: move $s0, $a0
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ef920: sb $zero, 0x3f($sp)
    func_006f0260();  // 6f0260                                 // 0x006ef924: jal 0x6f0260
    a0 = sp + 0x30;                                             // 0x006ef928: addiu $a0, $sp, 0x30
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006ef92c: lw $v1, 0x30($sp)
    v0 = 0;                                                     // 0x006ef930: move $v0, $zero
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006ef934: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006ef938: lw $v1, 0x34($sp)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006ef93c: sw $v1, 0x14($s0)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006ef940: lw $v1, 0x38($sp)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006ef944: sw $v1, 0x18($s0)
    v1 = *(uint8_t*)((s1) + 7);                                 // 0x006ef948: lbu $v1, 7($s1)
    *(uint8_t*)((s0) + 0x2a) = v1;                              // 0x006ef94c: sb $v1, 0x2a($s0)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006ef950: lbu $v1, 8($s1)
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x006ef954: sb $v1, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef958: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef95c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef960: lq $s0, 0($sp)
    return;                                                     // 0x006ef964: jr $ra
    sp = sp + 0x40;                                             // 0x006ef968: addiu $sp, $sp, 0x40
}