void func_00677c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677c70: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00677c74: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677c78: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677c7c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00677c80: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0xd84);  // Load float            // 0x00677c84: lwc1 $f2, 0xd84($a0)
    s0 = a0;                                                    // 0x00677c88: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 0xd88);  // Load float            // 0x00677c8c: lwc1 $f1, 0xd88($a0)
    FPU_F0 = *(float*)((a0) + 0xd8c);  // Load float            // 0x00677c90: lwc1 $f0, 0xd8c($a0)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x00677c94: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x00677c98: swc1 $f1, 0xc64($a0)
    func_0055eb00();  // 55eb00                                 // 0x00677c9c: jal 0x55eb00
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x00677ca0: swc1 $f0, 0xc68($a0)
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00677ca4: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00677ca8: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00677cac: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00677cb0: addiu $a1, $s0, 0xc60
    func_00687ad0();  // 687ad0                                 // 0x00677cb4: jal 0x687ad0
    a0 = s0;                                                    // 0x00677cb8: move $a0, $s0
    if (v0 != 0) goto label_0x677ce8;                           // 0x00677cbc: bnez $v0, 0x677ce8
    /* nop */                                                   // 0x00677cc0: nop 
    v0 = 0x4248 << 16;                                          // 0x00677cc4: lui $v0, 0x4248
    a0 = s0 + 0xc60;                                            // 0x00677cc8: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677ccc: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x00677cd0: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x00677cd4: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x677ce8;                           // 0x00677cd8: beqz $v0, 0x677ce8
    a0 = s0;                                                    // 0x00677cdc: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x00677ce0: jal 0x684c50
    /* nop */                                                   // 0x00677ce4: nop 
label_0x677ce8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677ce8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677cec: lq $s0, 0($sp)
    return;                                                     // 0x00677cf0: jr $ra
    sp = sp + 0x20;                                             // 0x00677cf4: addiu $sp, $sp, 0x20
}