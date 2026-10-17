void func_005f0d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005f0d10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005f0d14: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005f0d18: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x5f0d40;                          // 0x005f0d1c: beq $v0, $a1, 0x5f0d40
    v0 = 0x3f80 << 16;                                          // 0x005f0d20: lui $v0, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f0d24: mtc1 $zero, $f12
    a1 = (int64_t)a1 << 0x30;                                   // 0x005f0d28: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005f0d2c: dsra32 $a1, $a1, 0x10
    func_0057cb50();  // 57cb50                                 // 0x005f0d30: jal 0x57cb50
    FPU_F13 = FPU_F12;                                          // 0x005f0d34: mov.s $f13, $f12
    goto label_0x5f0d50;                                        // 0x005f0d38: b 0x5f0d50
    ra = *(int64_t*)(sp);                                       // 0x005f0d3c: ld $ra, 0($sp)
label_0x5f0d40:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f0d40: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f0d44: jal 0x55eb00
    /* nop */                                                   // 0x005f0d48: nop 
    ra = *(int64_t*)(sp);                                       // 0x005f0d4c: ld $ra, 0($sp)
label_0x5f0d50:
    return;                                                     // 0x005f0d50: jr $ra
    sp = sp + 0x10;                                             // 0x005f0d54: addiu $sp, $sp, 0x10
}