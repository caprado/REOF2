void func_005b6080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b6080: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b6084: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b608c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b6090: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b6154;                          // 0x005b6094: beq $a1, $v1, 0x5b6154
    s0 = a0;                                                    // 0x005b6098: move $s0, $a0
    v1 = 1;                                                     // 0x005b609c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b60dc;                          // 0x005b60a0: beq $a1, $v1, 0x5b60dc
    /* nop */                                                   // 0x005b60a4: nop 
    if (a1 == 0) goto label_0x5b60b8;                           // 0x005b60a8: beqz $a1, 0x5b60b8
    /* nop */                                                   // 0x005b60ac: nop 
    goto label_0x5b61c8;                                        // 0x005b60b0: b 0x5b61c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b60b4: ld $ra, 0x10($sp)
label_0x5b60b8:
    v0 = a1 + 1;                                                // 0x005b60b8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b60bc: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005b60c0: addiu $a1, $zero, 3
    func_005b9fc0();  // 5b9fc0                                 // 0x005b60c4: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b60c8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b60cc: jal 0x55efb0
    a0 = s0;                                                    // 0x005b60d0: move $a0, $s0
    goto label_0x5b61c4;                                        // 0x005b60d4: b 0x5b61c4
    /* nop */                                                   // 0x005b60d8: nop 
label_0x5b60dc:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b60dc: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b60f8;                           // 0x005b60e0: beqz $v0, 0x5b60f8
    v0 = 0x3f80 << 16;                                          // 0x005b60e4: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b60e8: jal 0x5b9910
    /* nop */                                                   // 0x005b60ec: nop 
    goto label_0x5b61c4;                                        // 0x005b60f0: b 0x5b61c4
    /* nop */                                                   // 0x005b60f4: nop 
label_0x5b60f8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b60f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b60fc: jal 0x55eb00
    /* nop */                                                   // 0x005b6100: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b6104: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b6108: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005b610c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5b6128;                          // 0x005b6110: bne $v1, $v0, 0x5b6128
    a0 = s0;                                                    // 0x005b6114: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b6118: jal 0x5b97a0
    a0 = s0;                                                    // 0x005b611c: move $a0, $s0
    goto label_0x5b61c4;                                        // 0x005b6120: b 0x5b61c4
    /* nop */                                                   // 0x005b6124: nop 
label_0x5b6128:
    func_00612150();  // 612150                                 // 0x005b6128: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b612c: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b61c4;                           // 0x005b6130: beqz $v0, 0x5b61c4
    /* nop */                                                   // 0x005b6134: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b6138: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b613c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6140: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b6144: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b6148: lbu $a0, 0xca2($s0)
    goto label_0x5b61c4;                                        // 0x005b614c: b 0x5b61c4
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b6150: sh $v0, 0xc($s0)
label_0x5b6154:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b6154: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b6170;                           // 0x005b6158: beqz $v0, 0x5b6170
    /* nop */                                                   // 0x005b615c: nop 
    func_005b9910();  // 5b9910                                 // 0x005b6160: jal 0x5b9910
    /* nop */                                                   // 0x005b6164: nop 
    goto label_0x5b61b8;                                        // 0x005b6168: b 0x5b61b8
    v0 = 0x3f80 << 16;                                          // 0x005b616c: lui $v0, 0x3f80
label_0x5b6170:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b6170: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b6174: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b6178: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b617c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6180: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b61b4;                           // 0x005b6184: bgez $v0, 0x5b61b4
    a1 = 0xfa;                                                  // 0x005b6188: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b618c: jal 0x612150
    /* nop */                                                   // 0x005b6190: nop 
    if (v0 == 0) goto label_0x5b61ac;                           // 0x005b6194: beqz $v0, 0x5b61ac
    a0 = s0;                                                    // 0x005b6198: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b619c: jal 0x5b9910
    /* nop */                                                   // 0x005b61a0: nop 
    goto label_0x5b61b4;                                        // 0x005b61a4: b 0x5b61b4
    /* nop */                                                   // 0x005b61a8: nop 
label_0x5b61ac:
    v0 = 1;                                                     // 0x005b61ac: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b61b0: sb $v0, 0xa($s0)
label_0x5b61b4:
    v0 = 0x3f80 << 16;                                          // 0x005b61b4: lui $v0, 0x3f80
label_0x5b61b8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b61b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b61bc: jal 0x55eb00
    a0 = s0;                                                    // 0x005b61c0: move $a0, $s0
label_0x5b61c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b61c4: ld $ra, 0x10($sp)
label_0x5b61c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005b61c8: lq $s0, 0($sp)
    return;                                                     // 0x005b61cc: jr $ra
    sp = sp + 0x20;                                             // 0x005b61d0: addiu $sp, $sp, 0x20
}