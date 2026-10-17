void func_00585940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00585940: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00585944: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00585948: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0058594c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00585950: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00585954: swc1 $f20, 0($sp)
    func_00545530();  // 545530                                 // 0x00585958: jal 0x545530
    FPU_F20 = FPU_F12;                                          // 0x0058595c: mov.s $f20, $f12
    a0 = s1;                                                    // 0x00585960: move $a0, $s1
    a1 = 0;                                                     // 0x00585964: move $a1, $zero
    FPU_F12 = FPU_F20;                                          // 0x00585968: mov.s $f12, $f20
    func_0055f8f0();  // 55f8f0                                 // 0x0058596c: jal 0x55f8f0
    a2 = 1;                                                     // 0x00585970: addiu $a2, $zero, 1
    a0 = s1;                                                    // 0x00585974: move $a0, $s1
    a1 = 1;                                                     // 0x00585978: addiu $a1, $zero, 1
    func_0055e930();  // 55e930                                 // 0x0058597c: jal 0x55e930
    FPU_F12 = FPU_F20;                                          // 0x00585980: mov.s $f12, $f20
    FPU_F12 = FPU_F20;                                          // 0x00585984: mov.s $f12, $f20
    a0 = s1;                                                    // 0x00585988: move $a0, $s1
    a1 = 0;                                                     // 0x0058598c: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x00585990: jal 0x55f8f0
    a2 = 0;                                                     // 0x00585994: move $a2, $zero
    FPU_F12 = *(float*)((s1) + 0x1f8);  // Load float           // 0x00585998: lwc1 $f12, 0x1f8($s1)
    s0 = v0 & 0xff;                                             // 0x0058599c: andi $s0, $v0, 0xff
    v0 = 0x3f80 << 16;                                          // 0x005859a0: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x005859a4: move $a0, $s1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005859a8: mtc1 $v0, $f0
    a1 = 0;                                                     // 0x005859ac: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005859b0: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005859b4: sub.s $f13, $f0, $f12
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005859b8: lw $v0, 0x34($s1)
    a1 = *(int32_t*)(v0);                                       // 0x005859bc: lw $a1, 0($v0)
    func_0055eea0();  // 55eea0                                 // 0x005859c0: jal 0x55eea0
    a0 = s1;                                                    // 0x005859c4: move $a0, $s1
    v0 = s0;                                                    // 0x005859c8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005859cc: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005859d0: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005859d4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005859d8: lq $s0, 0x10($sp)
    return;                                                     // 0x005859dc: jr $ra
    sp = sp + 0x40;                                             // 0x005859e0: addiu $sp, $sp, 0x40
}