void func_006cab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cab10: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x006cab14: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cab18: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006cab1c: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006cab20: move $s1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cab24: sd $ra, 0x20($sp)
    if (a1 != v0) goto label_0x6cabb8;                          // 0x006cab28: bne $a1, $v0, 0x6cabb8
    s0 = a0;                                                    // 0x006cab2c: move $s0, $a0
    v0 = 3;                                                     // 0x006cab30: addiu $v0, $zero, 3
    if (a3 != v0) goto label_0x6caba4;                          // 0x006cab34: bne $a3, $v0, 0x6caba4
    a1 = a2;                                                    // 0x006cab38: move $a1, $a2
    func_006fd058();  // 6fd058                                 // 0x006cab3c: jal 0x6fd058
    /* nop */                                                   // 0x006cab40: nop 
    a1 = v0;                                                    // 0x006cab44: move $a1, $v0
    a0 = s0;                                                    // 0x006cab48: move $a0, $s0
    func_006cabd0();  // 6cabd0                                 // 0x006cab4c: jal 0x6cabd0
    a2 = 1;                                                     // 0x006cab50: addiu $a2, $zero, 1
    s1 = v0;                                                    // 0x006cab54: move $s1, $v0
    if (s1 != 0) goto label_0x6cab7c;                           // 0x006cab58: bnez $s1, 0x6cab7c
    a0 = 0xb;                                                   // 0x006cab5c: addiu $a0, $zero, 0xb
    a1 = 0xd6;                                                  // 0x006cab60: addiu $a1, $zero, 0xd6
    a2 = 0x9d;                                                  // 0x006cab64: addiu $a2, $zero, 0x9d
    a3 = 0;                                                     // 0x006cab68: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cab6c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cab70: move $t0, $zero
    goto label_0x6cabbc;                                        // 0x006cab74: b 0x6cabbc
    v0 = ((unsigned)0 < (unsigned)s1) ? 1 : 0;                  // 0x006cab78: sltu $v0, $zero, $s1
label_0x6cab7c:
    func_006fd078();  // 6fd078                                 // 0x006cab7c: jal 0x6fd078
    /* nop */                                                   // 0x006cab80: nop 
    func_00106888();  // 106888                                 // 0x006cab84: jal 0x106888
    a0 = v0;                                                    // 0x006cab88: move $a0, $v0
    a0 = s0;                                                    // 0x006cab8c: move $a0, $s0
    a1 = v0;                                                    // 0x006cab90: move $a1, $v0
    func_006cabd0();  // 6cabd0                                 // 0x006cab94: jal 0x6cabd0
    a2 = 1;                                                     // 0x006cab98: addiu $a2, $zero, 1
    goto label_0x6cabb8;                                        // 0x006cab9c: b 0x6cabb8
    s1 = v0;                                                    // 0x006caba0: move $s1, $v0
label_0x6caba4:
    a2 = (int64_t)a3 << 0x20;                                   // 0x006caba4: dsll32 $a2, $a3, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006caba8: dsra32 $a2, $a2, 0
    func_006cabd0();  // 6cabd0                                 // 0x006cabac: jal 0x6cabd0
    a0 = s0;                                                    // 0x006cabb0: move $a0, $s0
    s1 = v0;                                                    // 0x006cabb4: move $s1, $v0
label_0x6cabb8:
    v0 = ((unsigned)0 < (unsigned)s1) ? 1 : 0;                  // 0x006cabb8: sltu $v0, $zero, $s1
label_0x6cabbc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cabbc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cabc0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cabc4: ld $s0, 0($sp)
    return;                                                     // 0x006cabc8: jr $ra
    sp = sp + 0x30;                                             // 0x006cabcc: addiu $sp, $sp, 0x30
}