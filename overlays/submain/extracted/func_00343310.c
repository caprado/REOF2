/** @category utility/math @status complete @author caprado */
void func_00343310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00343310: addiu $sp, $sp, -0x50
    a0 = a0 & 0xffff;                                           // 0x00343314: andi $a0, $a0, 0xffff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00343318: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0034331c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00343320: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00343324: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00343328: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x0034332c: move $s1, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00343330: swc1 $f21, 4($sp)
    s0 = a3;                                                    // 0x00343334: move $s0, $a3
    func_00191d30();  // 191d30                                 // 0x00343338: jal 0x191d30
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0034333c: swc1 $f20, 0($sp)
    a0 = s2 & 0xffff;                                           // 0x00343340: andi $a0, $s2, 0xffff
    func_00191d30();  // 191d30                                 // 0x00343344: jal 0x191d30
    FPU_F21 = FPU_F0;                                           // 0x00343348: mov.s $f21, $f0
    a0 = s1 & 0xffff;                                           // 0x0034334c: andi $a0, $s1, 0xffff
    func_00191d30();  // 191d30                                 // 0x00343350: jal 0x191d30
    FPU_F20 = FPU_F0;                                           // 0x00343354: mov.s $f20, $f0
    a0 = s0;                                                    // 0x00343358: move $a0, $s0
    FPU_F12 = FPU_F21;                                          // 0x0034335c: mov.s $f12, $f21
    FPU_F13 = FPU_F20;                                          // 0x00343360: mov.s $f13, $f20
    func_00190080();  // 190080                                 // 0x00343364: jal 0x190080
    FPU_F14 = FPU_F0;                                           // 0x00343368: mov.s $f14, $f0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0034336c: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00343370: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00343374: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00343378: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0034337c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00343380: lq $s0, 0x10($sp)
    return;                                                     // 0x00343384: jr $ra
    sp = sp + 0x50;                                             // 0x00343388: addiu $sp, $sp, 0x50
}