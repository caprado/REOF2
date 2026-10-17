void func_005cdb10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cdb10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cdb14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cdb18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cdb1c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cdb20: move $s1, $a0
    a0 = *(uint16_t*)((a0) + 2);                                // 0x005cdb24: lhu $a0, 2($a0)
    func_005439e0();  // 5439e0                                 // 0x005cdb28: jal 0x5439e0
    s0 = 0;                                                     // 0x005cdb2c: move $s0, $zero
    v1 = 1;                                                     // 0x005cdb30: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5cdb40;                          // 0x005cdb34: bne $v0, $v1, 0x5cdb40
    /* nop */                                                   // 0x005cdb38: nop 
    s0 = v1;                                                    // 0x005cdb3c: move $s0, $v1
label_0x5cdb40:
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x005cdb40: lbu $v0, 1($s1)
    if (v0 != 0) goto label_0x5cdb5c;                           // 0x005cdb44: bnez $v0, 0x5cdb5c
    /* nop */                                                   // 0x005cdb48: nop 
    v0 = *(int32_t*)((s1) + 4);                                 // 0x005cdb4c: lw $v0, 4($s1)
    v0 = s0 ^ v0;                                               // 0x005cdb50: xor $v0, $s0, $v0
    goto label_0x5cdb68;                                        // 0x005cdb54: b 0x5cdb68
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cdb58: sltiu $v0, $v0, 1
label_0x5cdb5c:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x005cdb5c: lw $v0, 4($s1)
    v0 = s0 ^ v0;                                               // 0x005cdb60: xor $v0, $s0, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cdb64: sltu $v0, $zero, $v0
label_0x5cdb68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cdb68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cdb6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cdb70: lq $s0, 0($sp)
    return;                                                     // 0x005cdb74: jr $ra
    sp = sp + 0x30;                                             // 0x005cdb78: addiu $sp, $sp, 0x30
}