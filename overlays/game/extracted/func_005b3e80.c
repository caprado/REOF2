void func_005b3e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b3e80: addiu $sp, $sp, -0x30
    v0 = 0x41f0 << 16;                                          // 0x005b3e84: lui $v0, 0x41f0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b3e88: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b3e8c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x005b3e90: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x005b3e94: addiu $a1, $sp, 0x20
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x005b3e98: lwc1 $f3, 0($a0)
    v0 = 1 << 16;                                               // 0x005b3e9c: lui $v0, 1
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x005b3ea0: lwc1 $f2, 4($a0)
    at = 0x72 << 16;                                            // 0x005b3ea4: lui $at, 0x72
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005b3ea8: lwc1 $f1, 8($a0)
    s0 = a0;                                                    // 0x005b3eac: move $s0, $a0
    a3 = 0x87;                                                  // 0x005b3eb0: addiu $a3, $zero, 0x87
    t0 = 0;                                                     // 0x005b3eb4: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3eb8: ori $t1, $v0, 0xa193
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005b3ebc: swc1 $f3, 0($a1)
    a0 = 0;                                                     // 0x005b3ec0: move $a0, $zero
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005b3ec4: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005b3ec8: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x005b3ecc: lwc1 $f1, 0x24($sp)
    a2 = g_0071f5c7;  // Global at 0x0071f5c7                   // 0x005b3ed0: lbu $a2, -0xa39($at)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b3ed4: add.s $f0, $f1, $f0
    func_00627170();  // 627170                                 // 0x005b3ed8: jal 0x627170
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x005b3edc: swc1 $f0, 0x24($sp)
    at = 0x72 << 16;                                            // 0x005b3ee0: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3ee4: lui $v0, 1
    a2 = g_0071f5d2;  // Global at 0x0071f5d2                   // 0x005b3ee8: lbu $a2, -0xa2e($at)
    a0 = 0;                                                     // 0x005b3eec: move $a0, $zero
    a1 = s0;                                                    // 0x005b3ef0: move $a1, $s0
    a3 = 0x92;                                                  // 0x005b3ef4: addiu $a3, $zero, 0x92
    t0 = 0;                                                     // 0x005b3ef8: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b3efc: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3f00: ori $t1, $v0, 0xa193
    at = 0x72 << 16;                                            // 0x005b3f04: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3f08: lui $v0, 1
    a2 = g_0071f5d2;  // Global at 0x0071f5d2                   // 0x005b3f0c: lbu $a2, -0xa2e($at)
    a1 = s0;                                                    // 0x005b3f10: move $a1, $s0
    a0 = 0;                                                     // 0x005b3f14: move $a0, $zero
    a3 = 0x92;                                                  // 0x005b3f18: addiu $a3, $zero, 0x92
    t0 = 0;                                                     // 0x005b3f1c: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b3f20: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3f24: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5b3f34;                           // 0x005b3f28: beqz $v0, 0x5b3f34
    v1 = 3;                                                     // 0x005b3f2c: addiu $v1, $zero, 3
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x005b3f30: sh $v1, 0xc($v0)
label_0x5b3f34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b3f34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3f38: lq $s0, 0($sp)
    return;                                                     // 0x005b3f3c: jr $ra
    sp = sp + 0x30;                                             // 0x005b3f40: addiu $sp, $sp, 0x30
}