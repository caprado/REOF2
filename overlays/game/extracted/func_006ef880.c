void func_006ef880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ef880: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ef884: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef888: sd $ra, 0x20($sp)
    a3 = sp + 0x3f;                                             // 0x006ef88c: addiu $a3, $sp, 0x3f
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ef890: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef894: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ef898: move $s1, $a0
    s0 = a1;                                                    // 0x006ef89c: move $s0, $a1
    a0 = sp + 0x30;                                             // 0x006ef8a0: addiu $a0, $sp, 0x30
    func_006f0260();  // 6f0260                                 // 0x006ef8a4: jal 0x6f0260
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ef8a8: sb $zero, 0x3f($sp)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006ef8ac: lw $v1, 0x30($sp)
    v0 = 0;                                                     // 0x006ef8b0: move $v0, $zero
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006ef8b4: sw $v1, 0x10($s1)
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006ef8b8: lw $v1, 0x34($sp)
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x006ef8bc: sw $v1, 0x14($s1)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006ef8c0: lw $v1, 0x38($sp)
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006ef8c4: sw $v1, 0x18($s1)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x006ef8c8: lh $v1, 8($s0)
    *(uint16_t*)((s1) + 0x1c) = v1;                             // 0x006ef8cc: sh $v1, 0x1c($s1)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ef8d0: lbu $v1, 0xa($s0)
    *(uint8_t*)((s1) + 0x45) = v1;                              // 0x006ef8d4: sb $v1, 0x45($s1)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x006ef8d8: lbu $v1, 7($s0)
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x006ef8dc: sb $v1, 0x40($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef8e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef8e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef8e8: lq $s0, 0($sp)
    return;                                                     // 0x006ef8ec: jr $ra
    sp = sp + 0x40;                                             // 0x006ef8f0: addiu $sp, $sp, 0x40
}