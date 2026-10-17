void func_00654000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x72 << 16;                                            // 0x00654000: lui $a1, 0x72
    sp = sp + -0x20;                                            // 0x00654004: addiu $sp, $sp, -0x20
    a1 = 0x007200f0;  // a1 + 0xf0                              // 0x00654008: addiu $a1, $a1, 0xf0
    t0 = 0x72 << 16;                                            // 0x0065400c: lui $t0, 0x72
    v1 = g_007200f0;  // Global at 0x007200f0                   // 0x00654010: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00654014: lwc1 $f0, 8($a1)
    t1 = sp + 0x10;                                             // 0x00654018: addiu $t1, $sp, 0x10
    t0 = 0x00720100;  // t0 + 0x100                             // 0x0065401c: addiu $t0, $t0, 0x100
    a3 = sp + 0;                                                // 0x00654020: addiu $a3, $sp, 0
    a2 = 2;                                                     // 0x00654024: addiu $a2, $zero, 2
    *(uint64_t*)(t1) = v1;                                      // 0x00654028: sd $v1, 0($t1)
    *(float*)((t1) + 8) = FPU_F0;  // Store float               // 0x0065402c: swc1 $f0, 8($t1)
    v1 = g_00720100;  // Global at 0x00720100                   // 0x00654030: ld $v1, 0($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x00654034: lwc1 $f0, 8($t0)
    *(uint64_t*)(a3) = v1;                                      // 0x00654038: sd $v1, 0($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x0065403c: swc1 $f0, 8($a3)
    a3 = *(uint8_t*)((a0) + 5);                                 // 0x00654040: lbu $a3, 5($a0)
    v1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00654044: lw $v1, -0x6144($gp)
    if (a3 == a2) goto label_0x65412c;                          // 0x00654048: beq $a3, $a2, 0x65412c
    a1 = 0;                                                     // 0x0065404c: move $a1, $zero
    goto label_0x654138;                                        // 0x00654050: b 0x654138
    sp = sp + 0x20;                                             // 0x00654054: addiu $sp, $sp, 0x20
label_0x654058:
    a2 = *(int8_t*)(v1);                                        // 0x00654058: lb $a2, 0($v1)
    if (a2 == 0) goto label_0x654120;                           // 0x0065405c: beqz $a2, 0x654120
    at = (a1 < 4) ? 1 : 0;                                      // 0x00654060: slti $at, $a1, 4
    a3 = *(uint8_t*)((v1) + 3);                                 // 0x00654064: lbu $a3, 3($v1)
    a2 = 0x3f;                                                  // 0x00654068: addiu $a2, $zero, 0x3f
    if (a3 != a2) goto label_0x65411c;                          // 0x0065406c: bne $a3, $a2, 0x65411c
    /* nop */                                                   // 0x00654070: nop 
    a2 = *(int8_t*)((v1) + 1);                                  // 0x00654074: lb $a2, 1($v1)
    if (a2 != 0) goto label_0x65411c;                           // 0x00654078: bnez $a2, 0x65411c
    /* nop */                                                   // 0x0065407c: nop 
    a3 = *(uint8_t*)((v1) + 8);                                 // 0x00654080: lbu $a3, 8($v1)
    a2 = 1;                                                     // 0x00654084: addiu $a2, $zero, 1
    if (a3 != a2) goto label_0x65411c;                          // 0x00654088: bne $a3, $a2, 0x65411c
    /* nop */                                                   // 0x0065408c: nop 
    t2 = *(uint8_t*)((a0) + 0xbbb);                             // 0x00654090: lbu $t2, 0xbbb($a0)
    a2 = 0x3afc;                                                // 0x00654094: addiu $a2, $zero, 0x3afc
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00654098: mtc1 $a2, $f1
    t1 = 0x73a;                                                 // 0x0065409c: addiu $t1, $zero, 0x73a
    t0 = 0x4316 << 16;                                          // 0x006540a0: lui $t0, 0x4316
    a3 = -0x4000;                                               // 0x006540a4: addiu $a3, $zero, -0x4000
    a2 = -0xa8c;                                                // 0x006540a8: addiu $a2, $zero, -0xa8c
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006540ac: mtc1 $a2, $f0
    /* nop */                                                   // 0x006540b0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006540b4: cvt.s.w $f1, $f1
    t2 = t2 << 2;                                               // 0x006540b8: sll $t2, $t2, 2
    a2 = 2;                                                     // 0x006540bc: addiu $a2, $zero, 2
    t2 = t2 + sp;                                               // 0x006540c0: addu $t2, $t2, $sp
    t2 = a1 + t2;                                               // 0x006540c4: addu $t2, $a1, $t2
    t3 = *(int8_t*)((t2) + 0x10);                               // 0x006540c8: lb $t3, 0x10($t2)
    a1 = a1 + 1;                                                // 0x006540cc: addiu $a1, $a1, 1
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006540d0: cvt.s.w $f2, $f0
    t2 = *(int8_t*)(t2);                                        // 0x006540d4: lb $t2, 0($t2)
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x006540d8: mtc1 $t1, $f0
    /* nop */                                                   // 0x006540dc: nop 
    *(float*)((v1) + 0x38) = FPU_F1;  // Store float            // 0x006540e0: swc1 $f1, 0x38($v1)
    *(float*)((v1) + 0x3c) = FPU_F2;  // Store float            // 0x006540e4: swc1 $f2, 0x3c($v1)
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006540e8: cvt.s.w $f2, $f0
    FPU_F0 = t2;  // move to FPU (bit copy)                     // 0x006540ec: mtc1 $t2, $f0
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x006540f0: mtc1 $t0, $f1
    /* nop */                                                   // 0x006540f4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006540f8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006540fc: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00654100: add.s $f0, $f2, $f0
    *(float*)((v1) + 0x40) = FPU_F0;  // Store float            // 0x00654104: swc1 $f0, 0x40($v1)
    *(uint16_t*)((v1) + 0x92) = a3;                             // 0x00654108: sh $a3, 0x92($v1)
    *(uint8_t*)((v1) + 8) = a2;                                 // 0x0065410c: sb $a2, 8($v1)
    *(uint8_t*)((v1) + 9) = 0;                                  // 0x00654110: sb $zero, 9($v1)
    *(uint8_t*)((v1) + 0xa) = t3;                               // 0x00654114: sb $t3, 0xa($v1)
    *(uint8_t*)((v1) + 0xb) = t2;                               // 0x00654118: sb $t2, 0xb($v1)
label_0x65411c:
    at = (a1 < 4) ? 1 : 0;                                      // 0x0065411c: slti $at, $a1, 4
label_0x654120:
    if (at == 0) goto label_0x654134;                           // 0x00654120: beqz $at, 0x654134
    /* nop */                                                   // 0x00654124: nop 
    v1 = *(int32_t*)((v1) + 0x1c);                              // 0x00654128: lw $v1, 0x1c($v1)
label_0x65412c:
    if (v1 != 0) goto label_0x654058;                           // 0x0065412c: bnez $v1, 0x654058
    /* nop */                                                   // 0x00654130: nop 
label_0x654134:
    sp = sp + 0x20;                                             // 0x00654134: addiu $sp, $sp, 0x20
label_0x654138:
    return;                                                     // 0x00654138: jr $ra
}