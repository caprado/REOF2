void func_006fb020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fb020: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fb024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fb028: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fb02c: jal 0x58eb60
    s0 = a0;                                                    // 0x006fb030: move $s0, $a0
    if (v0 == 0) goto label_0x6fb048;                           // 0x006fb034: beqz $v0, 0x6fb048
    /* nop */                                                   // 0x006fb038: nop 
    v0 = 4;                                                     // 0x006fb03c: addiu $v0, $zero, 4
    goto label_0x6fb054;                                        // 0x006fb040: b 0x6fb054
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fb044: sb $v0, 4($s0)
label_0x6fb048:
    v0 = 3;                                                     // 0x006fb048: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x006fb04c: lui $at, 0x49
    g_00491359 = v0;  // Global at 0x00491359                   // 0x006fb050: sb $v0, 0x1359($at)
label_0x6fb054:
    a0 = *(uint16_t*)((s0) + 0x68);                             // 0x006fb054: lhu $a0, 0x68($s0)
    func_005430e0();  // 5430e0                                 // 0x006fb058: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fb05c: addiu $a1, $zero, 0x3c
    func_0058e1a0();  // 58e1a0                                 // 0x006fb060: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fb064: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb068: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fb06c: lq $s0, 0($sp)
    return;                                                     // 0x006fb070: jr $ra
    sp = sp + 0x20;                                             // 0x006fb074: addiu $sp, $sp, 0x20
}