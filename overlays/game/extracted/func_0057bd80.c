void func_0057bd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057bd80: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0057bd84: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057bd88: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057bd8c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0057bd90: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057bd94: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0057bd98: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057bd9c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0057bda0: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0057bda4: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x0057bda8: move $s1, $a3
    func_001afb50();  // 1afb50                                 // 0x0057bdac: jal 0x1afb50
    s0 = t0;                                                    // 0x0057bdb0: move $s0, $t0
    a0 = 1;                                                     // 0x0057bdb4: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x57be38;                          // 0x0057bdb8: bne $v0, $a0, 0x57be38
    /* nop */                                                   // 0x0057bdbc: nop 
    v1 = *(uint8_t*)((s4) + 0x2b);                              // 0x0057bdc0: lbu $v1, 0x2b($s4)
    if (v1 == a0) goto label_0x57bea0;                          // 0x0057bdc4: beq $v1, $a0, 0x57bea0
    v1 = 0x4d;                                                  // 0x0057bdc8: addiu $v1, $zero, 0x4d
    at = 0x76 << 16;                                            // 0x0057bdcc: lui $at, 0x76
    g_00760600 = v1;  // Global at 0x00760600                   // 0x0057bdd0: sb $v1, 0x600($at)
    a1 = 0x76 << 16;                                            // 0x0057bdd4: lui $a1, 0x76
    v0 = 0x10;                                                  // 0x0057bdd8: addiu $v0, $zero, 0x10
    at = 0x76 << 16;                                            // 0x0057bddc: lui $at, 0x76
    g_00760601 = v0;  // Global at 0x00760601                   // 0x0057bde0: sb $v0, 0x601($at)
    a0 = s3;                                                    // 0x0057bde4: move $a0, $s3
    v0 = *(uint8_t*)(s4);                                       // 0x0057bde8: lbu $v0, 0($s4)
    at = 0x76 << 16;                                            // 0x0057bdec: lui $at, 0x76
    a1 = 0x00760604;  // a1 + 0x604                             // 0x0057bdf0: addiu $a1, $a1, 0x604
    a2 = 0;                                                     // 0x0057bdf4: move $a2, $zero
    a3 = sp + 0x6f;                                             // 0x0057bdf8: addiu $a3, $sp, 0x6f
    g_00760603 = v0;  // Global at 0x00760603                   // 0x0057bdfc: sb $v0, 0x603($at)
    func_006f01d0();  // 6f01d0                                 // 0x0057be00: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x6f) = 0;                               // 0x0057be04: sb $zero, 0x6f($sp)
    at = 0x76 << 16;                                            // 0x0057be08: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x0057be0c: lui $a1, 0x76
    g_0076060c = s2;  // Global at 0x0076060c                   // 0x0057be10: sh $s2, 0x60c($at)
    a0 = 8;                                                     // 0x0057be14: addiu $a0, $zero, 8
    at = 0x76 << 16;                                            // 0x0057be18: lui $at, 0x76
    a1 = 0x00760600;  // a1 + 0x600                             // 0x0057be1c: addiu $a1, $a1, 0x600
    g_0076060e = s1;  // Global at 0x0076060e                   // 0x0057be20: sb $s1, 0x60e($at)
    a2 = 0;                                                     // 0x0057be24: move $a2, $zero
    at = 0x76 << 16;                                            // 0x0057be28: lui $at, 0x76
    a3 = 4;                                                     // 0x0057be2c: addiu $a3, $zero, 4
    func_001af640();  // 1af640                                 // 0x0057be30: jal 0x1af640
    g_0076060b = s0;  // Global at 0x0076060b                   // 0x0057be34: sb $s0, 0x60b($at)
label_0x57be38:
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0057be38: lwc1 $f0, 0($s3)
    a0 = 1;                                                     // 0x0057be3c: addiu $a0, $zero, 1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057be40: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057be44: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057be48: nop 
    *(uint32_t*)((s4) + 0x10) = v1;                             // 0x0057be4c: sw $v1, 0x10($s4)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0057be50: lwc1 $f0, 4($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057be54: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057be58: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057be5c: nop 
    *(uint32_t*)((s4) + 0x14) = v1;                             // 0x0057be60: sw $v1, 0x14($s4)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0057be64: lwc1 $f0, 8($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057be68: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057be6c: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057be70: nop 
    *(uint32_t*)((s4) + 0x18) = v1;                             // 0x0057be74: sw $v1, 0x18($s4)
    *(uint16_t*)((s4) + 0x1c) = s2;                             // 0x0057be78: sh $s2, 0x1c($s4)
    *(uint8_t*)((s4) + 0x45) = s1;                              // 0x0057be7c: sb $s1, 0x45($s4)
    *(uint8_t*)((s4) + 0x40) = s0;                              // 0x0057be80: sb $s0, 0x40($s4)
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x0057be84: lbu $v1, 2($s4)
    if (v1 != a0) goto label_0x57bea0;                          // 0x0057be88: bne $v1, $a0, 0x57bea0
    /* nop */                                                   // 0x0057be8c: nop 
    v1 = *(uint8_t*)((s4) + 0x46);                              // 0x0057be90: lbu $v1, 0x46($s4)
    if (v1 != a0) goto label_0x57bea0;                          // 0x0057be94: bne $v1, $a0, 0x57bea0
    /* nop */                                                   // 0x0057be98: nop 
    *(uint8_t*)((s4) + 0x39) = 0;                               // 0x0057be9c: sb $zero, 0x39($s4)
label_0x57bea0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0057bea0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0057bea4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057bea8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057beac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057beb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057beb4: lq $s0, 0($sp)
    return;                                                     // 0x0057beb8: jr $ra
    sp = sp + 0x70;                                             // 0x0057bebc: addiu $sp, $sp, 0x70
}