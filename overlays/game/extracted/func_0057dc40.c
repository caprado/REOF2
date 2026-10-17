void func_0057dc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057dc40: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0057dc44: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0057dc48: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057dc4c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057dc50: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057dc54: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057dc58: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057dc5c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057dc60: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057dc64: move $s1, $a2
    s0 = a3;                                                    // 0x0057dc68: move $s0, $a3
    a1 = 0;                                                     // 0x0057dc6c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057dc70: jal 0x545580
    a0 = s2;                                                    // 0x0057dc74: move $a0, $s2
    if (v0 == 0) goto label_0x57dcc8;                           // 0x0057dc78: beqz $v0, 0x57dcc8
    v1 = (int64_t)s1 << 0x38;                                   // 0x0057dc7c: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057dc80: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x57dcb0;                           // 0x0057dc84: beqz $v1, 0x57dcb0
    a1 = s0 & 0xff;                                             // 0x0057dc88: andi $a1, $s0, 0xff
    v0 = 2;                                                     // 0x0057dc8c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x57dca0;                          // 0x0057dc90: beq $v1, $v0, 0x57dca0
    /* nop */                                                   // 0x0057dc94: nop 
    goto label_0x57dccc;                                        // 0x0057dc98: b 0x57dccc
    v0 = 0;                                                     // 0x0057dc9c: move $v0, $zero
label_0x57dca0:
    v0 = *(uint8_t*)((s2) + 0x115);                             // 0x0057dca0: lbu $v0, 0x115($s2)
    v0 = v0 | 1;                                                // 0x0057dca4: ori $v0, $v0, 1
    goto label_0x57dcc8;                                        // 0x0057dca8: b 0x57dcc8
    *(uint8_t*)((s2) + 0x115) = v0;                             // 0x0057dcac: sb $v0, 0x115($s2)
label_0x57dcb0:
    a0 = s2;                                                    // 0x0057dcb0: move $a0, $s2
    a2 = 1;                                                     // 0x0057dcb4: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0057dcb8: jal 0x5abda0
    *(uint8_t*)((s2) + 0x115) = 0;                              // 0x0057dcbc: sb $zero, 0x115($s2)
    goto label_0x57dccc;                                        // 0x0057dcc0: b 0x57dccc
    v0 = 1;                                                     // 0x0057dcc4: addiu $v0, $zero, 1
label_0x57dcc8:
    v0 = 0;                                                     // 0x0057dcc8: move $v0, $zero
label_0x57dccc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057dccc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057dcd0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057dcd4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057dcd8: lq $s0, 0($sp)
    return;                                                     // 0x0057dcdc: jr $ra
    sp = sp + 0x40;                                             // 0x0057dce0: addiu $sp, $sp, 0x40
}