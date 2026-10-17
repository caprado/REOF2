void func_005eb980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eb980: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eb984: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eb988: sq $s0, 0($sp)
    if (a1 != 0) goto label_0x5eb99c;                           // 0x005eb98c: bnez $a1, 0x5eb99c
    s0 = a0;                                                    // 0x005eb990: move $s0, $a0
    goto label_0x5eb9c0;                                        // 0x005eb994: b 0x5eb9c0
    v0 = 0;                                                     // 0x005eb998: move $v0, $zero
label_0x5eb99c:
    a0 = s0 + 0x38;                                             // 0x005eb99c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005eb9a0: jal 0x349ed0
    a1 = a1 + 0x38;                                             // 0x005eb9a4: addiu $a1, $a1, 0x38
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005eb9a8: lh $v1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eb9ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eb9b0: dsra32 $v0, $v0, 0x10
    v0 = v0 - v1;                                               // 0x005eb9b4: subu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005eb9b8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005eb9bc: dsra32 $v0, $v0, 0x10
label_0x5eb9c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eb9c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005eb9c4: lq $s0, 0($sp)
    return;                                                     // 0x005eb9c8: jr $ra
    sp = sp + 0x20;                                             // 0x005eb9cc: addiu $sp, $sp, 0x20
}