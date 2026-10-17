void func_00105768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00105768: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x0010576c: sd $a2, 0x30($sp)
    a2 = sp + 0x30;                                             // 0x00105770: addiu $a2, $sp, 0x30
    *(uint64_t*)(sp) = ra;                                      // 0x00105774: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x38) = a3;                             // 0x00105778: sd $a3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = t0;                             // 0x0010577c: sd $t0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = t1;                             // 0x00105780: sd $t1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = t2;                             // 0x00105784: sd $t2, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = t3;                             // 0x00105788: sd $t3, 0x58($sp)
    *(float*)((sp) + 0x10) = FPU_F12;  // Store float           // 0x0010578c: swc1 $f12, 0x10($sp)
    *(float*)((sp) + 0x14) = FPU_F13;  // Store float           // 0x00105790: swc1 $f13, 0x14($sp)
    *(float*)((sp) + 0x18) = FPU_F14;  // Store float           // 0x00105794: swc1 $f14, 0x18($sp)
    *(float*)((sp) + 0x1c) = FPU_F15;  // Store float           // 0x00105798: swc1 $f15, 0x1c($sp)
    *(float*)((sp) + 0x20) = FPU_F16;  // Store float           // 0x0010579c: swc1 $f16, 0x20($sp)
    *(float*)((sp) + 0x24) = FPU_F17;  // Store float           // 0x001057a0: swc1 $f17, 0x24($sp)
    *(float*)((sp) + 0x28) = FPU_F18;  // Store float           // 0x001057a4: swc1 $f18, 0x28($sp)
    func_0010ce10();  // 10ce10                                 // 0x001057a8: jal 0x10ce10
    *(float*)((sp) + 0x2c) = FPU_F19;  // Store float           // 0x001057ac: swc1 $f19, 0x2c($sp)
    ra = *(int64_t*)(sp);                                       // 0x001057b0: ld $ra, 0($sp)
    return;                                                     // 0x001057b4: jr $ra
    sp = sp + 0x60;                                             // 0x001057b8: addiu $sp, $sp, 0x60
}