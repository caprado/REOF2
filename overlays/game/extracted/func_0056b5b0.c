void func_0056b5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0056b5b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056b5b4: sd $ra, 0x30($sp)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b5b8: mtc1 $a0, $f0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0056b5bc: sq $s1, 0x20($sp)
    v0 = sp + 0x40;                                             // 0x0056b5c0: addiu $v0, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0056b5c4: sq $s0, 0x10($sp)
    a0 = a1;                                                    // 0x0056b5c8: move $a0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0056b5cc: swc1 $f20, 0($sp)
    s1 = a2;                                                    // 0x0056b5d0: move $s1, $a2
    FPU_F3 = *(float*)(a3);  // Load float                      // 0x0056b5d4: lwc1 $f3, 0($a3)
    s0 = t0;                                                    // 0x0056b5d8: move $s0, $t0
    FPU_F2 = *(float*)((a3) + 4);  // Load float                // 0x0056b5dc: lwc1 $f2, 4($a3)
    a1 = 1;                                                     // 0x0056b5e0: addiu $a1, $zero, 1
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x0056b5e4: lwc1 $f1, 8($a3)
    FPU_F20 = FPU_F12;                                          // 0x0056b5e8: mov.s $f20, $f12
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056b5ec: cvt.s.w $f12, $f0
    *(float*)(v0) = FPU_F3;  // Store float                     // 0x0056b5f0: swc1 $f3, 0($v0)
    *(float*)((v0) + 4) = FPU_F2;  // Store float               // 0x0056b5f4: swc1 $f2, 4($v0)
    func_00545580();  // 545580                                 // 0x0056b5f8: jal 0x545580
    *(float*)((v0) + 8) = FPU_F1;  // Store float               // 0x0056b5fc: swc1 $f1, 8($v0)
    if (v0 == 0) goto label_0x56b61c;                           // 0x0056b600: beqz $v0, 0x56b61c
    a0 = s1;                                                    // 0x0056b604: move $a0, $s1
    a3 = s0;                                                    // 0x0056b608: move $a3, $s0
    FPU_F12 = FPU_F20;                                          // 0x0056b60c: mov.s $f12, $f20
    a1 = 0;                                                     // 0x0056b610: move $a1, $zero
    func_005b27f0();  // 5b27f0                                 // 0x0056b614: jal 0x5b27f0
    a2 = sp + 0x40;                                             // 0x0056b618: addiu $a2, $sp, 0x40
label_0x56b61c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056b61c: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0056b620: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0056b624: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0056b628: lq $s0, 0x10($sp)
    return;                                                     // 0x0056b62c: jr $ra
    sp = sp + 0x50;                                             // 0x0056b630: addiu $sp, $sp, 0x50
}