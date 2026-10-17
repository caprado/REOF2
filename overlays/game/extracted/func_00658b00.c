void func_00658b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00658b00: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00658b04: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658b08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00658b0c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00658b10: move $s0, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00658b14: sb $v0, 8($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00658b18: jal 0x1ae5c0
    a0 = v0;                                                    // 0x00658b1c: move $a0, $v0
    v1 = v0 & 0xffff;                                           // 0x00658b20: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x00658b24: andi $v1, $v1, 3
    if (v1 != 0) goto label_0x658b38;                           // 0x00658b28: bnez $v1, 0x658b38
    v1 = 1;                                                     // 0x00658b2c: addiu $v1, $zero, 1
    goto label_0x658b3c;                                        // 0x00658b30: b 0x658b3c
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00658b34: sb $zero, 9($s0)
label_0x658b38:
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00658b38: sb $v1, 9($s0)
label_0x658b3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658b3c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658b40: lq $s0, 0($sp)
    return;                                                     // 0x00658b44: jr $ra
    sp = sp + 0x20;                                             // 0x00658b48: addiu $sp, $sp, 0x20
}