void func_0057dcf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057dcf0: mtc1 $a0, $f0
    sp = sp + -0x20;                                            // 0x0057dcf4: addiu $sp, $sp, -0x20
    FPU_F13 = FPU_F12;                                          // 0x0057dcf8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057dcfc: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057dd00: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0057dd04: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0057dd08: move $s0, $a1
    a1 = 0;                                                     // 0x0057dd0c: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057dd10: jal 0x545580
    a0 = s0;                                                    // 0x0057dd14: move $a0, $s0
    if (v0 == 0) goto label_0x57dd2c;                           // 0x0057dd18: beqz $v0, 0x57dd2c
    /* nop */                                                   // 0x0057dd1c: nop 
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x0057dd20: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x0057dd24: jal 0x543260
    a0 = s0;                                                    // 0x0057dd28: move $a0, $s0
label_0x57dd2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057dd2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057dd30: lq $s0, 0($sp)
    return;                                                     // 0x0057dd34: jr $ra
    sp = sp + 0x20;                                             // 0x0057dd38: addiu $sp, $sp, 0x20
}