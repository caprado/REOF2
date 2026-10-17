void func_0063e600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063e600: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063e604: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063e608: sq $s0, 0($sp)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0063e60c: lwc1 $f2, 0($a1)
    s0 = a0;                                                    // 0x0063e610: move $s0, $a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0063e614: lwc1 $f1, 4($a1)
    a0 = sp + 0x20;                                             // 0x0063e618: addiu $a0, $sp, 0x20
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0063e61c: lwc1 $f0, 8($a1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0063e620: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x0063e624: swc1 $f1, 4($a0)
    func_00191b30();  // 191b30                                 // 0x0063e628: jal 0x191b30
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0063e62c: swc1 $f0, 8($a0)
    func_0063e590();  // 63e590                                 // 0x0063e630: jal 0x63e590
    a0 = sp + 0x20;                                             // 0x0063e634: addiu $a0, $sp, 0x20
    v1 = *(uint8_t*)((s0) + 0x2b);                              // 0x0063e638: lbu $v1, 0x2b($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063e63c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063e640: lq $s0, 0($sp)
    v0 = v1 & v0;                                               // 0x0063e644: and $v0, $v1, $v0
    return;                                                     // 0x0063e648: jr $ra
    sp = sp + 0x30;                                             // 0x0063e64c: addiu $sp, $sp, 0x30
}