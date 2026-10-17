void func_00576cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00576cd0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00576cd4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00576cd8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00576cdc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00576ce0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00576ce4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00576ce8: move $s1, $a1
    goto label_0x576d1c;                                        // 0x00576cec: b 0x576d1c
    s0 = 0;                                                     // 0x00576cf0: move $s0, $zero
label_0x576cf4:
    func_0010ae00();  // 10ae00                                 // 0x00576cf4: jal 0x10ae00
    /* nop */                                                   // 0x00576cf8: nop 
    a1 = *(int32_t*)(s2);                                       // 0x00576cfc: lw $a1, 0($s2)
    a0 = s1;                                                    // 0x00576d00: move $a0, $s1
    func_0010b0e8();  // 10b0e8                                 // 0x00576d04: jal 0x10b0e8
    a2 = v0;                                                    // 0x00576d08: move $a2, $v0
    if (v0 == 0) goto label_0x576d28;                           // 0x00576d0c: beqz $v0, 0x576d28
    /* nop */                                                   // 0x00576d10: nop 
    s2 = s2 + 4;                                                // 0x00576d14: addiu $s2, $s2, 4
    s0 = s0 + 1;                                                // 0x00576d18: addiu $s0, $s0, 1
label_0x576d1c:
    a0 = *(int32_t*)(s2);                                       // 0x00576d1c: lw $a0, 0($s2)
    if (a0 != 0) goto label_0x576cf4;                           // 0x00576d20: bnez $a0, 0x576cf4
    /* nop */                                                   // 0x00576d24: nop 
label_0x576d28:
    v0 = *(int32_t*)(s2);                                       // 0x00576d28: lw $v0, 0($s2)
    if (v0 == 0) goto label_0x576d38;                           // 0x00576d2c: beqz $v0, 0x576d38
    v0 = -1;                                                    // 0x00576d30: addiu $v0, $zero, -1
    v0 = s0;                                                    // 0x00576d34: move $v0, $s0
label_0x576d38:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00576d38: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00576d3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00576d40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00576d44: lq $s0, 0($sp)
    return;                                                     // 0x00576d48: jr $ra
    sp = sp + 0x40;                                             // 0x00576d4c: addiu $sp, $sp, 0x40
}