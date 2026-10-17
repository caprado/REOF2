void func_005b2bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b2bf0: addiu $sp, $sp, -0x30
    a2 = 0xff;                                                  // 0x005b2bf4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b2bf8: sd $ra, 0x10($sp)
    a1 = sp + 0x2f;                                             // 0x005b2bfc: addiu $a1, $sp, 0x2f
    *(vec128_t*)(sp) = s0;                                      // 0x005b2c00: sq $s0, 0($sp)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005b2c04: lwc1 $f0, 0($a0)
    s0 = a0;                                                    // 0x005b2c08: move $s0, $a0
    func_005f2b60();  // 5f2b60                                 // 0x005b2c0c: jal 0x5f2b60
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x005b2c10: swc1 $f0, 0x20($sp)
    v0 = 0x4040 << 16;                                          // 0x005b2c14: lui $v0, 0x4040
    a2 = -1;                                                    // 0x005b2c18: addiu $a2, $zero, -1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2c1c: mtc1 $v0, $f1
    t2 = 0x63 << 16;                                            // 0x005b2c20: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b2c24: move $a0, $zero
    a1 = sp + 0x20;                                             // 0x005b2c28: addiu $a1, $sp, 0x20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b2c2c: add.s $f0, $f1, $f0
    v0 = 1 << 16;                                               // 0x005b2c30: lui $v0, 1
    a3 = 7;                                                     // 0x005b2c34: addiu $a3, $zero, 7
    t0 = a2;                                                    // 0x005b2c38: move $t0, $a2
    t2 = 0x00628840;  // t2 + -0x77c0                           // 0x005b2c3c: addiu $t2, $t2, -0x77c0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2c40: ori $t1, $v0, 0xa193
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x005b2c44: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005b2c48: lwc1 $f0, 8($s0)
    func_00627180();  // 627180                                 // 0x005b2c4c: jal 0x627180
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x005b2c50: swc1 $f0, 0x28($sp)
    if (v0 == 0) goto label_0x5b2c68;                           // 0x005b2c54: beqz $v0, 0x5b2c68
    v1 = 0x5a;                                                  // 0x005b2c58: addiu $v1, $zero, 0x5a
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x005b2c5c: sh $v1, 0x12($v0)
    FPU_F0 = *(float*)((gp) + -0x7f64);  // Load float          // 0x005b2c60: lwc1 $f0, -0x7f64($gp)
    *(float*)((v0) + 0xf0) = FPU_F0;  // Store float            // 0x005b2c64: swc1 $f0, 0xf0($v0)
label_0x5b2c68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b2c68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2c6c: lq $s0, 0($sp)
    return;                                                     // 0x005b2c70: jr $ra
    sp = sp + 0x30;                                             // 0x005b2c74: addiu $sp, $sp, 0x30
}