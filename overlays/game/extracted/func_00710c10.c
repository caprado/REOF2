void func_00710c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00710c10: mtc1 $a0, $f0
    sp = sp + -0x30;                                            // 0x00710c14: addiu $sp, $sp, -0x30
    FPU_F13 = FPU_F12;                                          // 0x00710c18: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00710c1c: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00710c20: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x00710c24: sq $s0, 0($sp)
    a0 = a1;                                                    // 0x00710c28: move $a0, $a1
    s0 = a2;                                                    // 0x00710c2c: move $s0, $a2
    func_00545580();  // 545580                                 // 0x00710c30: jal 0x545580
    a1 = 0;                                                     // 0x00710c34: move $a1, $zero
    if (v0 == 0) goto label_0x710c6c;                           // 0x00710c38: beqz $v0, 0x710c6c
    /* nop */                                                   // 0x00710c3c: nop 
    v1 = g_0024a610;  // Global at 0x0024a610 (gp-0x6ae0)       // 0x00710c40: ld $v1, -0x6ae0($gp)
    v0 = s0 << 2;                                               // 0x00710c44: sll $v0, $s0, 2
    t0 = sp + 0x28;                                             // 0x00710c48: addiu $t0, $sp, 0x28
    v0 = v0 + sp;                                               // 0x00710c4c: addu $v0, $v0, $sp
    a0 = 0;                                                     // 0x00710c50: move $a0, $zero
    a1 = 0;                                                     // 0x00710c54: move $a1, $zero
    a2 = 6;                                                     // 0x00710c58: addiu $a2, $zero, 6
    *(uint64_t*)(t0) = v1;                                      // 0x00710c5c: sd $v1, 0($t0)
    FPU_F12 = *(float*)((v0) + 0x28);  // Load float            // 0x00710c60: lwc1 $f12, 0x28($v0)
    func_00595390();  // 595390                                 // 0x00710c64: jal 0x595390
    a3 = 0;                                                     // 0x00710c68: move $a3, $zero
label_0x710c6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00710c6c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00710c70: lq $s0, 0($sp)
    return;                                                     // 0x00710c74: jr $ra
    sp = sp + 0x30;                                             // 0x00710c78: addiu $sp, $sp, 0x30
}