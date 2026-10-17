void func_00630870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00630870: addiu $sp, $sp, -0x50
    v0 = 0x42c8 << 16;                                          // 0x00630874: lui $v0, 0x42c8
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00630878: sd $ra, 0x10($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0063087c: mtc1 $v0, $f2
    *(vec128_t*)(sp) = s0;                                      // 0x00630880: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x00630884: addiu $a1, $sp, 0x20
    FPU_F0 = *(float*)((a0) + 0xd18);  // Load float            // 0x00630888: lwc1 $f0, 0xd18($a0)
    s0 = a0;                                                    // 0x0063088c: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x00630890: lwc1 $f1, 0x38($a0)
    a2 = sp + 0x40;                                             // 0x00630894: addiu $a2, $sp, 0x40
    a3 = sp + 0x30;                                             // 0x00630898: addiu $a3, $sp, 0x30
    t0 = -1;                                                    // 0x0063089c: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006308a0: move $t1, $zero
    t2 = sp + 0x4c;                                             // 0x006308a4: addiu $t2, $sp, 0x4c
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006308a8: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006308ac: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x006308b0: swc1 $f0, 0x20($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006308b4: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0xd1c);  // Load float            // 0x006308b8: lwc1 $f0, 0xd1c($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006308bc: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x006308c0: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((a0) + 0xd20);  // Load float            // 0x006308c4: lwc1 $f0, 0xd20($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x006308c8: lwc1 $f1, 0x40($a0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006308cc: mul.s $f0, $f2, $f0
    a0 = s0 + 0x38;                                             // 0x006308d0: addiu $a0, $s0, 0x38
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006308d4: sub.s $f0, $f1, $f0
    func_00549660();  // 549660                                 // 0x006308d8: jal 0x549660
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x006308dc: swc1 $f0, 0x28($sp)
    if (v0 == 0) goto label_0x63092c;                           // 0x006308e0: beqz $v0, 0x63092c
    /* nop */                                                   // 0x006308e4: nop 
    a0 = *(int32_t*)((sp) + 0x4c);                              // 0x006308e8: lw $a0, 0x4c($sp)
    v1 = a0 & 1;                                                // 0x006308ec: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x63092c;                           // 0x006308f0: beqz $v1, 0x63092c
    v1 = 0x10 << 16;                                            // 0x006308f4: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x006308f8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x63092c;                           // 0x006308fc: beqz $v1, 0x63092c
    /* nop */                                                   // 0x00630900: nop 
    a0 = s0 + 0x38;                                             // 0x00630904: addiu $a0, $s0, 0x38
    a1 = sp + 0x40;                                             // 0x00630908: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x0063090c: jal 0x3434f0
    a2 = s0 + 0xd18;                                            // 0x00630910: addiu $a2, $s0, 0xd18
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00630914: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00630918: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0063091c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00630920: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00630924: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00630928: swc1 $f0, 0x4c($s0)
label_0x63092c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063092c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00630930: lq $s0, 0($sp)
    return;                                                     // 0x00630934: jr $ra
    sp = sp + 0x50;                                             // 0x00630938: addiu $sp, $sp, 0x50
}