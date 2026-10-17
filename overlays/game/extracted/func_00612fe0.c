void func_00612fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00612fe0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00612fe4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00612fe8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00612fec: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00612ff0: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00612ff4: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00612ff8: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00612ffc: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00613000: swc1 $f21, 4($sp)
    s0 = 0;                                                     // 0x00613004: move $s0, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00613008: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0x6c) = a2;                             // 0x0061300c: sw $a2, 0x6c($sp)
    FPU_F21 = FPU_F12;                                          // 0x00613010: mov.s $f21, $f12
    goto label_0x61313c;                                        // 0x00613014: b 0x61313c
    FPU_F20 = FPU_F13;                                          // 0x00613018: mov.s $f20, $f13
label_0x61301c:
    v1 = 0x3f << 16;                                            // 0x0061301c: lui $v1, 0x3f
    a1 = a0 - a2;                                               // 0x00613020: subu $a1, $a0, $a2
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x00613024: addiu $v1, $v1, -0x3d60
    a0 = a1 << 2;                                               // 0x00613028: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0061302c: addu $a0, $a1, $a0
    a0 = a0 << 7;                                               // 0x00613030: sll $a0, $a0, 7
    s1 = v1 + a0;                                               // 0x00613034: addu $s1, $v1, $a0
    v1 = *(int8_t*)(s1);                                        // 0x00613038: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x613058;                           // 0x0061303c: beqz $v1, 0x613058
    v1 = a2 << 1;                                               // 0x00613040: sll $v1, $a2, 1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00613044: lw $v1, 0xbb8($s1)
    v1 = v1 & 0x20;                                             // 0x00613048: andi $v1, $v1, 0x20
    if (v1 == 0) goto label_0x613064;                           // 0x0061304c: beqz $v1, 0x613064
    /* nop */                                                   // 0x00613050: nop 
    v1 = a2 << 1;                                               // 0x00613054: sll $v1, $a2, 1
label_0x613058:
    v1 = s3 + v1;                                               // 0x00613058: addu $v1, $s3, $v1
    goto label_0x613130;                                        // 0x0061305c: b 0x613130
    *(uint16_t*)((v1) + 0xc14) = 0;                             // 0x00613060: sh $zero, 0xc14($v1)
label_0x613064:
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x00613064: lhu $a0, 0x1e2($s1)
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x00613068: lhu $v1, 0x1e2($s3)
    if (a0 != v1) goto label_0x613080;                          // 0x0061306c: bne $a0, $v1, 0x613080
    /* nop */                                                   // 0x00613070: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x00613074: lb $v1, 1($s1)
    if (v1 != 0) goto label_0x613100;                           // 0x00613078: bnez $v1, 0x613100
    a0 = s1;                                                    // 0x0061307c: move $a0, $s1
label_0x613080:
    v1 = *(uint8_t*)((s3) + 0xbb2);                             // 0x00613080: lbu $v1, 0xbb2($s3)
    if (v1 == 0) goto label_0x6130f4;                           // 0x00613084: beqz $v1, 0x6130f4
    v1 = a2 << 1;                                               // 0x00613088: sll $v1, $a2, 1
    a0 = s3;                                                    // 0x0061308c: move $a0, $s3
    func_0057e260();  // 57e260                                 // 0x00613090: jal 0x57e260
    a1 = s0;                                                    // 0x00613094: move $a1, $s0
    v0 = 0x4f00 << 16;                                          // 0x00613098: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061309c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006130a0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006130a4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6130c0;                          // 0x006130a8: bc1t 0x6130c0
    /* nop */                                                   // 0x006130ac: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006130b0: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006130b4: mfc1 $a1, $f0
    goto label_0x6130dc;                                        // 0x006130b8: b 0x6130dc
    a2 = *(uint8_t*)((s3) + 0xca6);                             // 0x006130bc: lbu $a2, 0xca6($s3)
label_0x6130c0:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006130c0: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x006130c4: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006130c8: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006130cc: mfc1 $a1, $f0
    /* nop */                                                   // 0x006130d0: nop 
    a1 = a1 | v0;                                               // 0x006130d4: or $a1, $a1, $v0
    a2 = *(uint8_t*)((s3) + 0xca6);                             // 0x006130d8: lbu $a2, 0xca6($s3)
label_0x6130dc:
    t0 = s0 & 0xff;                                             // 0x006130dc: andi $t0, $s0, 0xff
    a0 = s3;                                                    // 0x006130e0: move $a0, $s3
    func_00613b60();  // 613b60                                 // 0x006130e4: jal 0x613b60
    a3 = 1;                                                     // 0x006130e8: addiu $a3, $zero, 1
    goto label_0x613134;                                        // 0x006130ec: b 0x613134
    v1 = s0 + 1;                                                // 0x006130f0: addiu $v1, $s0, 1
label_0x6130f4:
    v1 = s3 + v1;                                               // 0x006130f4: addu $v1, $s3, $v1
    goto label_0x613130;                                        // 0x006130f8: b 0x613130
    *(uint16_t*)((v1) + 0xc14) = 0;                             // 0x006130fc: sh $zero, 0xc14($v1)
label_0x613100:
    func_00639f10();  // 639f10                                 // 0x00613100: jal 0x639f10
    a1 = 0;                                                     // 0x00613104: move $a1, $zero
    if (v0 != 0) goto label_0x613150;                           // 0x00613108: bnez $v0, 0x613150
    a1 = s1;                                                    // 0x0061310c: move $a1, $s1
    t1 = s0 & 0xff;                                             // 0x00613110: andi $t1, $s0, 0xff
    a0 = s3;                                                    // 0x00613114: move $a0, $s3
    a2 = s2;                                                    // 0x00613118: move $a2, $s2
    FPU_F12 = FPU_F21;                                          // 0x0061311c: mov.s $f12, $f21
    a3 = sp + 0x6c;                                             // 0x00613120: addiu $a3, $sp, 0x6c
    FPU_F13 = FPU_F20;                                          // 0x00613124: mov.s $f13, $f20
    func_006133f0();  // 6133f0                                 // 0x00613128: jal 0x6133f0
    t0 = 1;                                                     // 0x0061312c: addiu $t0, $zero, 1
label_0x613130:
    v1 = s0 + 1;                                                // 0x00613130: addiu $v1, $s0, 1
label_0x613134:
    s0 = (int64_t)v1 << 0x38;                                   // 0x00613134: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00613138: dsra32 $s0, $s0, 0x18
label_0x61313c:
    a2 = (int64_t)s0 << 0x38;                                   // 0x0061313c: dsll32 $a2, $s0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x00613140: dsra32 $a2, $a2, 0x18
    v1 = (a2 < 0xa) ? 1 : 0;                                    // 0x00613144: slti $v1, $a2, 0xa
    if (v1 != 0) goto label_0x61301c;                           // 0x00613148: bnez $v1, 0x61301c
    a0 = a2 << 3;                                               // 0x0061314c: sll $a0, $a2, 3
label_0x613150:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00613150: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00613154: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00613158: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0061315c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00613160: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00613164: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00613168: lq $s0, 0x10($sp)
    return;                                                     // 0x0061316c: jr $ra
    sp = sp + 0x70;                                             // 0x00613170: addiu $sp, $sp, 0x70
}