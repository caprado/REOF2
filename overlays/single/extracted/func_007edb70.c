void func_007edb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007edb70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007edb74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007edb78: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x1018);                            // 0x007edb7c: lbu $v0, 0x1018($a0)
    if (v0 != 0) goto label_0x7edb98;                           // 0x007edb80: bnez $v0, 0x7edb98
    s0 = a0;                                                    // 0x007edb84: move $s0, $a0
    v0 = v0 + 1;                                                // 0x007edb88: addiu $v0, $v0, 1
    a1 = 0xb;                                                   // 0x007edb8c: addiu $a1, $zero, 0xb
    func_007da650();  // 7da650                                 // 0x007edb90: jal 0x7da650
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007edb94: sb $v0, 0x1018($s0)
label_0x7edb98:
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007edb98: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7edc24;                           // 0x007edb9c: bnez $v0, 0x7edc24
    v0 = 0;                                                     // 0x007edba0: move $v0, $zero
    v0 = *(uint16_t*)((s0) + 0x10b0);                           // 0x007edba4: lhu $v0, 0x10b0($s0)
    if (v0 == 0) goto label_0x7edbc8;                           // 0x007edba8: beqz $v0, 0x7edbc8
    a0 = s0;                                                    // 0x007edbac: move $a0, $s0
    func_007eb0c0();  // 7eb0c0                                 // 0x007edbb0: jal 0x7eb0c0
    /* nop */                                                   // 0x007edbb4: nop 
    if (v0 == 0) goto label_0x7edbc8;                           // 0x007edbb8: beqz $v0, 0x7edbc8
    /* nop */                                                   // 0x007edbbc: nop 
    goto label_0x7edc24;                                        // 0x007edbc0: b 0x7edc24
    v0 = 1;                                                     // 0x007edbc4: addiu $v0, $zero, 1
label_0x7edbc8:
    v1 = *(uint16_t*)((s0) + 0xcbe);                            // 0x007edbc8: lhu $v1, 0xcbe($s0)
    v0 = 0x2cf4;                                                // 0x007edbcc: addiu $v0, $zero, 0x2cf4
    if (v1 == v0) goto label_0x7edc18;                          // 0x007edbd0: beq $v1, $v0, 0x7edc18
    a0 = s0;                                                    // 0x007edbd4: move $a0, $s0
    v0 = 0xa0;                                                  // 0x007edbd8: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x7edc04;                          // 0x007edbdc: beq $v1, $v0, 0x7edc04
    a0 = s0;                                                    // 0x007edbe0: move $a0, $s0
    v0 = 0x2b02;                                                // 0x007edbe4: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x7edc00;                          // 0x007edbe8: beq $v1, $v0, 0x7edc00
    v0 = 0x3201;                                                // 0x007edbec: addiu $v0, $zero, 0x3201
    if (v1 == v0) goto label_0x7edc00;                          // 0x007edbf0: beq $v1, $v0, 0x7edc00
    /* nop */                                                   // 0x007edbf4: nop 
    goto label_0x7edc14;                                        // 0x007edbf8: b 0x7edc14
    /* nop */                                                   // 0x007edbfc: nop 
label_0x7edc00:
    a0 = s0;                                                    // 0x007edc00: move $a0, $s0
label_0x7edc04:
    func_007ea9e0();  // 7ea9e0                                 // 0x007edc04: jal 0x7ea9e0
    a1 = 3;                                                     // 0x007edc08: addiu $a1, $zero, 3
    goto label_0x7edc20;                                        // 0x007edc0c: b 0x7edc20
    /* nop */                                                   // 0x007edc10: nop 
label_0x7edc14:
    a0 = s0;                                                    // 0x007edc14: move $a0, $s0
label_0x7edc18:
    func_007ea9e0();  // 7ea9e0                                 // 0x007edc18: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007edc1c: move $a1, $zero
label_0x7edc20:
    v0 = 0;                                                     // 0x007edc20: move $v0, $zero
label_0x7edc24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007edc24: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007edc28: lq $s0, 0($sp)
    return;                                                     // 0x007edc2c: jr $ra
    sp = sp + 0x20;                                             // 0x007edc30: addiu $sp, $sp, 0x20
}