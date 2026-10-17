void func_006e8d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e8d50: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x006e8d54: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006e8d58: sd $ra, 0($sp)
    v0 = *(int32_t*)((a3) + 0x30);                              // 0x006e8d5c: lw $v0, 0x30($a3)
    if (v0 != a1) goto label_0x6e8d8c;                          // 0x006e8d60: bne $v0, $a1, 0x6e8d8c
    a0 = a3;                                                    // 0x006e8d64: move $a0, $a3
    v1 = *(int32_t*)((a3) + 0x3c);                              // 0x006e8d68: lw $v1, 0x3c($a3)
    a0 = 1;                                                     // 0x006e8d6c: addiu $a0, $zero, 1
    a1 = 1;                                                     // 0x006e8d70: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006e8d74: lw $v0, 4($v1)
    *(uint8_t*)(v0) = a0;                                       // 0x006e8d78: sb $a0, 0($v0)
    *(uint32_t*)((a3) + 0x40) = a1;                             // 0x006e8d7c: sw $a1, 0x40($a3)
    *(uint32_t*)((a3) + 0x30) = a2;                             // 0x006e8d80: sw $a2, 0x30($a3)
    *(uint32_t*)((a3) + 0x44) = 0;                              // 0x006e8d84: sw $zero, 0x44($a3)
    a0 = a3;                                                    // 0x006e8d88: move $a0, $a3
label_0x6e8d8c:
    func_006f2fa8();  // 6f2fa8                                 // 0x006e8d8c: jal 0x6f2fa8
    a1 = 0x14;                                                  // 0x006e8d90: addiu $a1, $zero, 0x14
    ra = *(int64_t*)(sp);                                       // 0x006e8d94: ld $ra, 0($sp)
    return;                                                     // 0x006e8d98: jr $ra
    sp = sp + 0x10;                                             // 0x006e8d9c: addiu $sp, $sp, 0x10
}