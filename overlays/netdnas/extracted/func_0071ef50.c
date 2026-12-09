void func_0071ef50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071ef50: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071ef54: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0071ef58: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071ef5c: sd $s2, 0x10($sp)
    s2 = -1;                                                    // 0x0071ef60: addiu $s2, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071ef64: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071ef68: sd $ra, 0x18($sp)
    v1 = 0x72 << 16;                                            // 0x0071ef6c: lui $v1, 0x72
    v1 = 0x0071efb8;  // v1 + -0x1048                           // 0x0071ef70: addiu $v1, $v1, -0x1048
    v0 = g_0071efb8;  // Global at 0x0071efb8                   // 0x0071ef74: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71ef98;                           // 0x0071ef78: bnez $v0, 0x71ef98
    /* nop */                                                   // 0x0071ef7c: nop 
    a0 = 0x72 << 16;                                            // 0x0071ef80: lui $a0, 0x72
    a0 = 0x0071efcc;  // a0 + -0x1034                           // 0x0071ef84: addiu $a0, $a0, -0x1034
    a3 = g_0071efc0;  // Global at 0x0071efc0                   // 0x0071ef88: lw $a3, 8($v1)
    a1 = g_0071efc4;  // Global at 0x0071efc4                   // 0x0071ef8c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071ef90: jal 0x714f00
    a2 = g_0071efbc;  // Global at 0x0071efbc                   // 0x0071ef94: lw $a2, 4($v1)
label_0x71ef98:
    goto label_0x71efcc;                                        // 0x0071ef98: b 0x71efcc
    /* nop */                                                   // 0x0071ef9c: nop 
    func_00dfaf68();  // dfaf68                                 // 0x0071efa0: jal 0xdfaf68
    sp = *(int64_t*)((fp) + -0x1b31);                           // 0x0071efa4: ld $sp, -0x1b31($fp)
    t6 = v0 + -0x7568;                                          // 0x0071efa8: addiu $t6, $v0, -0x7568
    v1 = t0 + -0x6368;                                          // 0x0071efac: addiu $v1, $t0, -0x6368
    t8 = *(int16_t*)((t1) + 0x6303);                            // 0x0071efb0: lh $t8, 0x6303($t1)
    t2 = *(int16_t*)((k1) + -0x6025);                           // 0x0071efb4: lh $t2, -0x6025($k1)
    /* nop */                                                   // 0x0071efb8: nop 
    *(vec128_t*)((t9) + 0x186e) = sp;                           // 0x0071efbc: sq $sp, 0x186e($t9)
    VPU_VF25 = *(vec128_t*)0x4f22;  // Load 128-bit vector      // 0x0071efc0: lqc2 $vf25, 0x4f22($zero)
    *(vec128_t*)((t9) + 0x1832) = sp;                           // 0x0071efc4: sq $sp, 0x1832($t9)
    /* nop */                                                   // 0x0071efc8: nop 
label_0x71efcc:
    VPU_VF5 = *(vec128_t*)((a0) + 0x65ca);  // Load 128-bit vector  // 0x0071efcc: lqc2 $vf5, 0x65ca($a0)
    func_00118730();  // 118730                                 // 0x0071efd0: jal 0x118730
    a1 = COP0_REG26;  // Read system control register           // 0x0071efd4: mfc0 $a1, $26
    a1 = VPU_VF26;  // 128-bit move from VU0                    // 0x0071efd8: qmfc2 $a1, $vf26
    /* VU0: vmuli.y $vf23, $vf26, I */                          // 0x0071efdc: vmuli.y $vf23, $vf26, I
    VPU_VF5 = *(vec128_t*)((a0) + 0x69c6);  // Load 128-bit vector  // 0x0071efe0: lqc2 $vf5, 0x69c6($a0)
    if (a0 == a1) { a1 = COP0_REG26;  // Read system control register goto label_0x727760; }  // 0x0071efe4: beql $a0, $a1, 0x727760
    /* (delay slot executed only when the branch above is taken) */  // 0x0071efe8: mfc0 $a1, $26
    func_00118b38();  // 118b38                                 // 0x0071efec: jal 0x118b38
    /* .word 0x488561de (not an instruction) */                 // 0x0071eff0: .word 0x488561de
    /* VU0: vmuli.yw $vf23, $vf26, I */                         // 0x0071eff4: vmuli.yw $vf23, $vf26, I
    if (a0 == a1) { a1 = COP0_REG26;  // Read system control register goto label_0x73e574; }  // 0x0071eff8: beql $a0, $a1, 0x73e574
    /* (delay slot executed only when the branch above is taken) */  // 0x0071effc: mfc0 $a1, $26
    func_001189b8();  // 1189b8                                 // 0x0071f000: jal 0x1189b8
    /* .word 0x488561de (not an instruction) */                 // 0x0071f004: .word 0x488561de
    if (a0 <= 0) { /* .word 0x488561de (not an instruction) */ goto label_0x73a784; }  // 0x0071f008: blezl $a0, 0x73a784
    /* (delay slot executed only when the branch above is taken) */  // 0x0071f00c: .word 0x488561de
    /* .word 0x42c5d55e (not an instruction) */                 // 0x0071f010: .word 0x42c5d55e
    VPU_VF25 = *(vec128_t*)((k1) + -0x6263);  // Load 128-bit vector  // 0x0071f014: lqc2 $vf25, -0x6263($k1)
    if (a0 == a1) { /* .word 0x488561de (not an instruction) */ goto label_0x73a794; }  // 0x0071f018: beql $a0, $a1, 0x73a794
    /* (delay slot executed only when the branch above is taken) */  // 0x0071f01c: .word 0x488561de
    func_001189b8();  // 1189b8                                 // 0x0071f020: jal 0x1189b8
    a1 = COP0_REG26;  // Read system control register           // 0x0071f024: mfc0 $a1, $26
    goto label_0x71f058;                                        // 0x0071f028: b 0x71f058
    /* nop */                                                   // 0x0071f02c: nop 
    *(uint64_t*)((a3) + 0x4762) = s5;                           // 0x0071f030: sd $s5, 0x4762($a3)
    *(uint64_t*)((a1) + 0x7cfa) = t8;                           // 0x0071f034: sd $t8, 0x7cfa($a1)
    t2 = fp + -0x60c0;                                          // 0x0071f038: addiu $t2, $fp, -0x60c0
    *(uint8_t*)((k1) + 0xf59) = t7;                             // 0x0071f03c: sb $t7, 0xf59($k1)
    s2 = *(int32_t*)((s3) + -0xd2b);                            // 0x0071f040: lw $s2, -0xd2b($s3)
    t2 = *(int16_t*)((t1) + 0x6e93);                            // 0x0071f044: lh $t2, 0x6e93($t1)
    *(vec128_t*)((s3) + 0x1d3f) = t0;                           // 0x0071f048: sq $t0, 0x1d3f($s3)
    VPU_VF25 = *(vec128_t*)0x4f23;  // Load 128-bit vector      // 0x0071f04c: lqc2 $vf25, 0x4f23($zero)
    *(vec128_t*)((s3) + 0x1d63) = t0;                           // 0x0071f050: sq $t0, 0x1d63($s3)
    /* nop */                                                   // 0x0071f054: nop 
label_0x71f058:
    v0 = 0x72 << 16;                                            // 0x0071f058: lui $v0, 0x72
    v0 = 0x0071f048;  // v0 + -0xfb8                            // 0x0071f05c: addiu $v0, $v0, -0xfb8
    a0 = 0x72 << 16;                                            // 0x0071f060: lui $a0, 0x72
    a0 = 0x0071f028;  // a0 + -0xfd8                            // 0x0071f064: addiu $a0, $a0, -0xfd8
    a3 = g_0071f04c;  // Global at 0x0071f04c                   // 0x0071f068: lw $a3, 4($v0)
    a1 = g_0071f050;  // Global at 0x0071f050                   // 0x0071f06c: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071f070: jal 0x714f00
    a2 = g_0071f048;  // Global at 0x0071f048                   // 0x0071f074: lw $a2, 0($v0)
    v0 = s2;                                                    // 0x0071f078: move $v0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x0071f07c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071f080: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071f084: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071f088: ld $ra, 0x18($sp)
    return;                                                     // 0x0071f08c: jr $ra
    sp = sp + 0x20;                                             // 0x0071f090: addiu $sp, $sp, 0x20
}