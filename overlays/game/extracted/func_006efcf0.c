void func_006efcf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006efcf0: addiu $sp, $sp, -0x30
    at = 0x76 << 16;                                            // 0x006efcf4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006efcf8: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x006efcfc: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006efd00: sq $s0, 0($sp)
    a3 = sp + 0x2f;                                             // 0x006efd04: addiu $a3, $sp, 0x2f
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006efd08: lwc1 $f0, 0xc60($a0)
    s0 = a0;                                                    // 0x006efd0c: move $s0, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006efd10: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006efd14: mfc1 $v0, $f0
    /* nop */                                                   // 0x006efd18: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006efd1c: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x006efd20: lwc1 $f0, 0xc64($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006efd24: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006efd28: mfc1 $v0, $f0
    /* nop */                                                   // 0x006efd2c: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006efd30: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006efd34: lwc1 $f0, 0xc68($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006efd38: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006efd3c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006efd40: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006efd44: sw $v0, 0x18($a1)
    v0 = *(uint8_t*)((a0) + 0xc48);                             // 0x006efd48: lbu $v0, 0xc48($a0)
    *(uint8_t*)((a1) + 0x2a) = v0;                              // 0x006efd4c: sb $v0, 0x2a($a1)
    v0 = *(uint8_t*)((a0) + 0xc48);                             // 0x006efd50: lbu $v0, 0xc48($a0)
    a1 = 0x76 << 16;                                            // 0x006efd54: lui $a1, 0x76
    a1 = 0x00760604;  // a1 + 0x604                             // 0x006efd58: addiu $a1, $a1, 0x604
    g_0076060b = v0;  // Global at 0x0076060b                   // 0x006efd5c: sb $v0, 0x60b($at)
    a0 = s0 + 0xc60;                                            // 0x006efd60: addiu $a0, $s0, 0xc60
    func_006f01d0();  // 6f01d0                                 // 0x006efd64: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x006efd68: sb $zero, 0x2f($sp)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006efd6c: lbu $v1, 9($s0)
    at = 0x76 << 16;                                            // 0x006efd70: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006efd74: sb $v1, 0x60c($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006efd78: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006efd7c: lq $s0, 0($sp)
    return;                                                     // 0x006efd80: jr $ra
    sp = sp + 0x30;                                             // 0x006efd84: addiu $sp, $sp, 0x30
}