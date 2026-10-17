void func_007d3f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d3f60: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x007d3f64: lui $v1, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x007d3f68: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x007d3f6c: lui $at, 0x49
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3f70: lbu $t1, 0x12bd($at)
    a1 = 2;                                                     // 0x007d3f74: addiu $a1, $zero, 2
    v0 = 0x18;                                                  // 0x007d3f78: addiu $v0, $zero, 0x18
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x007d3f7c: addiu $v1, $v1, -0x42d0
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d3f80: sb $v0, 0x11($sp)
    a2 = 0;                                                     // 0x007d3f84: move $a2, $zero
    *(uint8_t*)((sp) + 0x12) = 0;                               // 0x007d3f88: sb $zero, 0x12($sp)
    v0 = sp + 0x14;                                             // 0x007d3f8c: addiu $v0, $sp, 0x14
    *(uint8_t*)((sp) + 0x10) = a1;                              // 0x007d3f90: sb $a1, 0x10($sp)
    a3 = 1;                                                     // 0x007d3f94: addiu $a3, $zero, 1
    *(uint8_t*)((sp) + 0x13) = a1;                              // 0x007d3f98: sb $a1, 0x13($sp)
    t0 = t1 << 4;                                               // 0x007d3f9c: sll $t0, $t1, 4
    a1 = sp + 0x10;                                             // 0x007d3fa0: addiu $a1, $sp, 0x10
    t0 = t0 + t1;                                               // 0x007d3fa4: addu $t0, $t0, $t1
    t0 = t0 << 8;                                               // 0x007d3fa8: sll $t0, $t0, 8
    v1 = v1 + t0;                                               // 0x007d3fac: addu $v1, $v1, $t0
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x007d3fb0: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x007d3fb4: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x007d3fb8: lwc1 $f0, 0x40($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007d3fbc: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007d3fc0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007d3fc4: swc1 $f0, 8($v0)
    v0 = *(int16_t*)((v1) + 0x92);                              // 0x007d3fc8: lh $v0, 0x92($v1)
    *(uint16_t*)((sp) + 0x22) = a0;                             // 0x007d3fcc: sh $a0, 0x22($sp)
    *(uint16_t*)((sp) + 0x20) = v0;                             // 0x007d3fd0: sh $v0, 0x20($sp)
    a0 = 7;                                                     // 0x007d3fd4: addiu $a0, $zero, 7
    func_007d2940();  // 7d2940                                 // 0x007d3fd8: jal 0x7d2940
    *(uint16_t*)((sp) + 0x24) = t1;                             // 0x007d3fdc: sh $t1, 0x24($sp)
    ra = *(int64_t*)(sp);                                       // 0x007d3fe0: ld $ra, 0($sp)
    return;                                                     // 0x007d3fe4: jr $ra
    sp = sp + 0x30;                                             // 0x007d3fe8: addiu $sp, $sp, 0x30
}