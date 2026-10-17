void func_0057bfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0057bfe0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057bfe4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057bfe8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057bfec: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0057bff0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057bff4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057bff8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057bffc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057c000: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0057c004: jal 0x1afb50
    s0 = a3;                                                    // 0x0057c008: move $s0, $a3
    a0 = 1;                                                     // 0x0057c00c: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x57c088;                          // 0x0057c010: bne $v0, $a0, 0x57c088
    /* nop */                                                   // 0x0057c014: nop 
    v1 = *(uint8_t*)((s3) + 0x2b);                              // 0x0057c018: lbu $v1, 0x2b($s3)
    if (v1 == a0) goto label_0x57c0cc;                          // 0x0057c01c: beq $v1, $a0, 0x57c0cc
    v1 = 0x4f;                                                  // 0x0057c020: addiu $v1, $zero, 0x4f
    at = 0x76 << 16;                                            // 0x0057c024: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057c028: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057c02c: lui $a1, 0x76
    v0 = 0xe;                                                   // 0x0057c030: addiu $v0, $zero, 0xe
    at = 0x76 << 16;                                            // 0x0057c034: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057c038: sb $v0, 0x601($at)
    a0 = s2;                                                    // 0x0057c03c: move $a0, $s2
    v0 = *(uint8_t*)(s3);                                       // 0x0057c040: lbu $v0, 0($s3)
    at = 0x76 << 16;                                            // 0x0057c044: lui $at, 0x76
    a1 = 0x00760604;  // a1 + 0x604                             // 0x0057c048: addiu $a1, $a1, 0x604
    a2 = 0;                                                     // 0x0057c04c: move $a2, $zero
    a3 = sp + 0x5f;                                             // 0x0057c050: addiu $a3, $sp, 0x5f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057c054: sb $v0, 0x603($at)
    func_006f01d0();  // 6f01d0                                 // 0x0057c058: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0057c05c: sb $zero, 0x5f($sp)
    at = 0x76 << 16;                                            // 0x0057c060: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x0057c064: lui $a1, 0x76
    g_0076060b = s1;  // Global at 0x0076060b                   // 0x0057c068: sb $s1, 0x60b($at)
    a0 = 8;                                                     // 0x0057c06c: addiu $a0, $zero, 8
    at = 0x76 << 16;                                            // 0x0057c070: lui $at, 0x76
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057c074: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057c078: move $a2, $zero
    a3 = 4;                                                     // 0x0057c07c: addiu $a3, $zero, 4
    func_001af640();  // 1af640                                 // 0x0057c080: jal 0x1af640
    g_0076060c = s0;  // Global at 0x0076060c                   // 0x0057c084: sb $s0, 0x60c($at)
label_0x57c088:
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0057c088: lwc1 $f0, 0($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c08c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c090: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057c094: nop 
    *(uint32_t*)((s3) + 0x10) = v1;                             // 0x0057c098: sw $v1, 0x10($s3)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x0057c09c: lwc1 $f0, 4($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c0a0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c0a4: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057c0a8: nop 
    *(uint32_t*)((s3) + 0x14) = v1;                             // 0x0057c0ac: sw $v1, 0x14($s3)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x0057c0b0: lwc1 $f0, 8($s2)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c0b4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c0b8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057c0bc: nop 
    *(uint32_t*)((s3) + 0x18) = v1;                             // 0x0057c0c0: sw $v1, 0x18($s3)
    *(uint8_t*)((s3) + 0x2a) = s1;                              // 0x0057c0c4: sb $s1, 0x2a($s3)
    *(uint8_t*)((s3) + 0x40) = s0;                              // 0x0057c0c8: sb $s0, 0x40($s3)
label_0x57c0cc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057c0cc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057c0d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057c0d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c0d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c0dc: lq $s0, 0($sp)
    return;                                                     // 0x0057c0e0: jr $ra
    sp = sp + 0x60;                                             // 0x0057c0e4: addiu $sp, $sp, 0x60
}