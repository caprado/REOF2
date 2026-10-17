void func_0065c9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0065c9f0: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0065c9f4: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0065c9f8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065c9fc: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0065ca00: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065ca04: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065ca08: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0065ca0c: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0065ca10: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0065ca14: move $s1, $a2
    s0 = a1;                                                    // 0x0065ca18: move $s0, $a1
    a1 = 0;                                                     // 0x0065ca1c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0065ca20: jal 0x545580
    a0 = s0;                                                    // 0x0065ca24: move $a0, $s0
    if (v0 == 0) goto label_0x65ca74;                           // 0x0065ca28: beqz $v0, 0x65ca74
    /* nop */                                                   // 0x0065ca2c: nop 
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x0065ca30: lbu $v0, 5($s0)
    at = (s2 < 2) ? 1 : 0;                                      // 0x0065ca34: slti $at, $s2, 2
    v0 = v0 << 4;                                               // 0x0065ca38: sll $v0, $v0, 4
    if (at != 0) goto label_0x65ca64;                           // 0x0065ca3c: bnez $at, 0x65ca64
    s1 = s1 + v0;                                               // 0x0065ca40: addu $s1, $s1, $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0065ca44: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0065ca48: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0065ca4c: andi $v0, $v0, 0xffff
    lo = v0 / s2; hi = v0 % s2;                                 // 0x0065ca50: div $zero, $v0, $s2
    /* nop */                                                   // 0x0065ca54: nop 
    /* nop */                                                   // 0x0065ca58: nop 
    v0 = hi;                                                    // 0x0065ca5c: mfhi $v0
    s1 = s1 + v0;                                               // 0x0065ca60: addu $s1, $s1, $v0
label_0x65ca64:
    a0 = s0;                                                    // 0x0065ca64: move $a0, $s0
    a1 = s1;                                                    // 0x0065ca68: move $a1, $s1
    func_001b8a80();  // 1b8a80                                 // 0x0065ca6c: jal 0x1b8a80
    a2 = 0;                                                     // 0x0065ca70: move $a2, $zero
label_0x65ca74:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065ca74: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065ca78: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065ca7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065ca80: lq $s0, 0($sp)
    return;                                                     // 0x0065ca84: jr $ra
    sp = sp + 0x40;                                             // 0x0065ca88: addiu $sp, $sp, 0x40
}