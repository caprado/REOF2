void func_00658b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00658b50: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00658b54: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658b58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00658b5c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00658b60: move $s0, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00658b64: sb $v0, 8($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00658b68: jal 0x1ae5c0
    a0 = v0;                                                    // 0x00658b6c: move $a0, $v0
    v1 = v0 & 0xffff;                                           // 0x00658b70: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x00658b74: andi $v1, $v1, 3
    if (v1 != 0) goto label_0x658b88;                           // 0x00658b78: bnez $v1, 0x658b88
    v1 = 1;                                                     // 0x00658b7c: addiu $v1, $zero, 1
    goto label_0x658b8c;                                        // 0x00658b80: b 0x658b8c
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00658b84: sb $zero, 9($s0)
label_0x658b88:
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658b88: sb $v1, 9($s0)
label_0x658b8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658b8c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658b90: lq $s0, 0($sp)
    return;                                                     // 0x00658b94: jr $ra
    sp = sp + 0x20;                                             // 0x00658b98: addiu $sp, $sp, 0x20
}