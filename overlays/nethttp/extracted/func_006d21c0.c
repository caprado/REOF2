void func_006d21c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d21c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d21c4: sd $ra, 0($sp)
    func_006def58();  // 6def58                                 // 0x006d21c8: jal 0x6def58
    a0 = 0x34;                                                  // 0x006d21cc: addiu $a0, $zero, 0x34
    v1 = v0;                                                    // 0x006d21d0: move $v1, $v0
    a0 = 1;                                                     // 0x006d21d4: addiu $a0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x006d21d8: ld $ra, 0($sp)
    *(uint32_t*)((v1) + 0x30) = a0;                             // 0x006d21dc: sw $a0, 0x30($v1)
    *(uint32_t*)(v1) = 0;                                       // 0x006d21e0: sw $zero, 0($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006d21e4: sw $zero, 4($v1)
    *(uint32_t*)((v1) + 8) = a0;                                // 0x006d21e8: sw $a0, 8($v1)
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006d21ec: sw $zero, 0xc($v1)
    *(uint32_t*)((v1) + 0x10) = 0;                              // 0x006d21f0: sw $zero, 0x10($v1)
    *(uint32_t*)((v1) + 0x14) = 0;                              // 0x006d21f4: sw $zero, 0x14($v1)
    *(uint32_t*)((v1) + 0x18) = 0;                              // 0x006d21f8: sw $zero, 0x18($v1)
    *(uint32_t*)((v1) + 0x1c) = 0;                              // 0x006d21fc: sw $zero, 0x1c($v1)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x006d2200: sw $zero, 0x20($v1)
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006d2204: sw $zero, 0x24($v1)
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x006d2208: sw $zero, 0x2c($v1)
    *(uint32_t*)((v1) + 0x28) = a0;                             // 0x006d220c: sw $a0, 0x28($v1)
    return;                                                     // 0x006d2210: jr $ra
    sp = sp + 0x10;                                             // 0x006d2214: addiu $sp, $sp, 0x10
}