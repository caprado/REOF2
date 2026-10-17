void func_0057a730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057a730: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0057a734: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057a738: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057a73c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0057a740: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x57a768;                          // 0x0057a744: bne $v1, $v0, 0x57a768
    s0 = a0;                                                    // 0x0057a748: move $s0, $a0
    v0 = 0x42dc << 16;                                          // 0x0057a74c: lui $v0, 0x42dc
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057a750: mtc1 $v0, $f12
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0057a754: mtc1 $zero, $f13
    func_0055e740();  // 55e740                                 // 0x0057a758: jal 0x55e740
    a1 = 0x12c;                                                 // 0x0057a75c: addiu $a1, $zero, 0x12c
    goto label_0x57a784;                                        // 0x0057a760: b 0x57a784
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a764: ld $ra, 0x10($sp)
label_0x57a768:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057a768: mtc1 $zero, $f12
    a1 = 0x64;                                                  // 0x0057a76c: addiu $a1, $zero, 0x64
    func_0055e740();  // 55e740                                 // 0x0057a770: jal 0x55e740
    FPU_F13 = FPU_F12;                                          // 0x0057a774: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0057a778: jal 0x55efb0
    a0 = s0;                                                    // 0x0057a77c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a780: ld $ra, 0x10($sp)
label_0x57a784:
    s0 = *(vec128_t*)(sp);                                      // 0x0057a784: lq $s0, 0($sp)
    return;                                                     // 0x0057a788: jr $ra
    sp = sp + 0x20;                                             // 0x0057a78c: addiu $sp, $sp, 0x20
}