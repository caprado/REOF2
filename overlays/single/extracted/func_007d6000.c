void func_007d6000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6000: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6004: sd $ra, 0($sp)
    func_007d5fe0();  // 7d5fe0                                 // 0x007d6008: jal 0x7d5fe0
    /* nop */                                                   // 0x007d600c: nop 
    at = (v0 < a0) ? 1 : 0;                                     // 0x007d6010: slt $at, $v0, $a0
    if (at == 0) goto label_0x7d6024;                           // 0x007d6014: beqz $at, 0x7d6024
    /* nop */                                                   // 0x007d6018: nop 
    goto label_0x7d6040;                                        // 0x007d601c: b 0x7d6040
    v0 = 0;                                                     // 0x007d6020: move $v0, $zero
label_0x7d6024:
    func_007d5f00();  // 7d5f00                                 // 0x007d6024: jal 0x7d5f00
    /* nop */                                                   // 0x007d6028: nop 
    v1 = a0 << 1;                                               // 0x007d602c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007d6030: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007d6034: sll $v1, $v1, 2
    v0 = v1 + v0;                                               // 0x007d6038: addu $v0, $v1, $v0
    v0 = v0 + 4;                                                // 0x007d603c: addiu $v0, $v0, 4
label_0x7d6040:
    ra = *(int64_t*)(sp);                                       // 0x007d6040: ld $ra, 0($sp)
    return;                                                     // 0x007d6044: jr $ra
    sp = sp + 0x10;                                             // 0x007d6048: addiu $sp, $sp, 0x10
}