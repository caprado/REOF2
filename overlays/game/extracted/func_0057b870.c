void func_0057b870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057b870: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057b874: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057b878: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b87c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0057b880: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0057b884: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0057b888: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x0057b88c: jal 0x1afb50
    s0 = a2;                                                    // 0x0057b890: move $s0, $a2
    if (v0 == 0) goto label_0x57b9d0;                           // 0x0057b894: beqz $v0, 0x57b9d0
    /* nop */                                                   // 0x0057b898: nop 
    a0 = *(uint8_t*)((s2) + 0x2b);                              // 0x0057b89c: lbu $a0, 0x2b($s2)
    v1 = 1;                                                     // 0x0057b8a0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57b9d0;                          // 0x0057b8a4: beq $a0, $v1, 0x57b9d0
    /* nop */                                                   // 0x0057b8a8: nop 
    a2 = *(int8_t*)((s2) + 0x22);                               // 0x0057b8ac: lb $a2, 0x22($s2)
    a1 = (int64_t)s1 << 0x38;                                   // 0x0057b8b0: dsll32 $a1, $s1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057b8b4: dsra32 $a1, $a1, 0x18
    func_005ce480();  // 5ce480                                 // 0x0057b8b8: jal 0x5ce480
    a0 = sp + 0x40;                                             // 0x0057b8bc: addiu $a0, $sp, 0x40
    v0 = (int64_t)v0 << 0x38;                                   // 0x0057b8c0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057b8c4: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x57b8f8;                           // 0x0057b8c8: bgez $v0, 0x57b8f8
    v1 = 0x33;                                                  // 0x0057b8cc: addiu $v1, $zero, 0x33
    FPU_F0 = *(float*)((s2) + 0x10);  // Load float             // 0x0057b8d0: lwc1 $f0, 0x10($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b8d4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x0057b8d8: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)((s2) + 0x14);  // Load float             // 0x0057b8dc: lwc1 $f0, 0x14($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b8e0: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x0057b8e4: swc1 $f0, 0x44($sp)
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x0057b8e8: lwc1 $f0, 0x18($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b8ec: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x0057b8f0: swc1 $f0, 0x48($sp)
    v1 = 0x33;                                                  // 0x0057b8f4: addiu $v1, $zero, 0x33
label_0x57b8f8:
    at = 0x76 << 16;                                            // 0x0057b8f8: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057b8fc: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057b900: lui $a1, 0x76
    v0 = 0xe;                                                   // 0x0057b904: addiu $v0, $zero, 0xe
    at = 0x76 << 16;                                            // 0x0057b908: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057b90c: sb $v0, 0x601($at)
    a0 = sp + 0x40;                                             // 0x0057b910: addiu $a0, $sp, 0x40
    v0 = *(uint8_t*)(s2);                                       // 0x0057b914: lbu $v0, 0($s2)
    at = 0x76 << 16;                                            // 0x0057b918: lui $at, 0x76
    a1 = 0x00760606;  // a1 + 0x606                             // 0x0057b91c: addiu $a1, $a1, 0x606
    a2 = 0;                                                     // 0x0057b920: move $a2, $zero
    a3 = sp + 0x4f;                                             // 0x0057b924: addiu $a3, $sp, 0x4f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057b928: sb $v0, 0x603($at)
    at = 0x76 << 16;                                            // 0x0057b92c: lui $at, 0x76
    *(uint8_t*)((sp) + 0x4f) = 0;                               // 0x0057b930: sb $zero, 0x4f($sp)
    g_00760604 = s1;  // Global at 0x00760604                   // 0x0057b934: sb $s1, 0x604($at)
    at = 0x76 << 16;                                            // 0x0057b938: lui $at, 0x76
    func_006f01d0();  // 6f01d0                                 // 0x0057b93c: jal 0x6f01d0
    g_00760605 = s0;  // Global at 0x00760605                   // 0x0057b940: sb $s0, 0x605($at)
    a1 = 0x76 << 16;                                            // 0x0057b944: lui $a1, 0x76
    a0 = 8;                                                     // 0x0057b948: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057b94c: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057b950: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x0057b954: jal 0x1af640
    a3 = 4;                                                     // 0x0057b958: addiu $a3, $zero, 4
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0057b95c: lwc1 $f0, 0x40($sp)
    v1 = 0xff;                                                  // 0x0057b960: addiu $v1, $zero, 0xff
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b964: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b968: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057b96c: nop 
    *(uint32_t*)((s2) + 0x10) = a0;                             // 0x0057b970: sw $a0, 0x10($s2)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0057b974: lwc1 $f0, 0x44($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b978: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b97c: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057b980: nop 
    *(uint32_t*)((s2) + 0x14) = a0;                             // 0x0057b984: sw $a0, 0x14($s2)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0057b988: lwc1 $f0, 0x48($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057b98c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057b990: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057b994: nop 
    *(uint32_t*)((s2) + 0x18) = a0;                             // 0x0057b998: sw $a0, 0x18($s2)
    *(uint8_t*)((s2) + 0x22) = s1;                              // 0x0057b99c: sb $s1, 0x22($s2)
    *(uint8_t*)((s2) + 0x24) = s0;                              // 0x0057b9a0: sb $s0, 0x24($s2)
    *(uint8_t*)((s2) + 0x39) = 0;                               // 0x0057b9a4: sb $zero, 0x39($s2)
    a0 = *(uint8_t*)((s2) + 1);                                 // 0x0057b9a8: lbu $a0, 1($s2)
    if (a0 == v1) goto label_0x57b9d0;                          // 0x0057b9ac: beq $a0, $v1, 0x57b9d0
    /* nop */                                                   // 0x0057b9b0: nop 
    v0 = 0xdb0;                                                 // 0x0057b9b4: addiu $v0, $zero, 0xdb0
    a1 = s2;                                                    // 0x0057b9b8: move $a1, $s2
    v1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x0057b9bc: mult $v1, $a0, $v0
    v0 = 0x40 << 16;                                            // 0x0057b9c0: lui $v0, 0x40
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0057b9c4: addiu $v0, $v0, 0x3db0
    func_0057d4e0();  // 57d4e0                                 // 0x0057b9c8: jal 0x57d4e0
    a0 = v0 + v1;                                               // 0x0057b9cc: addu $a0, $v0, $v1
label_0x57b9d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057b9d0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057b9d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b9d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b9dc: lq $s0, 0($sp)
    return;                                                     // 0x0057b9e0: jr $ra
    sp = sp + 0x50;                                             // 0x0057b9e4: addiu $sp, $sp, 0x50
}