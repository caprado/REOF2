void func_00611cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00611cf0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00611cf4: sd $ra, 0x10($sp)
    v0 = sp + 0x70;                                             // 0x00611cf8: addiu $v0, $sp, 0x70
    *(vec128_t*)(sp) = s0;                                      // 0x00611cfc: sq $s0, 0($sp)
    a3 = sp + 0x20;                                             // 0x00611d00: addiu $a3, $sp, 0x20
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00611d04: lwc1 $f2, 0($a1)
    s0 = a2;                                                    // 0x00611d08: move $s0, $a2
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00611d0c: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00611d10: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00611d14: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00611d18: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00611d1c: swc1 $f0, 8($v0)
    v0 = *(int16_t*)((a0) + 0x90);                              // 0x00611d20: lh $v0, 0x90($a0)
    a1 = *(int16_t*)((a0) + 0x92);                              // 0x00611d24: lh $a1, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x00611d28: lh $a2, 0x94($a0)
    func_00343310();  // 343310                                 // 0x00611d2c: jal 0x343310
    a0 = v0;                                                    // 0x00611d30: move $a0, $v0
    a0 = sp + 0x60;                                             // 0x00611d34: addiu $a0, $sp, 0x60
    a1 = sp + 0x70;                                             // 0x00611d38: addiu $a1, $sp, 0x70
    func_00191780();  // 191780                                 // 0x00611d3c: jal 0x191780
    a2 = sp + 0x20;                                             // 0x00611d40: addiu $a2, $sp, 0x20
    v1 = sp + 0x60;                                             // 0x00611d44: addiu $v1, $sp, 0x60
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00611d48: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00611d4c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00611d50: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x00611d54: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x00611d58: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00611d5c: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00611d60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00611d64: lq $s0, 0($sp)
    return;                                                     // 0x00611d68: jr $ra
    sp = sp + 0x80;                                             // 0x00611d6c: addiu $sp, $sp, 0x80
}