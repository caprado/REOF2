void func_00585660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00585660: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00585664: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585668: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058566c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00585670: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x58569c;                          // 0x00585674: bne $v1, $v0, 0x58569c
    s0 = a0;                                                    // 0x00585678: move $s0, $a0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058567c: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x00585680: addiu $a1, $zero, 0x11
    func_0057cc60();  // 57cc60                                 // 0x00585684: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x00585688: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0058568c: jal 0x55efb0
    a0 = s0;                                                    // 0x00585690: move $a0, $s0
    goto label_0x5856b8;                                        // 0x00585694: b 0x5856b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585698: ld $ra, 0x10($sp)
label_0x58569c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058569c: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x005856a0: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x005856a4: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005856a8: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x005856ac: jal 0x55efb0
    a0 = s0;                                                    // 0x005856b0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005856b4: ld $ra, 0x10($sp)
label_0x5856b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005856b8: lq $s0, 0($sp)
    return;                                                     // 0x005856bc: jr $ra
    sp = sp + 0x20;                                             // 0x005856c0: addiu $sp, $sp, 0x20
}