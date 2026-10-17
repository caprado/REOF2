void func_0057c0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0057c0f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057c0f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057c0f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057c0fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0057c100: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c104: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057c108: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057c10c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057c110: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0057c114: jal 0x1afb50
    s0 = a3;                                                    // 0x0057c118: move $s0, $a3
    if (v0 == 0) goto label_0x57c20c;                           // 0x0057c11c: beqz $v0, 0x57c20c
    /* nop */                                                   // 0x0057c120: nop 
    a0 = *(uint8_t*)((s3) + 0x2b);                              // 0x0057c124: lbu $a0, 0x2b($s3)
    v1 = 1;                                                     // 0x0057c128: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57c20c;                          // 0x0057c12c: beq $a0, $v1, 0x57c20c
    v1 = 0x33;                                                  // 0x0057c130: addiu $v1, $zero, 0x33
    at = 0x76 << 16;                                            // 0x0057c134: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057c138: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057c13c: lui $a1, 0x76
    v0 = 0xe;                                                   // 0x0057c140: addiu $v0, $zero, 0xe
    at = 0x76 << 16;                                            // 0x0057c144: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057c148: sb $v0, 0x601($at)
    a0 = s1;                                                    // 0x0057c14c: move $a0, $s1
    v0 = *(uint8_t*)(s3);                                       // 0x0057c150: lbu $v0, 0($s3)
    at = 0x76 << 16;                                            // 0x0057c154: lui $at, 0x76
    a1 = 0x00760606;  // a1 + 0x606                             // 0x0057c158: addiu $a1, $a1, 0x606
    a2 = 0;                                                     // 0x0057c15c: move $a2, $zero
    a3 = sp + 0x5f;                                             // 0x0057c160: addiu $a3, $sp, 0x5f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057c164: sb $v0, 0x603($at)
    at = 0x76 << 16;                                            // 0x0057c168: lui $at, 0x76
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0057c16c: sb $zero, 0x5f($sp)
    g_00760604 = s2;  // Global at 0x00760604                   // 0x0057c170: sb $s2, 0x604($at)
    at = 0x76 << 16;                                            // 0x0057c174: lui $at, 0x76
    func_006f01d0();  // 6f01d0                                 // 0x0057c178: jal 0x6f01d0
    g_00760605 = s0;  // Global at 0x00760605                   // 0x0057c17c: sb $s0, 0x605($at)
    a1 = 0x76 << 16;                                            // 0x0057c180: lui $a1, 0x76
    a0 = 8;                                                     // 0x0057c184: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057c188: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057c18c: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x0057c190: jal 0x1af640
    a3 = 4;                                                     // 0x0057c194: addiu $a3, $zero, 4
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0057c198: lwc1 $f0, 0($s1)
    v1 = 0xff;                                                  // 0x0057c19c: addiu $v1, $zero, 0xff
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c1a0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c1a4: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057c1a8: nop 
    *(uint32_t*)((s3) + 0x10) = a0;                             // 0x0057c1ac: sw $a0, 0x10($s3)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0057c1b0: lwc1 $f0, 4($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c1b4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c1b8: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057c1bc: nop 
    *(uint32_t*)((s3) + 0x14) = a0;                             // 0x0057c1c0: sw $a0, 0x14($s3)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x0057c1c4: lwc1 $f0, 8($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c1c8: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c1cc: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057c1d0: nop 
    *(uint32_t*)((s3) + 0x18) = a0;                             // 0x0057c1d4: sw $a0, 0x18($s3)
    *(uint8_t*)((s3) + 0x22) = s2;                              // 0x0057c1d8: sb $s2, 0x22($s3)
    *(uint8_t*)((s3) + 0x24) = s0;                              // 0x0057c1dc: sb $s0, 0x24($s3)
    *(uint8_t*)((s3) + 0x39) = 0;                               // 0x0057c1e0: sb $zero, 0x39($s3)
    a0 = *(uint8_t*)((s3) + 1);                                 // 0x0057c1e4: lbu $a0, 1($s3)
    if (a0 == v1) goto label_0x57c20c;                          // 0x0057c1e8: beq $a0, $v1, 0x57c20c
    /* nop */                                                   // 0x0057c1ec: nop 
    v0 = 0xdb0;                                                 // 0x0057c1f0: addiu $v0, $zero, 0xdb0
    a1 = s3;                                                    // 0x0057c1f4: move $a1, $s3
    v1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x0057c1f8: mult $v1, $a0, $v0
    v0 = 0x40 << 16;                                            // 0x0057c1fc: lui $v0, 0x40
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0057c200: addiu $v0, $v0, 0x3db0
    func_0057d4e0();  // 57d4e0                                 // 0x0057c204: jal 0x57d4e0
    a0 = v0 + v1;                                               // 0x0057c208: addu $a0, $v0, $v1
label_0x57c20c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057c20c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057c210: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057c214: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c218: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c21c: lq $s0, 0($sp)
    return;                                                     // 0x0057c220: jr $ra
    sp = sp + 0x60;                                             // 0x0057c224: addiu $sp, $sp, 0x60
}