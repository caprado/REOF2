void func_0057bec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057bec0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057bec4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057bec8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057becc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0057bed0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057bed4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0057bed8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057bedc: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0057bee0: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0057bee4: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x0057bee8: move $s1, $a3
    func_001afb50();  // 1afb50                                 // 0x0057beec: jal 0x1afb50
    s0 = t0;                                                    // 0x0057bef0: move $s0, $t0
    a0 = 1;                                                     // 0x0057bef4: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x57bf78;                          // 0x0057bef8: bne $v0, $a0, 0x57bf78
    /* nop */                                                   // 0x0057befc: nop 
    v1 = *(uint8_t*)((s4) + 0x2b);                              // 0x0057bf00: lbu $v1, 0x2b($s4)
    if (v1 == a0) goto label_0x57bfc0;                          // 0x0057bf04: beq $v1, $a0, 0x57bfc0
    v1 = 0x4e;                                                  // 0x0057bf08: addiu $v1, $zero, 0x4e
    at = 0x76 << 16;                                            // 0x0057bf0c: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057bf10: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057bf14: lui $a1, 0x76
    v0 = 0x10;                                                  // 0x0057bf18: addiu $v0, $zero, 0x10
    at = 0x76 << 16;                                            // 0x0057bf1c: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057bf20: sb $v0, 0x601($at)
    a0 = s3;                                                    // 0x0057bf24: move $a0, $s3
    v0 = *(uint8_t*)(s4);                                       // 0x0057bf28: lbu $v0, 0($s4)
    at = 0x76 << 16;                                            // 0x0057bf2c: lui $at, 0x76
    a1 = 0x00760604;  // a1 + 0x604                             // 0x0057bf30: addiu $a1, $a1, 0x604
    a2 = 0;                                                     // 0x0057bf34: move $a2, $zero
    a3 = sp + 0x6f;                                             // 0x0057bf38: addiu $a3, $sp, 0x6f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057bf3c: sb $v0, 0x603($at)
    func_006f01d0();  // 6f01d0                                 // 0x0057bf40: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x6f) = 0;                               // 0x0057bf44: sb $zero, 0x6f($sp)
    at = 0x76 << 16;                                            // 0x0057bf48: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x0057bf4c: lui $a1, 0x76
    g_0076060c = s2;  // Global at 0x0076060c                   // 0x0057bf50: sh $s2, 0x60c($at)
    a0 = 8;                                                     // 0x0057bf54: addiu $a0, $zero, 8
    at = 0x76 << 16;                                            // 0x0057bf58: lui $at, 0x76
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057bf5c: addiu $a1, $a1, 0x600
    g_0076060e = s1;  // Global at 0x0076060e                   // 0x0057bf60: sb $s1, 0x60e($at)
    a2 = 0;                                                     // 0x0057bf64: move $a2, $zero
    at = 0x76 << 16;                                            // 0x0057bf68: lui $at, 0x76
    a3 = 4;                                                     // 0x0057bf6c: addiu $a3, $zero, 4
    func_001af640();  // 1af640                                 // 0x0057bf70: jal 0x1af640
    g_0076060b = s0;  // Global at 0x0076060b                   // 0x0057bf74: sb $s0, 0x60b($at)
label_0x57bf78:
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0057bf78: lwc1 $f0, 0($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057bf7c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057bf80: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057bf84: nop 
    *(uint32_t*)((s4) + 0x10) = v1;                             // 0x0057bf88: sw $v1, 0x10($s4)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0057bf8c: lwc1 $f0, 4($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057bf90: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057bf94: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057bf98: nop 
    *(uint32_t*)((s4) + 0x14) = v1;                             // 0x0057bf9c: sw $v1, 0x14($s4)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0057bfa0: lwc1 $f0, 8($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057bfa4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057bfa8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057bfac: nop 
    *(uint32_t*)((s4) + 0x18) = v1;                             // 0x0057bfb0: sw $v1, 0x18($s4)
    *(uint16_t*)((s4) + 0x1c) = s2;                             // 0x0057bfb4: sh $s2, 0x1c($s4)
    *(uint8_t*)((s4) + 0x45) = s1;                              // 0x0057bfb8: sb $s1, 0x45($s4)
    *(uint8_t*)((s4) + 0x40) = s0;                              // 0x0057bfbc: sb $s0, 0x40($s4)
label_0x57bfc0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057bfc0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0057bfc4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057bfc8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057bfcc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057bfd0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057bfd4: lq $s0, 0($sp)
    return;                                                     // 0x0057bfd8: jr $ra
    sp = sp + 0x70;                                             // 0x0057bfdc: addiu $sp, $sp, 0x70
}