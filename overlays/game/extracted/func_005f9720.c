void func_005f9720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f9720: addiu $sp, $sp, -0x20
    v1 = 0xa;                                                   // 0x005f9724: addiu $v1, $zero, 0xa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f9728: sd $ra, 0x10($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f972c: mtc1 $zero, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x005f9730: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005f9734: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5f9880;                          // 0x005f9738: beq $a2, $v1, 0x5f9880
    s0 = a0;                                                    // 0x005f973c: move $s0, $a0
    a1 = 2;                                                     // 0x005f9740: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x5f9818;                          // 0x005f9744: beq $a2, $a1, 0x5f9818
    v1 = 1;                                                     // 0x005f9748: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005f974c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5f97dc;                          // 0x005f9750: beq $a2, $v1, 0x5f97dc
    /* nop */                                                   // 0x005f9754: nop 
    if (a2 == 0) goto label_0x5f9768;                           // 0x005f9758: beqz $a2, 0x5f9768
    v1 = a2 + 1;                                                // 0x005f975c: addiu $v1, $a2, 1
    goto label_0x5f9888;                                        // 0x005f9760: b 0x5f9888
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9764: ld $ra, 0x10($sp)
label_0x5f9768:
    v0 = 0x21;                                                  // 0x005f9768: addiu $v0, $zero, 0x21
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f976c: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005f9770: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5f9780;                          // 0x005f9774: bne $v1, $v0, 0x5f9780
    v0 = 0x41b0 << 16;                                          // 0x005f9778: lui $v0, 0x41b0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f977c: mtc1 $v0, $f12
label_0x5f9780:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f9780: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x005f9784: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5f97c0;                          // 0x005f9788: beq $v1, $v0, 0x5f97c0
    a0 = s0;                                                    // 0x005f978c: move $a0, $s0
    v0 = 1;                                                     // 0x005f9790: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5f97ac;                          // 0x005f9794: beq $v1, $v0, 0x5f97ac
    a0 = s0;                                                    // 0x005f9798: move $a0, $s0
    if (v1 == 0) goto label_0x5f97b0;                           // 0x005f979c: beqz $v1, 0x5f97b0
    a1 = 4;                                                     // 0x005f97a0: addiu $a1, $zero, 4
    goto label_0x5f97cc;                                        // 0x005f97a4: b 0x5f97cc
    a0 = s0;                                                    // 0x005f97a8: move $a0, $s0
label_0x5f97ac:
    a1 = 4;                                                     // 0x005f97ac: addiu $a1, $zero, 4
label_0x5f97b0:
    func_005fea40();  // 5fea40                                 // 0x005f97b0: jal 0x5fea40
    /* nop */                                                   // 0x005f97b4: nop 
    goto label_0x5f97c8;                                        // 0x005f97b8: b 0x5f97c8
    /* nop */                                                   // 0x005f97bc: nop 
label_0x5f97c0:
    func_005fea40();  // 5fea40                                 // 0x005f97c0: jal 0x5fea40
    a1 = 5;                                                     // 0x005f97c4: addiu $a1, $zero, 5
label_0x5f97c8:
    a0 = s0;                                                    // 0x005f97c8: move $a0, $s0
label_0x5f97cc:
    func_0055efb0();  // 55efb0                                 // 0x005f97cc: jal 0x55efb0
    /* nop */                                                   // 0x005f97d0: nop 
    goto label_0x5f9884;                                        // 0x005f97d4: b 0x5f9884
    /* nop */                                                   // 0x005f97d8: nop 
label_0x5f97dc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f97dc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f97e0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f97e4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f97e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f97ec: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f9804;                           // 0x005f97f0: bgez $v0, 0x5f9804
    v0 = 0x3f80 << 16;                                          // 0x005f97f4: lui $v0, 0x3f80
    func_005fc750();  // 5fc750                                 // 0x005f97f8: jal 0x5fc750
    /* nop */                                                   // 0x005f97fc: nop 
    v0 = 0x3f80 << 16;                                          // 0x005f9800: lui $v0, 0x3f80
label_0x5f9804:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9804: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f9808: jal 0x55eb00
    a0 = s0;                                                    // 0x005f980c: move $a0, $s0
    goto label_0x5f9884;                                        // 0x005f9810: b 0x5f9884
    /* nop */                                                   // 0x005f9814: nop 
label_0x5f9818:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f9818: sb $v1, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005f981c: lbu $v0, 0xbbb($s0)
    if (v0 == a1) goto label_0x5f985c;                          // 0x005f9820: beq $v0, $a1, 0x5f985c
    /* nop */                                                   // 0x005f9824: nop 
    if (v0 == v1) goto label_0x5f9840;                          // 0x005f9828: beq $v0, $v1, 0x5f9840
    /* nop */                                                   // 0x005f982c: nop 
    if (v0 == 0) goto label_0x5f9840;                           // 0x005f9830: beqz $v0, 0x5f9840
    /* nop */                                                   // 0x005f9834: nop 
    goto label_0x5f9870;                                        // 0x005f9838: b 0x5f9870
    a0 = s0;                                                    // 0x005f983c: move $a0, $s0
label_0x5f9840:
    v0 = 0x41b0 << 16;                                          // 0x005f9840: lui $v0, 0x41b0
    a0 = s0;                                                    // 0x005f9844: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9848: mtc1 $v0, $f12
    func_005fea40();  // 5fea40                                 // 0x005f984c: jal 0x5fea40
    a1 = 4;                                                     // 0x005f9850: addiu $a1, $zero, 4
    goto label_0x5f986c;                                        // 0x005f9854: b 0x5f986c
    /* nop */                                                   // 0x005f9858: nop 
label_0x5f985c:
    v0 = 0x41b0 << 16;                                          // 0x005f985c: lui $v0, 0x41b0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9860: mtc1 $v0, $f12
    func_005fea40();  // 5fea40                                 // 0x005f9864: jal 0x5fea40
    a1 = 5;                                                     // 0x005f9868: addiu $a1, $zero, 5
label_0x5f986c:
    a0 = s0;                                                    // 0x005f986c: move $a0, $s0
label_0x5f9870:
    func_0055efb0();  // 55efb0                                 // 0x005f9870: jal 0x55efb0
    /* nop */                                                   // 0x005f9874: nop 
    goto label_0x5f9884;                                        // 0x005f9878: b 0x5f9884
    /* nop */                                                   // 0x005f987c: nop 
label_0x5f9880:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005f9880: sb $zero, 0xa($s0)
label_0x5f9884:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9884: ld $ra, 0x10($sp)
label_0x5f9888:
    s0 = *(vec128_t*)(sp);                                      // 0x005f9888: lq $s0, 0($sp)
    return;                                                     // 0x005f988c: jr $ra
    sp = sp + 0x20;                                             // 0x005f9890: addiu $sp, $sp, 0x20
}