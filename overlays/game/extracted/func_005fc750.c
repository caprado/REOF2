void func_005fc750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fc750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fc754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fc758: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005fc75c: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005fc760: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005fc764: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005fc768: sb $v0, 0xbfd($a0)
    a1 = *(uint8_t*)((a0) + 0xc42);                             // 0x005fc76c: lbu $a1, 0xc42($a0)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x005fc770: lbu $v0, 0xc43($a0)
    v1 = a1 << 2;                                               // 0x005fc774: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005fc778: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x005fc77c: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005fc780: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x005fc784: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005fc788: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005fc78c: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005fc790: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5fc7ac;                           // 0x005fc794: beqz $at, 0x5fc7ac
    s0 = a0;                                                    // 0x005fc798: move $s0, $a0
    func_005fc040();  // 5fc040                                 // 0x005fc79c: jal 0x5fc040
    /* nop */                                                   // 0x005fc7a0: nop 
    goto label_0x5fc8c4;                                        // 0x005fc7a4: b 0x5fc8c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc7a8: ld $ra, 0x10($sp)
label_0x5fc7ac:
    func_005fc400();  // 5fc400                                 // 0x005fc7ac: jal 0x5fc400
    /* nop */                                                   // 0x005fc7b0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fc7b4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fc7b8: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x5fc8c0;                            // 0x005fc7bc: bltz $v1, 0x5fc8c0
    /* nop */                                                   // 0x005fc7c0: nop 
    a1 = *(uint8_t*)((s0) + 8);                                 // 0x005fc7c4: lbu $a1, 8($s0)
    v0 = 1;                                                     // 0x005fc7c8: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x5fc818;                          // 0x005fc7cc: bne $a1, $v0, 0x5fc818
    a0 = 2;                                                     // 0x005fc7d0: addiu $a0, $zero, 2
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc7d4: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x005fc7d8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5fc814;                          // 0x005fc7dc: beq $v1, $v0, 0x5fc814
    v0 = 0xa;                                                   // 0x005fc7e0: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5fc814;                          // 0x005fc7e4: beq $v1, $v0, 0x5fc814
    /* nop */                                                   // 0x005fc7e8: nop 
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005fc7ec: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x005fc7f0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5fc80c;                          // 0x005fc7f4: beq $v1, $v0, 0x5fc80c
    v0 = 0xa;                                                   // 0x005fc7f8: addiu $v0, $zero, 0xa
    v0 = 5;                                                     // 0x005fc7fc: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5fc814;                          // 0x005fc800: bne $v1, $v0, 0x5fc814
    /* nop */                                                   // 0x005fc804: nop 
    v0 = 0xa;                                                   // 0x005fc808: addiu $v0, $zero, 0xa
label_0x5fc80c:
    goto label_0x5fc8ac;                                        // 0x005fc80c: b 0x5fc8ac
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fc810: sb $v0, 0xa($s0)
label_0x5fc814:
    a0 = 2;                                                     // 0x005fc814: addiu $a0, $zero, 2
label_0x5fc818:
    if (a1 != a0) goto label_0x5fc860;                          // 0x005fc818: bne $a1, $a0, 0x5fc860
    v0 = 1;                                                     // 0x005fc81c: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc820: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x005fc824: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5fc838;                          // 0x005fc828: beq $v1, $v0, 0x5fc838
    /* nop */                                                   // 0x005fc82c: nop 
    if (v1 != a0) goto label_0x5fc85c;                          // 0x005fc830: bne $v1, $a0, 0x5fc85c
    /* nop */                                                   // 0x005fc834: nop 
label_0x5fc838:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005fc838: lh $v1, 0x520($s0)
    v0 = 4;                                                     // 0x005fc83c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5fc85c;                          // 0x005fc840: beq $v1, $v0, 0x5fc85c
    v0 = 5;                                                     // 0x005fc844: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5fc85c;                          // 0x005fc848: beq $v1, $v0, 0x5fc85c
    /* nop */                                                   // 0x005fc84c: nop 
    v0 = 0xc;                                                   // 0x005fc850: addiu $v0, $zero, 0xc
    goto label_0x5fc8ac;                                        // 0x005fc854: b 0x5fc8ac
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fc858: sb $v0, 0xa($s0)
label_0x5fc85c:
    v0 = 1;                                                     // 0x005fc85c: addiu $v0, $zero, 1
label_0x5fc860:
    if (a1 != v0) goto label_0x5fc8b0;                          // 0x005fc860: bne $a1, $v0, 0x5fc8b0
    a0 = s0;                                                    // 0x005fc864: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005fc868: lwc1 $f1, 0xbec($s0)
    v0 = 0x4302 << 16;                                          // 0x005fc86c: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fc870: mtc1 $v0, $f0
    /* nop */                                                   // 0x005fc874: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005fc878: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5fc8ac;                         // 0x005fc87c: bc1f 0x5fc8ac
    /* nop */                                                   // 0x005fc880: nop 
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005fc884: lh $v1, 0xbf4($s0)
    v0 = (v1 < -0x4000) ? 1 : 0;                                // 0x005fc888: slti $v0, $v1, -0x4000
    if (v0 != 0) goto label_0x5fc89c;                           // 0x005fc88c: bnez $v0, 0x5fc89c
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x005fc890: slti $at, $v1, 0x4001
    if (at != 0) goto label_0x5fc8ac;                           // 0x005fc894: bnez $at, 0x5fc8ac
    /* nop */                                                   // 0x005fc898: nop 
label_0x5fc89c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fc89c: lbu $v1, 9($s0)
    v0 = 4;                                                     // 0x005fc8a0: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005fc8a4: sb $v1, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005fc8a8: sb $v0, 9($s0)
label_0x5fc8ac:
    a0 = s0;                                                    // 0x005fc8ac: move $a0, $s0
label_0x5fc8b0:
    func_005fcb30();  // 5fcb30                                 // 0x005fc8b0: jal 0x5fcb30
    /* nop */                                                   // 0x005fc8b4: nop 
    v1 = 7;                                                     // 0x005fc8b8: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005fc8bc: sb $v1, 0xc54($s0)
label_0x5fc8c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fc8c0: ld $ra, 0x10($sp)
label_0x5fc8c4:
    s0 = *(vec128_t*)(sp);                                      // 0x005fc8c4: lq $s0, 0($sp)
    return;                                                     // 0x005fc8c8: jr $ra
    sp = sp + 0x20;                                             // 0x005fc8cc: addiu $sp, $sp, 0x20
}