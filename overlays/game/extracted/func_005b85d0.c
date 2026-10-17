void func_005b85d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b85d0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005b85d4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b85d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b85dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b85e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b86b4;                          // 0x005b85e4: beq $a1, $v1, 0x5b86b4
    s0 = a0;                                                    // 0x005b85e8: move $s0, $a0
    v1 = 2;                                                     // 0x005b85ec: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b8670;                          // 0x005b85f0: beq $a1, $v1, 0x5b8670
    v1 = 1;                                                     // 0x005b85f4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b862c;                          // 0x005b85f8: beq $a1, $v1, 0x5b862c
    /* nop */                                                   // 0x005b85fc: nop 
    if (a1 == 0) goto label_0x5b8610;                           // 0x005b8600: beqz $a1, 0x5b8610
    /* nop */                                                   // 0x005b8604: nop 
    goto label_0x5b8704;                                        // 0x005b8608: b 0x5b8704
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b860c: ld $ra, 0x10($sp)
label_0x5b8610:
    v0 = a1 + 1;                                                // 0x005b8610: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8614: mtc1 $zero, $f12
    a1 = 0x18;                                                  // 0x005b8618: addiu $a1, $zero, 0x18
    func_005b9fc0();  // 5b9fc0                                 // 0x005b861c: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8620: sb $v0, 0xa($s0)
    goto label_0x5b8700;                                        // 0x005b8624: b 0x5b8700
    /* nop */                                                   // 0x005b8628: nop 
label_0x5b862c:
    v0 = 0x3f80 << 16;                                          // 0x005b862c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8630: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8634: jal 0x55eb00
    /* nop */                                                   // 0x005b8638: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b863c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8640: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8700;                           // 0x005b8644: blez $v1, 0x5b8700
    /* nop */                                                   // 0x005b8648: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b864c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8650: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8654: move $a0, $s0
    a1 = 0x14;                                                  // 0x005b8658: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x005b865c: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8660: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8664: sb $v0, 0xa($s0)
    goto label_0x5b8700;                                        // 0x005b8668: b 0x5b8700
    /* nop */                                                   // 0x005b866c: nop 
label_0x5b8670:
    v0 = 0x3f80 << 16;                                          // 0x005b8670: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8674: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8678: jal 0x55eb00
    /* nop */                                                   // 0x005b867c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8680: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8684: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8700;                           // 0x005b8688: blez $v1, 0x5b8700
    /* nop */                                                   // 0x005b868c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8690: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8694: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8698: move $a0, $s0
    a1 = 0x16;                                                  // 0x005b869c: addiu $a1, $zero, 0x16
    v0 = v0 + 1;                                                // 0x005b86a0: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b86a4: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b86a8: sb $v0, 0xa($s0)
    goto label_0x5b8700;                                        // 0x005b86ac: b 0x5b8700
    /* nop */                                                   // 0x005b86b0: nop 
label_0x5b86b4:
    v0 = 0x3f80 << 16;                                          // 0x005b86b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b86b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b86bc: jal 0x55eb00
    /* nop */                                                   // 0x005b86c0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b86c4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b86c8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8700;                           // 0x005b86cc: blez $v1, 0x5b8700
    /* nop */                                                   // 0x005b86d0: nop 
    v0 = 0x41a0 << 16;                                          // 0x005b86d4: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x005b86d8: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b86dc: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b86e0: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b86e4: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b86e8: jal 0x55efb0
    a0 = s0;                                                    // 0x005b86ec: move $a0, $s0
    a0 = s0;                                                    // 0x005b86f0: move $a0, $s0
    a1 = 1;                                                     // 0x005b86f4: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b86f8: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b86fc: addiu $a2, $zero, 8
label_0x5b8700:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8700: ld $ra, 0x10($sp)
label_0x5b8704:
    s0 = *(vec128_t*)(sp);                                      // 0x005b8704: lq $s0, 0($sp)
    return;                                                     // 0x005b8708: jr $ra
    sp = sp + 0x20;                                             // 0x005b870c: addiu $sp, $sp, 0x20
}