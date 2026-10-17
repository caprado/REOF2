void func_006d24c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d24c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d24c4: sd $ra, 0x30($sp)
    func_006c4118();  // 6c4118                                 // 0x006d24c8: jal 0x6c4118
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d24cc: lw $a0, 0x10($a0)
    a0 = v0 + 7;                                                // 0x006d24d0: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006d24d4: addiu $v1, $zero, -1
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006d24d8: slt $v1, $v1, $a0
    v0 = v0 + 0xe;                                              // 0x006d24dc: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006d24e0: movn $v0, $a0, $v1
    a1 = sp + 0x20;                                             // 0x006d24e4: addiu $a1, $sp, 0x20
    a2 = 2;                                                     // 0x006d24e8: addiu $a2, $zero, 2
    v0 = v0 >> 3;                                               // 0x006d24ec: sra $v0, $v0, 3
    v1 = 0xff;                                                  // 0x006d24f0: addiu $v1, $zero, 0xff
    *(uint32_t*)((sp) + 8) = a1;                                // 0x006d24f4: sw $a1, 8($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006d24f8: sw $v0, 0($sp)
    a0 = sp;                                                    // 0x006d24fc: move $a0, $sp
    a1 = 0;                                                     // 0x006d2500: move $a1, $zero
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006d2504: sw $a2, 4($sp)
    func_006bda38();  // 6bda38                                 // 0x006d2508: jal 0x6bda38
    *(uint8_t*)((sp) + 0x20) = v1;                              // 0x006d250c: sb $v1, 0x20($sp)
    a1 = v0 << 1;                                               // 0x006d2510: sll $a1, $v0, 1
    a0 = 1;                                                     // 0x006d2514: addiu $a0, $zero, 1
    func_006bf1f8();  // 6bf1f8                                 // 0x006d2518: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006d251c: addiu $a2, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d2520: ld $ra, 0x30($sp)
    return;                                                     // 0x006d2524: jr $ra
    sp = sp + 0x40;                                             // 0x006d2528: addiu $sp, $sp, 0x40
}