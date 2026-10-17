void func_0067ab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ab10: addiu $sp, $sp, -0x20
    a1 = 0x19;                                                  // 0x0067ab14: addiu $a1, $zero, 0x19
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ab18: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x0067ab1c: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0067ab20: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ab24: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x0067ab28: move $s0, $a0
    v0 = v0 + 1;                                                // 0x0067ab2c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0067ab30: sb $v0, 0xa($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x0067ab34: lbu $v0, 0x115($a0)
    v0 = v0 & 0xfe;                                             // 0x0067ab38: andi $v0, $v0, 0xfe
    func_00686670();  // 686670                                 // 0x0067ab3c: jal 0x686670
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x0067ab40: sb $v0, 0x115($a0)
    a1 = *(int16_t*)((s0) + 0xbf4);                             // 0x0067ab44: lh $a1, 0xbf4($s0)
    v1 = -0x21;                                                 // 0x0067ab48: addiu $v1, $zero, -0x21
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0067ab4c: lh $a0, 0x92($s0)
    a0 = a1 + a0;                                               // 0x0067ab50: addu $a0, $a1, $a0
    *(uint16_t*)((s0) + 0x10) = a0;                             // 0x0067ab54: sh $a0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067ab58: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x0067ab5c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067ab60: sw $v1, 0xcb0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ab64: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067ab68: lq $s0, 0($sp)
    return;                                                     // 0x0067ab6c: jr $ra
    sp = sp + 0x20;                                             // 0x0067ab70: addiu $sp, $sp, 0x20
}