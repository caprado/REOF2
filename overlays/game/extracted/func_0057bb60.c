void func_0057bb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0057bb60: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057bb64: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057bb68: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057bb6c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0057bb70: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057bb74: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057bb78: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057bb7c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057bb80: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0057bb84: jal 0x1afb50
    s0 = a3;                                                    // 0x0057bb88: move $s0, $a3
    if (v0 == 0) goto label_0x57bcd4;                           // 0x0057bb8c: beqz $v0, 0x57bcd4
    /* nop */                                                   // 0x0057bb90: nop 
    a0 = *(uint8_t*)((s3) + 0x2b);                              // 0x0057bb94: lbu $a0, 0x2b($s3)
    v1 = 1;                                                     // 0x0057bb98: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57bcd4;                          // 0x0057bb9c: beq $a0, $v1, 0x57bcd4
    /* nop */                                                   // 0x0057bba0: nop 
    a2 = *(int8_t*)((s3) + 0x22);                               // 0x0057bba4: lb $a2, 0x22($s3)
    a1 = (int64_t)s2 << 0x38;                                   // 0x0057bba8: dsll32 $a1, $s2, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057bbac: dsra32 $a1, $a1, 0x18
    func_005ce480();  // 5ce480                                 // 0x0057bbb0: jal 0x5ce480
    a0 = sp + 0x50;                                             // 0x0057bbb4: addiu $a0, $sp, 0x50
    v0 = (int64_t)v0 << 0x38;                                   // 0x0057bbb8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057bbbc: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x57bbf0;                           // 0x0057bbc0: bgez $v0, 0x57bbf0
    v1 = 0x3a;                                                  // 0x0057bbc4: addiu $v1, $zero, 0x3a
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x0057bbc8: lwc1 $f0, 0x10($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bbcc: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0057bbd0: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x0057bbd4: lwc1 $f0, 0x14($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bbd8: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0057bbdc: swc1 $f0, 0x54($sp)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x0057bbe0: lwc1 $f0, 0x18($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bbe4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0057bbe8: swc1 $f0, 0x58($sp)
    v1 = 0x3a;                                                  // 0x0057bbec: addiu $v1, $zero, 0x3a
label_0x57bbf0:
    at = 0x76 << 16;                                            // 0x0057bbf0: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057bbf4: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057bbf8: lui $a1, 0x76
    v0 = 0x10;                                                  // 0x0057bbfc: addiu $v0, $zero, 0x10
    at = 0x76 << 16;                                            // 0x0057bc00: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057bc04: sb $v0, 0x601($at)
    a0 = sp + 0x50;                                             // 0x0057bc08: addiu $a0, $sp, 0x50
    v0 = *(uint8_t*)(s3);                                       // 0x0057bc0c: lbu $v0, 0($s3)
    at = 0x76 << 16;                                            // 0x0057bc10: lui $at, 0x76
    a1 = 0x00760608;  // a1 + 0x608                             // 0x0057bc14: addiu $a1, $a1, 0x608
    a2 = 0;                                                     // 0x0057bc18: move $a2, $zero
    a3 = sp + 0x5f;                                             // 0x0057bc1c: addiu $a3, $sp, 0x5f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057bc20: sb $v0, 0x603($at)
    at = 0x76 << 16;                                            // 0x0057bc24: lui $at, 0x76
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0057bc28: sb $zero, 0x5f($sp)
    g_00760604 = s2;  // Global at 0x00760604                   // 0x0057bc2c: sb $s2, 0x604($at)
    at = 0x76 << 16;                                            // 0x0057bc30: lui $at, 0x76
    g_00760605 = s1;  // Global at 0x00760605                   // 0x0057bc34: sb $s1, 0x605($at)
    at = 0x76 << 16;                                            // 0x0057bc38: lui $at, 0x76
    func_006f01d0();  // 6f01d0                                 // 0x0057bc3c: jal 0x6f01d0
    g_00760606 = s0;  // Global at 0x00760606                   // 0x0057bc40: sh $s0, 0x606($at)
    a1 = 0x76 << 16;                                            // 0x0057bc44: lui $a1, 0x76
    a0 = 8;                                                     // 0x0057bc48: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057bc4c: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x0057bc50: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x0057bc54: jal 0x1af640
    a3 = 4;                                                     // 0x0057bc58: addiu $a3, $zero, 4
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0057bc5c: lwc1 $f0, 0x50($sp)
    v1 = 0xff;                                                  // 0x0057bc60: addiu $v1, $zero, 0xff
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057bc64: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057bc68: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057bc6c: nop 
    *(uint32_t*)((s3) + 0x10) = a0;                             // 0x0057bc70: sw $a0, 0x10($s3)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0057bc74: lwc1 $f0, 0x54($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057bc78: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057bc7c: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057bc80: nop 
    *(uint32_t*)((s3) + 0x14) = a0;                             // 0x0057bc84: sw $a0, 0x14($s3)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0057bc88: lwc1 $f0, 0x58($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057bc8c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057bc90: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057bc94: nop 
    *(uint32_t*)((s3) + 0x18) = a0;                             // 0x0057bc98: sw $a0, 0x18($s3)
    *(uint8_t*)((s3) + 0x22) = s2;                              // 0x0057bc9c: sb $s2, 0x22($s3)
    *(uint8_t*)((s3) + 0x24) = s1;                              // 0x0057bca0: sb $s1, 0x24($s3)
    *(uint16_t*)((s3) + 0x3e) = s0;                             // 0x0057bca4: sh $s0, 0x3e($s3)
    *(uint8_t*)((s3) + 0x39) = 0;                               // 0x0057bca8: sb $zero, 0x39($s3)
    a0 = *(uint8_t*)((s3) + 1);                                 // 0x0057bcac: lbu $a0, 1($s3)
    if (a0 == v1) goto label_0x57bcd4;                          // 0x0057bcb0: beq $a0, $v1, 0x57bcd4
    /* nop */                                                   // 0x0057bcb4: nop 
    v0 = 0xdb0;                                                 // 0x0057bcb8: addiu $v0, $zero, 0xdb0
    a1 = s3;                                                    // 0x0057bcbc: move $a1, $s3
    v1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x0057bcc0: mult $v1, $a0, $v0
    v0 = 0x40 << 16;                                            // 0x0057bcc4: lui $v0, 0x40
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0057bcc8: addiu $v0, $v0, 0x3db0
    func_0057d4e0();  // 57d4e0                                 // 0x0057bccc: jal 0x57d4e0
    a0 = v0 + v1;                                               // 0x0057bcd0: addu $a0, $v0, $v1
label_0x57bcd4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057bcd4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057bcd8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057bcdc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057bce0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057bce4: lq $s0, 0($sp)
    return;                                                     // 0x0057bce8: jr $ra
    sp = sp + 0x60;                                             // 0x0057bcec: addiu $sp, $sp, 0x60
}