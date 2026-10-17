void func_0058dbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058dbf0: addiu $sp, $sp, -0x40
    v1 = 0x72 << 16;                                            // 0x0058dbf4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058dbf8: sd $ra, 0x10($sp)
    a1 = 0x72 << 16;                                            // 0x0058dbfc: lui $a1, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x0058dc00: sq $s0, 0($sp)
    v1 = 0x00718728;  // v1 + -0x78d8                           // 0x0058dc04: addiu $v1, $v1, -0x78d8
    v0 = g_00718728;  // Global at 0x00718728                   // 0x0058dc08: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0058dc0c: lwc1 $f0, 8($v1)
    a2 = sp + 0x30;                                             // 0x0058dc10: addiu $a2, $sp, 0x30
    a1 = 0x00718738;  // a1 + -0x78c8                           // 0x0058dc14: addiu $a1, $a1, -0x78c8
    s0 = a0;                                                    // 0x0058dc18: move $s0, $a0
    *(uint64_t*)(a2) = v0;                                      // 0x0058dc1c: sd $v0, 0($a2)
    v1 = sp + 0x20;                                             // 0x0058dc20: addiu $v1, $sp, 0x20
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0058dc24: swc1 $f0, 8($a2)
    v0 = g_00718738;  // Global at 0x00718738                   // 0x0058dc28: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0058dc2c: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x0058dc30: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0058dc34: swc1 $f0, 8($v1)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0058dc38: lw $v0, 0x34($a0)
    a1 = *(int32_t*)((v0) + 0x850);                             // 0x0058dc3c: lw $a1, 0x850($v0)
    func_001917f0();  // 1917f0                                 // 0x0058dc40: jal 0x1917f0
    a0 = a2;                                                    // 0x0058dc44: move $a0, $a2
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0058dc48: lw $v0, 0x34($s0)
    a0 = sp + 0x30;                                             // 0x0058dc4c: addiu $a0, $sp, 0x30
    a1 = a0;                                                    // 0x0058dc50: move $a1, $a0
    v0 = *(int32_t*)((v0) + 0x850);                             // 0x0058dc54: lw $v0, 0x850($v0)
    func_003434f0();  // 3434f0                                 // 0x0058dc58: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x0058dc5c: addiu $a2, $v0, 0x30
    a0 = sp + 0x20;                                             // 0x0058dc60: addiu $a0, $sp, 0x20
    a2 = sp + 0x30;                                             // 0x0058dc64: addiu $a2, $sp, 0x30
    func_003434f0();  // 3434f0                                 // 0x0058dc68: jal 0x3434f0
    a1 = a0;                                                    // 0x0058dc6c: move $a1, $a0
    a0 = sp + 0x20;                                             // 0x0058dc70: addiu $a0, $sp, 0x20
    a1 = sp + 0x3f;                                             // 0x0058dc74: addiu $a1, $sp, 0x3f
    func_005f2b60();  // 5f2b60                                 // 0x0058dc78: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0058dc7c: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x0058dc80: lwc1 $f1, 0x184($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0058dc84: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x58dc98;                          // 0x0058dc88: bc1t 0x58dc98
    a0 = sp + 0x30;                                             // 0x0058dc8c: addiu $a0, $sp, 0x30
    func_005b1db0();  // 5b1db0                                 // 0x0058dc90: jal 0x5b1db0
    /* nop */                                                   // 0x0058dc94: nop 
label_0x58dc98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058dc98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058dc9c: lq $s0, 0($sp)
    return;                                                     // 0x0058dca0: jr $ra
    sp = sp + 0x40;                                             // 0x0058dca4: addiu $sp, $sp, 0x40
}