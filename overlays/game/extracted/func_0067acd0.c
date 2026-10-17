void func_0067acd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067acd0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067acd4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067acd8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067acdc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067ace0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067ace4: jal 0x55eb00
    s0 = a0;                                                    // 0x0067ace8: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067acec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067acf0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67ad0c;                           // 0x0067acf4: blez $v1, 0x67ad0c
    a0 = s0;                                                    // 0x0067acf8: move $a0, $s0
    func_00685230();  // 685230                                 // 0x0067acfc: jal 0x685230
    /* nop */                                                   // 0x0067ad00: nop 
    goto label_0x67ad58;                                        // 0x0067ad04: b 0x67ad58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ad08: ld $ra, 0x10($sp)
label_0x67ad0c:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x0067ad0c: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x0067ad10: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x67ad54;                          // 0x0067ad14: bne $a0, $v1, 0x67ad54
    a0 = s0;                                                    // 0x0067ad18: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x0067ad1c: jal 0x57e600
    /* nop */                                                   // 0x0067ad20: nop 
    if (v0 == 0) goto label_0x67ad54;                           // 0x0067ad24: beqz $v0, 0x67ad54
    a1 = 2;                                                     // 0x0067ad28: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x0067ad2c: move $a0, $s0
    func_00685980();  // 685980                                 // 0x0067ad30: jal 0x685980
    a2 = a1;                                                    // 0x0067ad34: move $a2, $a1
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067ad38: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x0067ad3c: move $a0, $s0
    a1 = 0xe;                                                   // 0x0067ad40: addiu $a1, $zero, 0xe
    a2 = 0;                                                     // 0x0067ad44: move $a2, $zero
    v0 = v0 | 0x2000;                                           // 0x0067ad48: ori $v0, $v0, 0x2000
    func_001b8a80();  // 1b8a80                                 // 0x0067ad4c: jal 0x1b8a80
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067ad50: sw $v0, 0xcb0($s0)
label_0x67ad54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ad54: ld $ra, 0x10($sp)
label_0x67ad58:
    s0 = *(vec128_t*)(sp);                                      // 0x0067ad58: lq $s0, 0($sp)
    return;                                                     // 0x0067ad5c: jr $ra
    sp = sp + 0x20;                                             // 0x0067ad60: addiu $sp, $sp, 0x20
}