void func_00613cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00613cf0: addiu $sp, $sp, -0x40
    v0 = 1 << 16;                                               // 0x00613cf4: lui $v0, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00613cf8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00613cfc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00613d00: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x00613d04: move $s0, $a2
    if (s0 != v0) goto label_0x613d18;                          // 0x00613d08: bne $s0, $v0, 0x613d18
    s1 = a0;                                                    // 0x00613d0c: move $s1, $a0
    goto label_0x613d64;                                        // 0x00613d10: b 0x613d64
    v0 = 1;                                                     // 0x00613d14: addiu $v0, $zero, 1
label_0x613d18:
    a2 = a1;                                                    // 0x00613d18: move $a2, $a1
    a0 = sp + 0x38;                                             // 0x00613d1c: addiu $a0, $sp, 0x38
    func_00349f50();  // 349f50                                 // 0x00613d20: jal 0x349f50
    a1 = s1 + 0x38;                                             // 0x00613d24: addiu $a1, $s1, 0x38
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00613d28: lhu $v0, 0x92($s1)
    v1 = 1 << 16;                                               // 0x00613d2c: lui $v1, 1
    a0 = *(uint16_t*)((sp) + 0x3a);                             // 0x00613d30: lhu $a0, 0x3a($sp)
    a1 = (unsigned)s0 >> 1;                                     // 0x00613d34: srl $a1, $s0, 1
    v0 = v1 - v0;                                               // 0x00613d38: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00613d3c: andi $v0, $v0, 0xffff
    v0 = a0 + v0;                                               // 0x00613d40: addu $v0, $a0, $v0
    a0 = v0 & 0xffff;                                           // 0x00613d44: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00613d48: sltu $at, $a0, $a1
    if (at == 0) goto label_0x613d5c;                           // 0x00613d4c: beqz $at, 0x613d5c
    v0 = v1 - a1;                                               // 0x00613d50: subu $v0, $v1, $a1
    goto label_0x613d64;                                        // 0x00613d54: b 0x613d64
    v0 = 1;                                                     // 0x00613d58: addiu $v0, $zero, 1
label_0x613d5c:
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x00613d5c: sltu $v0, $v0, $a0
    v0 = -v0;                                                   // 0x00613d60: negu $v0, $v0
label_0x613d64:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00613d64: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00613d68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00613d6c: lq $s0, 0($sp)
    return;                                                     // 0x00613d70: jr $ra
    sp = sp + 0x40;                                             // 0x00613d74: addiu $sp, $sp, 0x40
}