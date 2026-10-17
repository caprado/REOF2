void func_007025b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007025b0: addiu $sp, $sp, -0x20
    v0 = 0x41a0 << 16;                                          // 0x007025b4: lui $v0, 0x41a0
    *(uint64_t*)(sp) = ra;                                      // 0x007025b8: sd $ra, 0($sp)
    v1 = sp + 0x10;                                             // 0x007025bc: addiu $v1, $sp, 0x10
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x007025c0: lwc1 $f3, 0x38($a0)
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x007025c4: lwc1 $f2, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x007025c8: lwc1 $f1, 0x40($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007025cc: mtc1 $v0, $f0
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x007025d0: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x007025d4: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x007025d8: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)((sp) + 0x14);  // Load float             // 0x007025dc: lwc1 $f1, 0x14($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007025e0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x007025e4: swc1 $f0, 0x14($sp)
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x007025e8: lbu $v0, 2($a1)
    if (v0 == 0) goto label_0x7025fc;                           // 0x007025ec: beqz $v0, 0x7025fc
    v0 = 0x20 << 16;                                            // 0x007025f0: lui $v0, 0x20
    goto label_0x702620;                                        // 0x007025f4: b 0x702620
    v0 = 0x20 << 16;                                            // 0x007025f8: lui $v0, 0x20
label_0x7025fc:
    a0 = v1;                                                    // 0x007025fc: move $a0, $v1
    a1 = a1 + 0x38;                                             // 0x00702600: addiu $a1, $a1, 0x38
    a3 = 0;                                                     // 0x00702604: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00702608: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x0070260c: jal 0x549a00
    t0 = sp + 0x1c;                                             // 0x00702610: addiu $t0, $sp, 0x1c
    v0 = (int64_t)v0 << 0x38;                                   // 0x00702614: dsll32 $v0, $v0, 0x18
    goto label_0x702640;                                        // 0x00702618: b 0x702640
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070261c: dsra32 $v0, $v0, 0x18
label_0x702620:
    a0 = v1;                                                    // 0x00702620: move $a0, $v1
    a1 = a1 + 0x38;                                             // 0x00702624: addiu $a1, $a1, 0x38
    a3 = 0;                                                     // 0x00702628: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x0070262c: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00702630: jal 0x549a00
    t0 = sp + 0x1c;                                             // 0x00702634: addiu $t0, $sp, 0x1c
    v0 = (int64_t)v0 << 0x38;                                   // 0x00702638: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070263c: dsra32 $v0, $v0, 0x18
label_0x702640:
    ra = *(int64_t*)(sp);                                       // 0x00702640: ld $ra, 0($sp)
    return;                                                     // 0x00702644: jr $ra
    sp = sp + 0x20;                                             // 0x00702648: addiu $sp, $sp, 0x20
}