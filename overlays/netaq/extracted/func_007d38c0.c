void func_007d38c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d38c0: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x007d38c4: lui $v1, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x007d38c8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x007d38cc: lui $at, 0x49
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d38d0: lbu $t1, 0x12bd($at)
    a1 = 2;                                                     // 0x007d38d4: addiu $a1, $zero, 2
    v0 = 0x18;                                                  // 0x007d38d8: addiu $v0, $zero, 0x18
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x007d38dc: addiu $v1, $v1, -0x42d0
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d38e0: sb $v0, 0x11($sp)
    a2 = 0;                                                     // 0x007d38e4: move $a2, $zero
    *(uint8_t*)((sp) + 0x12) = 0;                               // 0x007d38e8: sb $zero, 0x12($sp)
    v0 = sp + 0x14;                                             // 0x007d38ec: addiu $v0, $sp, 0x14
    *(uint8_t*)((sp) + 0x10) = a1;                              // 0x007d38f0: sb $a1, 0x10($sp)
    a3 = 1;                                                     // 0x007d38f4: addiu $a3, $zero, 1
    *(uint8_t*)((sp) + 0x13) = a1;                              // 0x007d38f8: sb $a1, 0x13($sp)
    t0 = t1 << 4;                                               // 0x007d38fc: sll $t0, $t1, 4
    a1 = sp + 0x10;                                             // 0x007d3900: addiu $a1, $sp, 0x10
    t0 = t0 + t1;                                               // 0x007d3904: addu $t0, $t0, $t1
    t0 = t0 << 8;                                               // 0x007d3908: sll $t0, $t0, 8
    v1 = v1 + t0;                                               // 0x007d390c: addu $v1, $v1, $t0
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x007d3910: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x007d3914: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x007d3918: lwc1 $f0, 0x40($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007d391c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007d3920: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007d3924: swc1 $f0, 8($v0)
    v0 = *(int16_t*)((v1) + 0x92);                              // 0x007d3928: lh $v0, 0x92($v1)
    *(uint16_t*)((sp) + 0x22) = a0;                             // 0x007d392c: sh $a0, 0x22($sp)
    *(uint16_t*)((sp) + 0x20) = v0;                             // 0x007d3930: sh $v0, 0x20($sp)
    a0 = 7;                                                     // 0x007d3934: addiu $a0, $zero, 7
    func_007d4900();  // 7d4900                                 // 0x007d3938: jal 0x7d4900
    *(uint16_t*)((sp) + 0x24) = t1;                             // 0x007d393c: sh $t1, 0x24($sp)
    ra = *(int64_t*)(sp);                                       // 0x007d3940: ld $ra, 0($sp)
    return;                                                     // 0x007d3944: jr $ra
    sp = sp + 0x30;                                             // 0x007d3948: addiu $sp, $sp, 0x30
}