void func_0056b640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0056b640: addiu $sp, $sp, -0x30
    v0 = 0x26c;                                                 // 0x0056b644: addiu $v0, $zero, 0x26c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056b648: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0056b64c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0056b650: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0056b654: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0056b658: lhu $v1, 0x1f2($a0)
    if (v1 == v0) goto label_0x56bb58;                          // 0x0056b65c: beq $v1, $v0, 0x56bb58
    FPU_F20 = FPU_F12;                                          // 0x0056b660: mov.s $f20, $f12
    v0 = 0x262;                                                 // 0x0056b664: addiu $v0, $zero, 0x262
    if (v1 == v0) goto label_0x56bb28;                          // 0x0056b668: beq $v1, $v0, 0x56bb28
    a0 = 0x1a;                                                  // 0x0056b66c: addiu $a0, $zero, 0x1a
    v0 = 0x261;                                                 // 0x0056b670: addiu $v0, $zero, 0x261
    if (v1 == v0) goto label_0x56baf8;                          // 0x0056b674: beq $v1, $v0, 0x56baf8
    a0 = 0x38;                                                  // 0x0056b678: addiu $a0, $zero, 0x38
    v0 = 0x260;                                                 // 0x0056b67c: addiu $v0, $zero, 0x260
    if (v1 == v0) goto label_0x56bac8;                          // 0x0056b680: beq $v1, $v0, 0x56bac8
    a0 = 0x24;                                                  // 0x0056b684: addiu $a0, $zero, 0x24
    v0 = 0x1a3;                                                 // 0x0056b688: addiu $v0, $zero, 0x1a3
    if (v1 == v0) goto label_0x56ba98;                          // 0x0056b68c: beq $v1, $v0, 0x56ba98
    a0 = 0x12;                                                  // 0x0056b690: addiu $a0, $zero, 0x12
    v0 = 0x1a2;                                                 // 0x0056b694: addiu $v0, $zero, 0x1a2
    if (v1 == v0) goto label_0x56ba68;                          // 0x0056b698: beq $v1, $v0, 0x56ba68
    a0 = 0x20;                                                  // 0x0056b69c: addiu $a0, $zero, 0x20
    v0 = 0x17b;                                                 // 0x0056b6a0: addiu $v0, $zero, 0x17b
    if (v1 == v0) goto label_0x56ba38;                          // 0x0056b6a4: beq $v1, $v0, 0x56ba38
    a0 = 4;                                                     // 0x0056b6a8: addiu $a0, $zero, 4
    v0 = 0x17a;                                                 // 0x0056b6ac: addiu $v0, $zero, 0x17a
    if (v1 == v0) goto label_0x56ba08;                          // 0x0056b6b0: beq $v1, $v0, 0x56ba08
    a0 = 0x12;                                                  // 0x0056b6b4: addiu $a0, $zero, 0x12
    v0 = 0x122;                                                 // 0x0056b6b8: addiu $v0, $zero, 0x122
    if (v1 == v0) goto label_0x56b9d8;                          // 0x0056b6bc: beq $v1, $v0, 0x56b9d8
    a0 = 0x32;                                                  // 0x0056b6c0: addiu $a0, $zero, 0x32
    v0 = 0x121;                                                 // 0x0056b6c4: addiu $v0, $zero, 0x121
    if (v1 == v0) goto label_0x56b9a8;                          // 0x0056b6c8: beq $v1, $v0, 0x56b9a8
    a0 = 0x2c;                                                  // 0x0056b6cc: addiu $a0, $zero, 0x2c
    v0 = 0x120;                                                 // 0x0056b6d0: addiu $v0, $zero, 0x120
    if (v1 == v0) goto label_0x56b978;                          // 0x0056b6d4: beq $v1, $v0, 0x56b978
    a0 = 0x2c;                                                  // 0x0056b6d8: addiu $a0, $zero, 0x2c
    v0 = 0x11f;                                                 // 0x0056b6dc: addiu $v0, $zero, 0x11f
    if (v1 == v0) goto label_0x56b948;                          // 0x0056b6e0: beq $v1, $v0, 0x56b948
    a0 = 0xe;                                                   // 0x0056b6e4: addiu $a0, $zero, 0xe
    v0 = 0xb0;                                                  // 0x0056b6e8: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x56b918;                          // 0x0056b6ec: beq $v1, $v0, 0x56b918
    a0 = 0x19;                                                  // 0x0056b6f0: addiu $a0, $zero, 0x19
    v0 = 0xaf;                                                  // 0x0056b6f4: addiu $v0, $zero, 0xaf
    if (v1 == v0) goto label_0x56b8e8;                          // 0x0056b6f8: beq $v1, $v0, 0x56b8e8
    a0 = 1;                                                     // 0x0056b6fc: addiu $a0, $zero, 1
    v0 = 0xa7;                                                  // 0x0056b700: addiu $v0, $zero, 0xa7
    if (v1 == v0) goto label_0x56b8b8;                          // 0x0056b704: beq $v1, $v0, 0x56b8b8
    a0 = 0x24;                                                  // 0x0056b708: addiu $a0, $zero, 0x24
    v0 = 0xa6;                                                  // 0x0056b70c: addiu $v0, $zero, 0xa6
    if (v1 == v0) goto label_0x56b888;                          // 0x0056b710: beq $v1, $v0, 0x56b888
    a0 = 0x1e;                                                  // 0x0056b714: addiu $a0, $zero, 0x1e
    v0 = 0xa5;                                                  // 0x0056b718: addiu $v0, $zero, 0xa5
    if (v1 == v0) goto label_0x56b858;                          // 0x0056b71c: beq $v1, $v0, 0x56b858
    a0 = 0x28;                                                  // 0x0056b720: addiu $a0, $zero, 0x28
    v0 = 0xa4;                                                  // 0x0056b724: addiu $v0, $zero, 0xa4
    if (v1 == v0) goto label_0x56b828;                          // 0x0056b728: beq $v1, $v0, 0x56b828
    a0 = 0x12;                                                  // 0x0056b72c: addiu $a0, $zero, 0x12
    v0 = 0xa3;                                                  // 0x0056b730: addiu $v0, $zero, 0xa3
    if (v1 == v0) goto label_0x56b7f8;                          // 0x0056b734: beq $v1, $v0, 0x56b7f8
    a0 = 0x18;                                                  // 0x0056b738: addiu $a0, $zero, 0x18
    v0 = 0xa2;                                                  // 0x0056b73c: addiu $v0, $zero, 0xa2
    if (v1 == v0) goto label_0x56b7c8;                          // 0x0056b740: beq $v1, $v0, 0x56b7c8
    a0 = 0x18;                                                  // 0x0056b744: addiu $a0, $zero, 0x18
    v0 = 0xa1;                                                  // 0x0056b748: addiu $v0, $zero, 0xa1
    if (v1 == v0) goto label_0x56b798;                          // 0x0056b74c: beq $v1, $v0, 0x56b798
    a0 = 0xe;                                                   // 0x0056b750: addiu $a0, $zero, 0xe
    v0 = 0xa0;                                                  // 0x0056b754: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x56b768;                          // 0x0056b758: beq $v1, $v0, 0x56b768
    a0 = 0xe;                                                   // 0x0056b75c: addiu $a0, $zero, 0xe
    goto label_0x56bb88;                                        // 0x0056b760: b 0x56bb88
    v0 = *(uint16_t*)((s0) + 0x212);                            // 0x0056b764: lhu $v0, 0x212($s0)
label_0x56b768:
    a1 = s0;                                                    // 0x0056b768: move $a1, $s0
    a2 = 0;                                                     // 0x0056b76c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b770: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b774: move $a3, $zero
    a0 = 0x2e;                                                  // 0x0056b778: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056b77c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b780: move $a2, $zero
    a3 = 0;                                                     // 0x0056b784: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b788: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b78c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b790: b 0x56bb84
    /* nop */                                                   // 0x0056b794: nop 
label_0x56b798:
    a1 = s0;                                                    // 0x0056b798: move $a1, $s0
    a2 = 0;                                                     // 0x0056b79c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b7a0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b7a4: move $a3, $zero
    a0 = 0x2e;                                                  // 0x0056b7a8: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056b7ac: move $a1, $s0
    a2 = 0;                                                     // 0x0056b7b0: move $a2, $zero
    a3 = 0;                                                     // 0x0056b7b4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b7b8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b7bc: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b7c0: b 0x56bb84
    /* nop */                                                   // 0x0056b7c4: nop 
label_0x56b7c8:
    a1 = s0;                                                    // 0x0056b7c8: move $a1, $s0
    a2 = 0;                                                     // 0x0056b7cc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b7d0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b7d4: move $a3, $zero
    a0 = 0x34;                                                  // 0x0056b7d8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0056b7dc: move $a1, $s0
    a2 = 0;                                                     // 0x0056b7e0: move $a2, $zero
    a3 = 0;                                                     // 0x0056b7e4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b7e8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b7ec: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b7f0: b 0x56bb84
    /* nop */                                                   // 0x0056b7f4: nop 
label_0x56b7f8:
    a1 = s0;                                                    // 0x0056b7f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056b7fc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b800: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b804: move $a3, $zero
    a0 = 0x34;                                                  // 0x0056b808: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0056b80c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b810: move $a2, $zero
    a3 = 0;                                                     // 0x0056b814: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b818: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b81c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b820: b 0x56bb84
    /* nop */                                                   // 0x0056b824: nop 
label_0x56b828:
    a1 = s0;                                                    // 0x0056b828: move $a1, $s0
    a2 = 0;                                                     // 0x0056b82c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b830: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b834: move $a3, $zero
    a0 = 0x32;                                                  // 0x0056b838: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056b83c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b840: move $a2, $zero
    a3 = 0;                                                     // 0x0056b844: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b848: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b84c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b850: b 0x56bb84
    /* nop */                                                   // 0x0056b854: nop 
label_0x56b858:
    a1 = s0;                                                    // 0x0056b858: move $a1, $s0
    a2 = 0;                                                     // 0x0056b85c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b860: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b864: move $a3, $zero
    a0 = 0x46;                                                  // 0x0056b868: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056b86c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b870: move $a2, $zero
    a3 = 0;                                                     // 0x0056b874: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b878: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b87c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b880: b 0x56bb84
    /* nop */                                                   // 0x0056b884: nop 
label_0x56b888:
    a1 = s0;                                                    // 0x0056b888: move $a1, $s0
    a2 = 0;                                                     // 0x0056b88c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b890: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b894: move $a3, $zero
    a0 = 0x3e;                                                  // 0x0056b898: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0056b89c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b8a0: move $a2, $zero
    a3 = 0;                                                     // 0x0056b8a4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b8a8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b8ac: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b8b0: b 0x56bb84
    /* nop */                                                   // 0x0056b8b4: nop 
label_0x56b8b8:
    a1 = s0;                                                    // 0x0056b8b8: move $a1, $s0
    a2 = 0;                                                     // 0x0056b8bc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b8c0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b8c4: move $a3, $zero
    a0 = 0x40;                                                  // 0x0056b8c8: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056b8cc: move $a1, $s0
    a2 = 0;                                                     // 0x0056b8d0: move $a2, $zero
    a3 = 0;                                                     // 0x0056b8d4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b8d8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b8dc: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b8e0: b 0x56bb84
    /* nop */                                                   // 0x0056b8e4: nop 
label_0x56b8e8:
    a1 = s0;                                                    // 0x0056b8e8: move $a1, $s0
    a2 = 0;                                                     // 0x0056b8ec: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b8f0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b8f4: move $a3, $zero
    a0 = 0x1f;                                                  // 0x0056b8f8: addiu $a0, $zero, 0x1f
    a1 = s0;                                                    // 0x0056b8fc: move $a1, $s0
    a2 = 0;                                                     // 0x0056b900: move $a2, $zero
    a3 = 0;                                                     // 0x0056b904: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b908: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b90c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b910: b 0x56bb84
    /* nop */                                                   // 0x0056b914: nop 
label_0x56b918:
    a1 = s0;                                                    // 0x0056b918: move $a1, $s0
    a2 = 0;                                                     // 0x0056b91c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b920: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b924: move $a3, $zero
    a0 = 0x41;                                                  // 0x0056b928: addiu $a0, $zero, 0x41
    a1 = s0;                                                    // 0x0056b92c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b930: move $a2, $zero
    a3 = 0;                                                     // 0x0056b934: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b938: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b93c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b940: b 0x56bb84
    /* nop */                                                   // 0x0056b944: nop 
label_0x56b948:
    a1 = s0;                                                    // 0x0056b948: move $a1, $s0
    a2 = 0;                                                     // 0x0056b94c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b950: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b954: move $a3, $zero
    a0 = 0x48;                                                  // 0x0056b958: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0056b95c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b960: move $a2, $zero
    a3 = 0;                                                     // 0x0056b964: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b968: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b96c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b970: b 0x56bb84
    /* nop */                                                   // 0x0056b974: nop 
label_0x56b978:
    a1 = s0;                                                    // 0x0056b978: move $a1, $s0
    a2 = 0;                                                     // 0x0056b97c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b980: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b984: move $a3, $zero
    a0 = 0x50;                                                  // 0x0056b988: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0056b98c: move $a1, $s0
    a2 = 0;                                                     // 0x0056b990: move $a2, $zero
    a3 = 0;                                                     // 0x0056b994: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b998: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b99c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b9a0: b 0x56bb84
    /* nop */                                                   // 0x0056b9a4: nop 
label_0x56b9a8:
    a1 = s0;                                                    // 0x0056b9a8: move $a1, $s0
    a2 = 0;                                                     // 0x0056b9ac: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b9b0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b9b4: move $a3, $zero
    a0 = 0x5e;                                                  // 0x0056b9b8: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0056b9bc: move $a1, $s0
    a2 = 0;                                                     // 0x0056b9c0: move $a2, $zero
    a3 = 0;                                                     // 0x0056b9c4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b9c8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b9cc: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056b9d0: b 0x56bb84
    /* nop */                                                   // 0x0056b9d4: nop 
label_0x56b9d8:
    a1 = s0;                                                    // 0x0056b9d8: move $a1, $s0
    a2 = 0;                                                     // 0x0056b9dc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b9e0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056b9e4: move $a3, $zero
    a0 = 0x5c;                                                  // 0x0056b9e8: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x0056b9ec: move $a1, $s0
    a2 = 0;                                                     // 0x0056b9f0: move $a2, $zero
    a3 = 0;                                                     // 0x0056b9f4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056b9f8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056b9fc: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056ba00: b 0x56bb84
    /* nop */                                                   // 0x0056ba04: nop 
label_0x56ba08:
    a1 = s0;                                                    // 0x0056ba08: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba0c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056ba10: jal 0x56ac10
    a3 = 0;                                                     // 0x0056ba14: move $a3, $zero
    a0 = 0x24;                                                  // 0x0056ba18: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x0056ba1c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba20: move $a2, $zero
    a3 = 0;                                                     // 0x0056ba24: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056ba28: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056ba2c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056ba30: b 0x56bb84
    /* nop */                                                   // 0x0056ba34: nop 
label_0x56ba38:
    a1 = s0;                                                    // 0x0056ba38: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba3c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056ba40: jal 0x56ac10
    a3 = 0;                                                     // 0x0056ba44: move $a3, $zero
    a0 = 0xa;                                                   // 0x0056ba48: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0056ba4c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba50: move $a2, $zero
    a3 = 0;                                                     // 0x0056ba54: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056ba58: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056ba5c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056ba60: b 0x56bb84
    /* nop */                                                   // 0x0056ba64: nop 
label_0x56ba68:
    a1 = s0;                                                    // 0x0056ba68: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba6c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056ba70: jal 0x56ac10
    a3 = 0;                                                     // 0x0056ba74: move $a3, $zero
    a0 = 0x30;                                                  // 0x0056ba78: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x0056ba7c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba80: move $a2, $zero
    a3 = 0;                                                     // 0x0056ba84: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056ba88: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056ba8c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056ba90: b 0x56bb84
    /* nop */                                                   // 0x0056ba94: nop 
label_0x56ba98:
    a1 = s0;                                                    // 0x0056ba98: move $a1, $s0
    a2 = 0;                                                     // 0x0056ba9c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056baa0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056baa4: move $a3, $zero
    a0 = 0x20;                                                  // 0x0056baa8: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056baac: move $a1, $s0
    a2 = 0;                                                     // 0x0056bab0: move $a2, $zero
    a3 = 0;                                                     // 0x0056bab4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bab8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056babc: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056bac0: b 0x56bb84
    /* nop */                                                   // 0x0056bac4: nop 
label_0x56bac8:
    a1 = s0;                                                    // 0x0056bac8: move $a1, $s0
    a2 = 0;                                                     // 0x0056bacc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bad0: jal 0x56ac10
    a3 = 0;                                                     // 0x0056bad4: move $a3, $zero
    a0 = 0x54;                                                  // 0x0056bad8: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056badc: move $a1, $s0
    a2 = 0;                                                     // 0x0056bae0: move $a2, $zero
    a3 = 0;                                                     // 0x0056bae4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bae8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056baec: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056baf0: b 0x56bb84
    /* nop */                                                   // 0x0056baf4: nop 
label_0x56baf8:
    a1 = s0;                                                    // 0x0056baf8: move $a1, $s0
    a2 = 0;                                                     // 0x0056bafc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bb00: jal 0x56ac10
    a3 = 0;                                                     // 0x0056bb04: move $a3, $zero
    a0 = 0x70;                                                  // 0x0056bb08: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x0056bb0c: move $a1, $s0
    a2 = 0;                                                     // 0x0056bb10: move $a2, $zero
    a3 = 0;                                                     // 0x0056bb14: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bb18: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056bb1c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056bb20: b 0x56bb84
    /* nop */                                                   // 0x0056bb24: nop 
label_0x56bb28:
    a1 = s0;                                                    // 0x0056bb28: move $a1, $s0
    a2 = 0;                                                     // 0x0056bb2c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bb30: jal 0x56ac10
    a3 = 0;                                                     // 0x0056bb34: move $a3, $zero
    a0 = 0x52;                                                  // 0x0056bb38: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x0056bb3c: move $a1, $s0
    a2 = 0;                                                     // 0x0056bb40: move $a2, $zero
    a3 = 0;                                                     // 0x0056bb44: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bb48: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056bb4c: mov.s $f12, $f20
    goto label_0x56bb84;                                        // 0x0056bb50: b 0x56bb84
    /* nop */                                                   // 0x0056bb54: nop 
label_0x56bb58:
    a0 = 0x1e;                                                  // 0x0056bb58: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056bb5c: move $a1, $s0
    a2 = 0;                                                     // 0x0056bb60: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bb64: jal 0x56ac10
    a3 = 0;                                                     // 0x0056bb68: move $a3, $zero
    a0 = 0x50;                                                  // 0x0056bb6c: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0056bb70: move $a1, $s0
    a2 = 0;                                                     // 0x0056bb74: move $a2, $zero
    a3 = 0;                                                     // 0x0056bb78: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0056bb7c: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0056bb80: mov.s $f12, $f20
label_0x56bb84:
    v0 = *(uint16_t*)((s0) + 0x212);                            // 0x0056bb84: lhu $v0, 0x212($s0)
label_0x56bb88:
    v1 = 0x193;                                                 // 0x0056bb88: addiu $v1, $zero, 0x193
    if (v0 == v1) goto label_0x5703dc;                          // 0x0056bb8c: beq $v0, $v1, 0x5703dc
    a0 = 0xa;                                                   // 0x0056bb90: addiu $a0, $zero, 0xa
    v1 = 0x192;                                                 // 0x0056bb94: addiu $v1, $zero, 0x192
    if (v0 == v1) goto label_0x57036c;                          // 0x0056bb98: beq $v0, $v1, 0x57036c
    a0 = 0;                                                     // 0x0056bb9c: move $a0, $zero
    v1 = 0x191;                                                 // 0x0056bba0: addiu $v1, $zero, 0x191
    if (v0 == v1) goto label_0x570350;                          // 0x0056bba4: beq $v0, $v1, 0x570350
    a0 = 0x10;                                                  // 0x0056bba8: addiu $a0, $zero, 0x10
    v1 = 0x190;                                                 // 0x0056bbac: addiu $v1, $zero, 0x190
    if (v0 == v1) goto label_0x57040c;                          // 0x0056bbb0: beq $v0, $v1, 0x57040c
    a0 = s0;                                                    // 0x0056bbb4: move $a0, $s0
    v1 = 0x18e;                                                 // 0x0056bbb8: addiu $v1, $zero, 0x18e
    if (v0 == v1) goto label_0x57031c;                          // 0x0056bbbc: beq $v0, $v1, 0x57031c
    a0 = 0xa;                                                   // 0x0056bbc0: addiu $a0, $zero, 0xa
    v1 = 0x18d;                                                 // 0x0056bbc4: addiu $v1, $zero, 0x18d
    if (v0 == v1) goto label_0x5702d0;                          // 0x0056bbc8: beq $v0, $v1, 0x5702d0
    a0 = 0x1e;                                                  // 0x0056bbcc: addiu $a0, $zero, 0x1e
    v1 = 0x39e;                                                 // 0x0056bbd0: addiu $v1, $zero, 0x39e
    if (v0 == v1) goto label_0x5702b4;                          // 0x0056bbd4: beq $v0, $v1, 0x5702b4
    a0 = 4;                                                     // 0x0056bbd8: addiu $a0, $zero, 4
    v1 = 0x39b;                                                 // 0x0056bbdc: addiu $v1, $zero, 0x39b
    if (v0 == v1) goto label_0x570254;                          // 0x0056bbe0: beq $v0, $v1, 0x570254
    v1 = 0x39a;                                                 // 0x0056bbe4: addiu $v1, $zero, 0x39a
    if (v0 == v1) goto label_0x5701f4;                          // 0x0056bbe8: beq $v0, $v1, 0x5701f4
    /* nop */                                                   // 0x0056bbec: nop 
    v1 = 0x399;                                                 // 0x0056bbf0: addiu $v1, $zero, 0x399
    if (v0 == v1) goto label_0x5701ac;                          // 0x0056bbf4: beq $v0, $v1, 0x5701ac
    v1 = 0xba;                                                  // 0x0056bbf8: addiu $v1, $zero, 0xba
    if (v0 == v1) goto label_0x570178;                          // 0x0056bbfc: beq $v0, $v1, 0x570178
    a0 = 0xc8;                                                  // 0x0056bc00: addiu $a0, $zero, 0xc8
    v1 = 0xb2;                                                  // 0x0056bc04: addiu $v1, $zero, 0xb2
    if (v0 == v1) goto label_0x570114;                          // 0x0056bc08: beq $v0, $v1, 0x570114
    a0 = 0x14;                                                  // 0x0056bc0c: addiu $a0, $zero, 0x14
    v1 = 0xaa;                                                  // 0x0056bc10: addiu $v1, $zero, 0xaa
    if (v0 == v1) goto label_0x5700b0;                          // 0x0056bc14: beq $v0, $v1, 0x5700b0
    a0 = 0x12;                                                  // 0x0056bc18: addiu $a0, $zero, 0x12
    v1 = 0x97;                                                  // 0x0056bc1c: addiu $v1, $zero, 0x97
    if (v0 == v1) goto label_0x570064;                          // 0x0056bc20: beq $v0, $v1, 0x570064
    a0 = 0x4c;                                                  // 0x0056bc24: addiu $a0, $zero, 0x4c
    v1 = 0x386;                                                 // 0x0056bc28: addiu $v1, $zero, 0x386
    if (v0 == v1) goto label_0x56ffe8;                          // 0x0056bc2c: beq $v0, $v1, 0x56ffe8
    a0 = 0xc;                                                   // 0x0056bc30: addiu $a0, $zero, 0xc
    v1 = 0x383;                                                 // 0x0056bc34: addiu $v1, $zero, 0x383
    if (v0 == v1) goto label_0x56ffcc;                          // 0x0056bc38: beq $v0, $v1, 0x56ffcc
    a0 = 0;                                                     // 0x0056bc3c: move $a0, $zero
    v1 = 0x382;                                                 // 0x0056bc40: addiu $v1, $zero, 0x382
    if (v0 == v1) goto label_0x56ff80;                          // 0x0056bc44: beq $v0, $v1, 0x56ff80
    a0 = 0xd;                                                   // 0x0056bc48: addiu $a0, $zero, 0xd
    v1 = 0x381;                                                 // 0x0056bc4c: addiu $v1, $zero, 0x381
    if (v0 == v1) goto label_0x56ff1c;                          // 0x0056bc50: beq $v0, $v1, 0x56ff1c
    a0 = 0xd7;                                                  // 0x0056bc54: addiu $a0, $zero, 0xd7
    v1 = 0x380;                                                 // 0x0056bc58: addiu $v1, $zero, 0x380
    if (v0 == v1) goto label_0x56fed0;                          // 0x0056bc5c: beq $v0, $v1, 0x56fed0
    a0 = 0x154;                                                 // 0x0056bc60: addiu $a0, $zero, 0x154
    v1 = 0x37f;                                                 // 0x0056bc64: addiu $v1, $zero, 0x37f
    if (v0 == v1) goto label_0x56feb4;                          // 0x0056bc68: beq $v0, $v1, 0x56feb4
    a0 = 0;                                                     // 0x0056bc6c: move $a0, $zero
    v1 = 0x37b;                                                 // 0x0056bc70: addiu $v1, $zero, 0x37b
    if (v0 == v1) goto label_0x56fe98;                          // 0x0056bc74: beq $v0, $v1, 0x56fe98
    a0 = 0;                                                     // 0x0056bc78: move $a0, $zero
    v1 = 0x37a;                                                 // 0x0056bc7c: addiu $v1, $zero, 0x37a
    if (v0 == v1) goto label_0x56fe1c;                          // 0x0056bc80: beq $v0, $v1, 0x56fe1c
    a0 = 0x1c;                                                  // 0x0056bc84: addiu $a0, $zero, 0x1c
    v1 = 0x379;                                                 // 0x0056bc88: addiu $v1, $zero, 0x379
    if (v0 == v1) goto label_0x56fd70;                          // 0x0056bc8c: beq $v0, $v1, 0x56fd70
    a0 = 0x1e;                                                  // 0x0056bc90: addiu $a0, $zero, 0x1e
    v1 = 0x310;                                                 // 0x0056bc94: addiu $v1, $zero, 0x310
    if (v0 == v1) goto label_0x56fd3c;                          // 0x0056bc98: beq $v0, $v1, 0x56fd3c
    a0 = 0x26;                                                  // 0x0056bc9c: addiu $a0, $zero, 0x26
    v1 = 0x2fb;                                                 // 0x0056bca0: addiu $v1, $zero, 0x2fb
    if (v0 == v1) goto label_0x56fcb4;                          // 0x0056bca4: beq $v0, $v1, 0x56fcb4
    a0 = 0x36;                                                  // 0x0056bca8: addiu $a0, $zero, 0x36
    v1 = 0x364;                                                 // 0x0056bcac: addiu $v1, $zero, 0x364
    if (v0 == v1) goto label_0x56fbd8;                          // 0x0056bcb0: beq $v0, $v1, 0x56fbd8
    a0 = 8;                                                     // 0x0056bcb4: addiu $a0, $zero, 8
    v1 = 0x30e;                                                 // 0x0056bcb8: addiu $v1, $zero, 0x30e
    if (v0 == v1) goto label_0x56fb8c;                          // 0x0056bcbc: beq $v0, $v1, 0x56fb8c
    a0 = 0x14e;                                                 // 0x0056bcc0: addiu $a0, $zero, 0x14e
    v1 = 0x30b;                                                 // 0x0056bcc4: addiu $v1, $zero, 0x30b
    if (v0 == v1) goto label_0x56fb70;                          // 0x0056bcc8: beq $v0, $v1, 0x56fb70
    a0 = 0x24;                                                  // 0x0056bccc: addiu $a0, $zero, 0x24
    v1 = 0x30a;                                                 // 0x0056bcd0: addiu $v1, $zero, 0x30a
    if (v0 == v1) goto label_0x56faf4;                          // 0x0056bcd4: beq $v0, $v1, 0x56faf4
    a0 = 0x22;                                                  // 0x0056bcd8: addiu $a0, $zero, 0x22
    v1 = 0x309;                                                 // 0x0056bcdc: addiu $v1, $zero, 0x309
    if (v0 == v1) goto label_0x56fa78;                          // 0x0056bce0: beq $v0, $v1, 0x56fa78
    a0 = 0x22;                                                  // 0x0056bce4: addiu $a0, $zero, 0x22
    v1 = 0x308;                                                 // 0x0056bce8: addiu $v1, $zero, 0x308
    if (v0 == v1) goto label_0x56fa2c;                          // 0x0056bcec: beq $v0, $v1, 0x56fa2c
    a0 = 0x26;                                                  // 0x0056bcf0: addiu $a0, $zero, 0x26
    v1 = 0x307;                                                 // 0x0056bcf4: addiu $v1, $zero, 0x307
    if (v0 == v1) goto label_0x56f9e0;                          // 0x0056bcf8: beq $v0, $v1, 0x56f9e0
    a0 = 0x26;                                                  // 0x0056bcfc: addiu $a0, $zero, 0x26
    v1 = 0x306;                                                 // 0x0056bd00: addiu $v1, $zero, 0x306
    if (v0 == v1) goto label_0x56f994;                          // 0x0056bd04: beq $v0, $v1, 0x56f994
    a0 = 0x1a;                                                  // 0x0056bd08: addiu $a0, $zero, 0x1a
    v1 = 0x305;                                                 // 0x0056bd0c: addiu $v1, $zero, 0x305
    if (v0 == v1) goto label_0x56f948;                          // 0x0056bd10: beq $v0, $v1, 0x56f948
    a0 = 0x1a;                                                  // 0x0056bd14: addiu $a0, $zero, 0x1a
    v1 = 0x303;                                                 // 0x0056bd18: addiu $v1, $zero, 0x303
    if (v0 == v1) goto label_0x56f914;                          // 0x0056bd1c: beq $v0, $v1, 0x56f914
    a0 = 0x26;                                                  // 0x0056bd20: addiu $a0, $zero, 0x26
    v1 = 0x302;                                                 // 0x0056bd24: addiu $v1, $zero, 0x302
    if (v0 == v1) goto label_0x56f8e0;                          // 0x0056bd28: beq $v0, $v1, 0x56f8e0
    a0 = 0x26;                                                  // 0x0056bd2c: addiu $a0, $zero, 0x26
    v1 = 0x2df;                                                 // 0x0056bd30: addiu $v1, $zero, 0x2df
    if (v0 == v1) goto label_0x56f8ac;                          // 0x0056bd34: beq $v0, $v1, 0x56f8ac
    a0 = 0x24;                                                  // 0x0056bd38: addiu $a0, $zero, 0x24
    v1 = 0x2de;                                                 // 0x0056bd3c: addiu $v1, $zero, 0x2de
    if (v0 == v1) goto label_0x56f878;                          // 0x0056bd40: beq $v0, $v1, 0x56f878
    a0 = 0x22;                                                  // 0x0056bd44: addiu $a0, $zero, 0x22
    v1 = 0x2dd;                                                 // 0x0056bd48: addiu $v1, $zero, 0x2dd
    if (v0 == v1) goto label_0x56f82c;                          // 0x0056bd4c: beq $v0, $v1, 0x56f82c
    a0 = 0x1c;                                                  // 0x0056bd50: addiu $a0, $zero, 0x1c
    v1 = 0x2d9;                                                 // 0x0056bd54: addiu $v1, $zero, 0x2d9
    if (v0 == v1) goto label_0x56f7c8;                          // 0x0056bd58: beq $v0, $v1, 0x56f7c8
    a0 = 0x14;                                                  // 0x0056bd5c: addiu $a0, $zero, 0x14
    v1 = 0x2d8;                                                 // 0x0056bd60: addiu $v1, $zero, 0x2d8
    if (v0 == v1) goto label_0x56f734;                          // 0x0056bd64: beq $v0, $v1, 0x56f734
    a0 = 0x26;                                                  // 0x0056bd68: addiu $a0, $zero, 0x26
    v1 = 0x2d7;                                                 // 0x0056bd6c: addiu $v1, $zero, 0x2d7
    if (v0 == v1) goto label_0x56f700;                          // 0x0056bd70: beq $v0, $v1, 0x56f700
    a0 = 0x30;                                                  // 0x0056bd74: addiu $a0, $zero, 0x30
    v1 = 0x2d6;                                                 // 0x0056bd78: addiu $v1, $zero, 0x2d6
    if (v0 == v1) goto label_0x56f6e4;                          // 0x0056bd7c: beq $v0, $v1, 0x56f6e4
    a0 = 0x22;                                                  // 0x0056bd80: addiu $a0, $zero, 0x22
    v1 = 0x2d5;                                                 // 0x0056bd84: addiu $v1, $zero, 0x2d5
    if (v0 == v1) goto label_0x56f698;                          // 0x0056bd88: beq $v0, $v1, 0x56f698
    a0 = 0x1a;                                                  // 0x0056bd8c: addiu $a0, $zero, 0x1a
    v1 = 0x26b;                                                 // 0x0056bd90: addiu $v1, $zero, 0x26b
    if (v0 == v1) goto label_0x56f67c;                          // 0x0056bd94: beq $v0, $v1, 0x56f67c
    a0 = 0x3a;                                                  // 0x0056bd98: addiu $a0, $zero, 0x3a
    v1 = 0x269;                                                 // 0x0056bd9c: addiu $v1, $zero, 0x269
    if (v0 == v1) goto label_0x56f630;                          // 0x0056bda0: beq $v0, $v1, 0x56f630
    a0 = 0x12;                                                  // 0x0056bda4: addiu $a0, $zero, 0x12
    v1 = 0x268;                                                 // 0x0056bda8: addiu $v1, $zero, 0x268
    if (v0 == v1) goto label_0x56f614;                          // 0x0056bdac: beq $v0, $v1, 0x56f614
    a0 = 0x1e;                                                  // 0x0056bdb0: addiu $a0, $zero, 0x1e
    v1 = 0x266;                                                 // 0x0056bdb4: addiu $v1, $zero, 0x266
    if (v0 == v1) goto label_0x56f5c8;                          // 0x0056bdb8: beq $v0, $v1, 0x56f5c8
    a0 = 0xc;                                                   // 0x0056bdbc: addiu $a0, $zero, 0xc
    v1 = 0x263;                                                 // 0x0056bdc0: addiu $v1, $zero, 0x263
    if (v0 == v1) goto label_0x56f57c;                          // 0x0056bdc4: beq $v0, $v1, 0x56f57c
    a0 = 0xc;                                                   // 0x0056bdc8: addiu $a0, $zero, 0xc
    v1 = 0x25f;                                                 // 0x0056bdcc: addiu $v1, $zero, 0x25f
    if (v0 == v1) goto label_0x56f548;                          // 0x0056bdd0: beq $v0, $v1, 0x56f548
    a0 = 0x18;                                                  // 0x0056bdd4: addiu $a0, $zero, 0x18
    v1 = 0x25e;                                                 // 0x0056bdd8: addiu $v1, $zero, 0x25e
    if (v0 == v1) goto label_0x56f514;                          // 0x0056bddc: beq $v0, $v1, 0x56f514
    a0 = 0x34;                                                  // 0x0056bde0: addiu $a0, $zero, 0x34
    v1 = 0x25d;                                                 // 0x0056bde4: addiu $v1, $zero, 0x25d
    if (v0 == v1) goto label_0x56f4e0;                          // 0x0056bde8: beq $v0, $v1, 0x56f4e0
    a0 = 0x22;                                                  // 0x0056bdec: addiu $a0, $zero, 0x22
    v1 = 0x25c;                                                 // 0x0056bdf0: addiu $v1, $zero, 0x25c
    if (v0 == v1) goto label_0x56f464;                          // 0x0056bdf4: beq $v0, $v1, 0x56f464
    a0 = 0x24;                                                  // 0x0056bdf8: addiu $a0, $zero, 0x24
    v1 = 0x25b;                                                 // 0x0056bdfc: addiu $v1, $zero, 0x25b
    if (v0 == v1) goto label_0x56f3e8;                          // 0x0056be00: beq $v0, $v1, 0x56f3e8
    a0 = 0x1e;                                                  // 0x0056be04: addiu $a0, $zero, 0x1e
    v1 = 0x25a;                                                 // 0x0056be08: addiu $v1, $zero, 0x25a
    if (v0 == v1) goto label_0x56f36c;                          // 0x0056be0c: beq $v0, $v1, 0x56f36c
    a0 = 0x1e;                                                  // 0x0056be10: addiu $a0, $zero, 0x1e
    v1 = 0x259;                                                 // 0x0056be14: addiu $v1, $zero, 0x259
    if (v0 == v1) goto label_0x56f338;                          // 0x0056be18: beq $v0, $v1, 0x56f338
    a0 = 0x12;                                                  // 0x0056be1c: addiu $a0, $zero, 0x12
    v1 = 0x258;                                                 // 0x0056be20: addiu $v1, $zero, 0x258
    if (v0 == v1) goto label_0x56f304;                          // 0x0056be24: beq $v0, $v1, 0x56f304
    a0 = 0;                                                     // 0x0056be28: move $a0, $zero
    v1 = 0x256;                                                 // 0x0056be2c: addiu $v1, $zero, 0x256
    if (v0 == v1) goto label_0x56f26c;                          // 0x0056be30: beq $v0, $v1, 0x56f26c
    a0 = 0x14;                                                  // 0x0056be34: addiu $a0, $zero, 0x14
    v1 = 0x255;                                                 // 0x0056be38: addiu $v1, $zero, 0x255
    if (v0 == v1) goto label_0x56f1f0;                          // 0x0056be3c: beq $v0, $v1, 0x56f1f0
    a0 = 0x10;                                                  // 0x0056be40: addiu $a0, $zero, 0x10
    v1 = 0x254;                                                 // 0x0056be44: addiu $v1, $zero, 0x254
    if (v0 == v1) goto label_0x56f174;                          // 0x0056be48: beq $v0, $v1, 0x56f174
    a0 = 0x10;                                                  // 0x0056be4c: addiu $a0, $zero, 0x10
    v1 = 0x24f;                                                 // 0x0056be50: addiu $v1, $zero, 0x24f
    if (v0 == v1) goto label_0x56f158;                          // 0x0056be54: beq $v0, $v1, 0x56f158
    a0 = 0;                                                     // 0x0056be58: move $a0, $zero
    v1 = 0x24e;                                                 // 0x0056be5c: addiu $v1, $zero, 0x24e
    if (v0 == v1) goto label_0x56f094;                          // 0x0056be60: beq $v0, $v1, 0x56f094
    a0 = 2;                                                     // 0x0056be64: addiu $a0, $zero, 2
    v1 = 0x24d;                                                 // 0x0056be68: addiu $v1, $zero, 0x24d
    if (v0 == v1) goto label_0x56f018;                          // 0x0056be6c: beq $v0, $v1, 0x56f018
    a0 = 0x36;                                                  // 0x0056be70: addiu $a0, $zero, 0x36
    v1 = 0x24b;                                                 // 0x0056be74: addiu $v1, $zero, 0x24b
    if (v0 == v1) goto label_0x56efe4;                          // 0x0056be78: beq $v0, $v1, 0x56efe4
    a0 = 0x1c;                                                  // 0x0056be7c: addiu $a0, $zero, 0x1c
    v1 = 0x24a;                                                 // 0x0056be80: addiu $v1, $zero, 0x24a
    if (v0 == v1) goto label_0x56efb0;                          // 0x0056be84: beq $v0, $v1, 0x56efb0
    a0 = 0x1c;                                                  // 0x0056be88: addiu $a0, $zero, 0x1c
    v1 = 0x249;                                                 // 0x0056be8c: addiu $v1, $zero, 0x249
    if (v0 == v1) goto label_0x56ef34;                          // 0x0056be90: beq $v0, $v1, 0x56ef34
    a0 = 0x20;                                                  // 0x0056be94: addiu $a0, $zero, 0x20
    v1 = 0x248;                                                 // 0x0056be98: addiu $v1, $zero, 0x248
    if (v0 == v1) goto label_0x56ef00;                          // 0x0056be9c: beq $v0, $v1, 0x56ef00
    a0 = 0x16;                                                  // 0x0056bea0: addiu $a0, $zero, 0x16
    v1 = 0x247;                                                 // 0x0056bea4: addiu $v1, $zero, 0x247
    if (v0 == v1) goto label_0x56ee9c;                          // 0x0056bea8: beq $v0, $v1, 0x56ee9c
    a0 = 0x36;                                                  // 0x0056beac: addiu $a0, $zero, 0x36
    v1 = 0x246;                                                 // 0x0056beb0: addiu $v1, $zero, 0x246
    if (v0 == v1) goto label_0x56ee68;                          // 0x0056beb4: beq $v0, $v1, 0x56ee68
    a0 = 0x24;                                                  // 0x0056beb8: addiu $a0, $zero, 0x24
    v1 = 0x1e0;                                                 // 0x0056bebc: addiu $v1, $zero, 0x1e0
    if (v0 == v1) goto label_0x56ee18;                          // 0x0056bec0: beq $v0, $v1, 0x56ee18
    a0 = 0;                                                     // 0x0056bec4: move $a0, $zero
    v1 = 0x1df;                                                 // 0x0056bec8: addiu $v1, $zero, 0x1df
    if (v0 == v1) goto label_0x56edc8;                          // 0x0056becc: beq $v0, $v1, 0x56edc8
    a0 = 0;                                                     // 0x0056bed0: move $a0, $zero
    v1 = 0x1cf;                                                 // 0x0056bed4: addiu $v1, $zero, 0x1cf
    if (v0 == v1) goto label_0x56ed5c;                          // 0x0056bed8: beq $v0, $v1, 0x56ed5c
    a0 = 0x3e;                                                  // 0x0056bedc: addiu $a0, $zero, 0x3e
    v1 = 0x1ce;                                                 // 0x0056bee0: addiu $v1, $zero, 0x1ce
    if (v0 == v1) goto label_0x56ed58;                          // 0x0056bee4: beq $v0, $v1, 0x56ed58
    v1 = 0x1cd;                                                 // 0x0056bee8: addiu $v1, $zero, 0x1cd
    if (v0 == v1) goto label_0x56ed58;                          // 0x0056beec: beq $v0, $v1, 0x56ed58
    /* nop */                                                   // 0x0056bef0: nop 
    v1 = 0x2e1;                                                 // 0x0056bef4: addiu $v1, $zero, 0x2e1
    if (v0 == v1) goto label_0x56ed0c;                          // 0x0056bef8: beq $v0, $v1, 0x56ed0c
    a0 = 0x18;                                                  // 0x0056befc: addiu $a0, $zero, 0x18
    v1 = 0x237;                                                 // 0x0056bf00: addiu $v1, $zero, 0x237
    if (v0 == v1) goto label_0x56ec4c;                          // 0x0056bf04: beq $v0, $v1, 0x56ec4c
    v1 = 0x236;                                                 // 0x0056bf08: addiu $v1, $zero, 0x236
    if (v0 == v1) goto label_0x56ec30;                          // 0x0056bf0c: beq $v0, $v1, 0x56ec30
    a0 = 0x60;                                                  // 0x0056bf10: addiu $a0, $zero, 0x60
    v1 = 0x235;                                                 // 0x0056bf14: addiu $v1, $zero, 0x235
    if (v0 == v1) goto label_0x56ebe4;                          // 0x0056bf18: beq $v0, $v1, 0x56ebe4
    a0 = 0x10b;                                                 // 0x0056bf1c: addiu $a0, $zero, 0x10b
    v1 = 0x234;                                                 // 0x0056bf20: addiu $v1, $zero, 0x234
    if (v0 == v1) goto label_0x56eadc;                          // 0x0056bf24: beq $v0, $v1, 0x56eadc
    v1 = 0x22e;                                                 // 0x0056bf28: addiu $v1, $zero, 0x22e
    if (v0 == v1) goto label_0x56eac0;                          // 0x0056bf2c: beq $v0, $v1, 0x56eac0
    a0 = 0x42;                                                  // 0x0056bf30: addiu $a0, $zero, 0x42
    v1 = 0x22a;                                                 // 0x0056bf34: addiu $v1, $zero, 0x22a
    if (v0 == v1) goto label_0x56eaa4;                          // 0x0056bf38: beq $v0, $v1, 0x56eaa4
    a0 = 0xd;                                                   // 0x0056bf3c: addiu $a0, $zero, 0xd
    v1 = 0x229;                                                 // 0x0056bf40: addiu $v1, $zero, 0x229
    if (v0 == v1) goto label_0x56ea88;                          // 0x0056bf44: beq $v0, $v1, 0x56ea88
    a0 = 0x5c;                                                  // 0x0056bf48: addiu $a0, $zero, 0x5c
    v1 = 0x223;                                                 // 0x0056bf4c: addiu $v1, $zero, 0x223
    if (v0 == v1) goto label_0x56ea54;                          // 0x0056bf50: beq $v0, $v1, 0x56ea54
    a0 = 0x5e;                                                  // 0x0056bf54: addiu $a0, $zero, 0x5e
    v1 = 0x222;                                                 // 0x0056bf58: addiu $v1, $zero, 0x222
    if (v0 == v1) goto label_0x56ea08;                          // 0x0056bf5c: beq $v0, $v1, 0x56ea08
    a0 = 0x66;                                                  // 0x0056bf60: addiu $a0, $zero, 0x66
    v1 = 0x21e;                                                 // 0x0056bf64: addiu $v1, $zero, 0x21e
    if (v0 == v1) goto label_0x56e9d4;                          // 0x0056bf68: beq $v0, $v1, 0x56e9d4
    a0 = 0x71;                                                  // 0x0056bf6c: addiu $a0, $zero, 0x71
    v1 = 0x21d;                                                 // 0x0056bf70: addiu $v1, $zero, 0x21d
    if (v0 == v1) goto label_0x56e9a0;                          // 0x0056bf74: beq $v0, $v1, 0x56e9a0
    a0 = 0x23;                                                  // 0x0056bf78: addiu $a0, $zero, 0x23
    v1 = 0x21c;                                                 // 0x0056bf7c: addiu $v1, $zero, 0x21c
    if (v0 == v1) goto label_0x56e96c;                          // 0x0056bf80: beq $v0, $v1, 0x56e96c
    a0 = 7;                                                     // 0x0056bf84: addiu $a0, $zero, 7
    v1 = 0x21b;                                                 // 0x0056bf88: addiu $v1, $zero, 0x21b
    if (v0 == v1) goto label_0x56e938;                          // 0x0056bf8c: beq $v0, $v1, 0x56e938
    a0 = 0x2f;                                                  // 0x0056bf90: addiu $a0, $zero, 0x2f
    v1 = 0x21a;                                                 // 0x0056bf94: addiu $v1, $zero, 0x21a
    if (v0 == v1) goto label_0x56e904;                          // 0x0056bf98: beq $v0, $v1, 0x56e904
    a0 = 0x36;                                                  // 0x0056bf9c: addiu $a0, $zero, 0x36
    v1 = 0x216;                                                 // 0x0056bfa0: addiu $v1, $zero, 0x216
    if (v0 == v1) goto label_0x56e890;                          // 0x0056bfa4: beq $v0, $v1, 0x56e890
    a0 = 6;                                                     // 0x0056bfa8: addiu $a0, $zero, 6
    v1 = 0x215;                                                 // 0x0056bfac: addiu $v1, $zero, 0x215
    if (v0 == v1) goto label_0x56e85c;                          // 0x0056bfb0: beq $v0, $v1, 0x56e85c
    a0 = 0xc;                                                   // 0x0056bfb4: addiu $a0, $zero, 0xc
    v1 = 0x214;                                                 // 0x0056bfb8: addiu $v1, $zero, 0x214
    if (v0 == v1) goto label_0x56e828;                          // 0x0056bfbc: beq $v0, $v1, 0x56e828
    a0 = 6;                                                     // 0x0056bfc0: addiu $a0, $zero, 6
    v1 = 0x213;                                                 // 0x0056bfc4: addiu $v1, $zero, 0x213
    if (v0 == v1) goto label_0x56e7b4;                          // 0x0056bfc8: beq $v0, $v1, 0x56e7b4
    a0 = 0xe;                                                   // 0x0056bfcc: addiu $a0, $zero, 0xe
    v1 = 0x212;                                                 // 0x0056bfd0: addiu $v1, $zero, 0x212
    if (v0 == v1) goto label_0x56e780;                          // 0x0056bfd4: beq $v0, $v1, 0x56e780
    a0 = 2;                                                     // 0x0056bfd8: addiu $a0, $zero, 2
    v1 = 0x211;                                                 // 0x0056bfdc: addiu $v1, $zero, 0x211
    if (v0 == v1) goto label_0x56e74c;                          // 0x0056bfe0: beq $v0, $v1, 0x56e74c
    a0 = 0x2c;                                                  // 0x0056bfe4: addiu $a0, $zero, 0x2c
    v1 = 0x210;                                                 // 0x0056bfe8: addiu $v1, $zero, 0x210
    if (v0 == v1) goto label_0x56e6d8;                          // 0x0056bfec: beq $v0, $v1, 0x56e6d8
    a0 = 0;                                                     // 0x0056bff0: move $a0, $zero
    v1 = 0x20f;                                                 // 0x0056bff4: addiu $v1, $zero, 0x20f
    if (v0 == v1) goto label_0x56e664;                          // 0x0056bff8: beq $v0, $v1, 0x56e664
    a0 = 0xe;                                                   // 0x0056bffc: addiu $a0, $zero, 0xe
    v1 = 0x20e;                                                 // 0x0056c000: addiu $v1, $zero, 0x20e
    if (v0 == v1) goto label_0x56e5f0;                          // 0x0056c004: beq $v0, $v1, 0x56e5f0
    a0 = 2;                                                     // 0x0056c008: addiu $a0, $zero, 2
    v1 = 0x20d;                                                 // 0x0056c00c: addiu $v1, $zero, 0x20d
    if (v0 == v1) goto label_0x56e57c;                          // 0x0056c010: beq $v0, $v1, 0x56e57c
    a0 = 0xb;                                                   // 0x0056c014: addiu $a0, $zero, 0xb
    v1 = 0x20c;                                                 // 0x0056c018: addiu $v1, $zero, 0x20c
    if (v0 == v1) goto label_0x56e508;                          // 0x0056c01c: beq $v0, $v1, 0x56e508
    a0 = 0x12;                                                  // 0x0056c020: addiu $a0, $zero, 0x12
    v1 = 0x20b;                                                 // 0x0056c024: addiu $v1, $zero, 0x20b
    if (v0 == v1) goto label_0x56e490;                          // 0x0056c028: beq $v0, $v1, 0x56e490
    v1 = 0x20a;                                                 // 0x0056c02c: addiu $v1, $zero, 0x20a
    if (v0 == v1) goto label_0x56e41c;                          // 0x0056c030: beq $v0, $v1, 0x56e41c
    a0 = 6;                                                     // 0x0056c034: addiu $a0, $zero, 6
    v1 = 0x209;                                                 // 0x0056c038: addiu $v1, $zero, 0x209
    if (v0 == v1) goto label_0x56e3e8;                          // 0x0056c03c: beq $v0, $v1, 0x56e3e8
    a0 = 0x10;                                                  // 0x0056c040: addiu $a0, $zero, 0x10
    v1 = 0x208;                                                 // 0x0056c044: addiu $v1, $zero, 0x208
    if (v0 == v1) goto label_0x56e3b4;                          // 0x0056c048: beq $v0, $v1, 0x56e3b4
    a0 = 0xa;                                                   // 0x0056c04c: addiu $a0, $zero, 0xa
    v1 = 0x207;                                                 // 0x0056c050: addiu $v1, $zero, 0x207
    if (v0 == v1) goto label_0x56e340;                          // 0x0056c054: beq $v0, $v1, 0x56e340
    a0 = 0x10;                                                  // 0x0056c058: addiu $a0, $zero, 0x10
    v1 = 0x206;                                                 // 0x0056c05c: addiu $v1, $zero, 0x206
    if (v0 == v1) goto label_0x56e30c;                          // 0x0056c060: beq $v0, $v1, 0x56e30c
    a0 = 0x14;                                                  // 0x0056c064: addiu $a0, $zero, 0x14
    v1 = 0x205;                                                 // 0x0056c068: addiu $v1, $zero, 0x205
    if (v0 == v1) goto label_0x56e2d8;                          // 0x0056c06c: beq $v0, $v1, 0x56e2d8
    a0 = 4;                                                     // 0x0056c070: addiu $a0, $zero, 4
    v1 = 0x201;                                                 // 0x0056c074: addiu $v1, $zero, 0x201
    if (v0 == v1) goto label_0x56e274;                          // 0x0056c078: beq $v0, $v1, 0x56e274
    a0 = 0x14;                                                  // 0x0056c07c: addiu $a0, $zero, 0x14
    v1 = 0x200;                                                 // 0x0056c080: addiu $v1, $zero, 0x200
    if (v0 == v1) goto label_0x56e210;                          // 0x0056c084: beq $v0, $v1, 0x56e210
    a0 = 0x1c;                                                  // 0x0056c088: addiu $a0, $zero, 0x1c
    v1 = 0x1ff;                                                 // 0x0056c08c: addiu $v1, $zero, 0x1ff
    if (v0 == v1) goto label_0x56e1c4;                          // 0x0056c090: beq $v0, $v1, 0x56e1c4
    a0 = 0x20;                                                  // 0x0056c094: addiu $a0, $zero, 0x20
    v1 = 0x1fb;                                                 // 0x0056c098: addiu $v1, $zero, 0x1fb
    if (v0 == v1) goto label_0x56e178;                          // 0x0056c09c: beq $v0, $v1, 0x56e178
    a0 = 0x20;                                                  // 0x0056c0a0: addiu $a0, $zero, 0x20
    v1 = 0x1f9;                                                 // 0x0056c0a4: addiu $v1, $zero, 0x1f9
    if (v0 == v1) goto label_0x56e12c;                          // 0x0056c0a8: beq $v0, $v1, 0x56e12c
    a0 = 0x18;                                                  // 0x0056c0ac: addiu $a0, $zero, 0x18
    v1 = 0x351;                                                 // 0x0056c0b0: addiu $v1, $zero, 0x351
    if (v0 == v1) goto label_0x56e0e0;                          // 0x0056c0b4: beq $v0, $v1, 0x56e0e0
    a0 = 0xc;                                                   // 0x0056c0b8: addiu $a0, $zero, 0xc
    v1 = 0x350;                                                 // 0x0056c0bc: addiu $v1, $zero, 0x350
    if (v0 == v1) goto label_0x56e0ac;                          // 0x0056c0c0: beq $v0, $v1, 0x56e0ac
    a0 = 0x1c;                                                  // 0x0056c0c4: addiu $a0, $zero, 0x1c
    v1 = 0x34e;                                                 // 0x0056c0c8: addiu $v1, $zero, 0x34e
    if (v0 == v1) goto label_0x56e078;                          // 0x0056c0cc: beq $v0, $v1, 0x56e078
    a0 = 0x16;                                                  // 0x0056c0d0: addiu $a0, $zero, 0x16
    v1 = 0x349;                                                 // 0x0056c0d4: addiu $v1, $zero, 0x349
    if (v0 == v1) goto label_0x56e02c;                          // 0x0056c0d8: beq $v0, $v1, 0x56e02c
    a0 = 0xc;                                                   // 0x0056c0dc: addiu $a0, $zero, 0xc
    v1 = 0x348;                                                 // 0x0056c0e0: addiu $v1, $zero, 0x348
    if (v0 == v1) goto label_0x56dff8;                          // 0x0056c0e4: beq $v0, $v1, 0x56dff8
    a0 = 0x28;                                                  // 0x0056c0e8: addiu $a0, $zero, 0x28
    v1 = 0x346;                                                 // 0x0056c0ec: addiu $v1, $zero, 0x346
    if (v0 == v1) goto label_0x56dfc4;                          // 0x0056c0f0: beq $v0, $v1, 0x56dfc4
    a0 = 0x1e;                                                  // 0x0056c0f4: addiu $a0, $zero, 0x1e
    v1 = 0x110;                                                 // 0x0056c0f8: addiu $v1, $zero, 0x110
    if (v0 == v1) goto label_0x56dfa8;                          // 0x0056c0fc: beq $v0, $v1, 0x56dfa8
    a0 = 0;                                                     // 0x0056c100: move $a0, $zero
    v1 = 0x10f;                                                 // 0x0056c104: addiu $v1, $zero, 0x10f
    if (v0 == v1) goto label_0x56df8c;                          // 0x0056c108: beq $v0, $v1, 0x56df8c
    a0 = 0;                                                     // 0x0056c10c: move $a0, $zero
    v1 = 0x10e;                                                 // 0x0056c110: addiu $v1, $zero, 0x10e
    if (v0 == v1) goto label_0x56df70;                          // 0x0056c114: beq $v0, $v1, 0x56df70
    a0 = 0;                                                     // 0x0056c118: move $a0, $zero
    v1 = 0x10d;                                                 // 0x0056c11c: addiu $v1, $zero, 0x10d
    if (v0 == v1) goto label_0x56df54;                          // 0x0056c120: beq $v0, $v1, 0x56df54
    a0 = 0xc;                                                   // 0x0056c124: addiu $a0, $zero, 0xc
    v1 = 0x10c;                                                 // 0x0056c128: addiu $v1, $zero, 0x10c
    if (v0 == v1) goto label_0x56df38;                          // 0x0056c12c: beq $v0, $v1, 0x56df38
    a0 = 0x16;                                                  // 0x0056c130: addiu $a0, $zero, 0x16
    v1 = 0x10a;                                                 // 0x0056c134: addiu $v1, $zero, 0x10a
    if (v0 == v1) goto label_0x56ded4;                          // 0x0056c138: beq $v0, $v1, 0x56ded4
    a0 = 0xe;                                                   // 0x0056c13c: addiu $a0, $zero, 0xe
    v1 = 0x109;                                                 // 0x0056c140: addiu $v1, $zero, 0x109
    if (v0 == v1) goto label_0x56de70;                          // 0x0056c144: beq $v0, $v1, 0x56de70
    a0 = 0xe;                                                   // 0x0056c148: addiu $a0, $zero, 0xe
    v1 = 0x108;                                                 // 0x0056c14c: addiu $v1, $zero, 0x108
    if (v0 == v1) goto label_0x56de0c;                          // 0x0056c150: beq $v0, $v1, 0x56de0c
    a0 = 0xe;                                                   // 0x0056c154: addiu $a0, $zero, 0xe
    v1 = 0xec;                                                  // 0x0056c158: addiu $v1, $zero, 0xec
    if (v0 == v1) goto label_0x570408;                          // 0x0056c15c: beq $v0, $v1, 0x570408
    v1 = 0xeb;                                                  // 0x0056c160: addiu $v1, $zero, 0xeb
    if (v0 == v1) goto label_0x56ddf0;                          // 0x0056c164: beq $v0, $v1, 0x56ddf0
    a0 = 0xe;                                                   // 0x0056c168: addiu $a0, $zero, 0xe
    v1 = 0x1dd;                                                 // 0x0056c16c: addiu $v1, $zero, 0x1dd
    if (v0 == v1) goto label_0x56ddbc;                          // 0x0056c170: beq $v0, $v1, 0x56ddbc
    a0 = 0x1c;                                                  // 0x0056c174: addiu $a0, $zero, 0x1c
    v1 = 0x1dc;                                                 // 0x0056c178: addiu $v1, $zero, 0x1dc
    if (v0 == v1) goto label_0x56dd88;                          // 0x0056c17c: beq $v0, $v1, 0x56dd88
    a0 = 0x10;                                                  // 0x0056c180: addiu $a0, $zero, 0x10
    v1 = 0x1db;                                                 // 0x0056c184: addiu $v1, $zero, 0x1db
    if (v0 == v1) goto label_0x56dd08;                          // 0x0056c188: beq $v0, $v1, 0x56dd08
    a0 = 0;                                                     // 0x0056c18c: move $a0, $zero
    v1 = 0x1d9;                                                 // 0x0056c190: addiu $v1, $zero, 0x1d9
    if (v0 == v1) goto label_0x56dcd4;                          // 0x0056c194: beq $v0, $v1, 0x56dcd4
    a0 = 0xc;                                                   // 0x0056c198: addiu $a0, $zero, 0xc
    v1 = 0x1d8;                                                 // 0x0056c19c: addiu $v1, $zero, 0x1d8
    if (v0 == v1) goto label_0x56dca0;                          // 0x0056c1a0: beq $v0, $v1, 0x56dca0
    a0 = 0xc;                                                   // 0x0056c1a4: addiu $a0, $zero, 0xc
    v1 = 0x1d7;                                                 // 0x0056c1a8: addiu $v1, $zero, 0x1d7
    if (v0 == v1) goto label_0x56dc6c;                          // 0x0056c1ac: beq $v0, $v1, 0x56dc6c
    a0 = 0x20;                                                  // 0x0056c1b0: addiu $a0, $zero, 0x20
    v1 = 0x1d5;                                                 // 0x0056c1b4: addiu $v1, $zero, 0x1d5
    if (v0 == v1) goto label_0x56dc38;                          // 0x0056c1b8: beq $v0, $v1, 0x56dc38
    a0 = 0x20;                                                  // 0x0056c1bc: addiu $a0, $zero, 0x20
    v1 = 0x1d3;                                                 // 0x0056c1c0: addiu $v1, $zero, 0x1d3
    if (v0 == v1) goto label_0x56dc04;                          // 0x0056c1c4: beq $v0, $v1, 0x56dc04
    a0 = 0x14;                                                  // 0x0056c1c8: addiu $a0, $zero, 0x14
    v1 = 0x1d2;                                                 // 0x0056c1cc: addiu $v1, $zero, 0x1d2
    if (v0 == v1) goto label_0x56dbd0;                          // 0x0056c1d0: beq $v0, $v1, 0x56dbd0
    a0 = 0x20;                                                  // 0x0056c1d4: addiu $a0, $zero, 0x20
    v1 = 0x1d0;                                                 // 0x0056c1d8: addiu $v1, $zero, 0x1d0
    if (v0 == v1) goto label_0x56db9c;                          // 0x0056c1dc: beq $v0, $v1, 0x56db9c
    a0 = 0xc;                                                   // 0x0056c1e0: addiu $a0, $zero, 0xc
    v1 = 0x118;                                                 // 0x0056c1e4: addiu $v1, $zero, 0x118
    if (v0 == v1) goto label_0x56db80;                          // 0x0056c1e8: beq $v0, $v1, 0x56db80
    a0 = 0;                                                     // 0x0056c1ec: move $a0, $zero
    v1 = 0x114;                                                 // 0x0056c1f0: addiu $v1, $zero, 0x114
    if (v0 == v1) goto label_0x56db64;                          // 0x0056c1f4: beq $v0, $v1, 0x56db64
    a0 = 0;                                                     // 0x0056c1f8: move $a0, $zero
    v1 = 0x116;                                                 // 0x0056c1fc: addiu $v1, $zero, 0x116
    if (v0 == v1) goto label_0x56db48;                          // 0x0056c200: beq $v0, $v1, 0x56db48
    a0 = 0;                                                     // 0x0056c204: move $a0, $zero
    v1 = 0x117;                                                 // 0x0056c208: addiu $v1, $zero, 0x117
    if (v0 == v1) goto label_0x56dab4;                          // 0x0056c20c: beq $v0, $v1, 0x56dab4
    a0 = 0x14;                                                  // 0x0056c210: addiu $a0, $zero, 0x14
    v1 = 0x113;                                                 // 0x0056c214: addiu $v1, $zero, 0x113
    if (v0 == v1) goto label_0x56da20;                          // 0x0056c218: beq $v0, $v1, 0x56da20
    a0 = 0x14;                                                  // 0x0056c21c: addiu $a0, $zero, 0x14
    v1 = 0x115;                                                 // 0x0056c220: addiu $v1, $zero, 0x115
    if (v0 == v1) goto label_0x56d98c;                          // 0x0056c224: beq $v0, $v1, 0x56d98c
    a0 = 0x14;                                                  // 0x0056c228: addiu $a0, $zero, 0x14
    v1 = 0x1b4;                                                 // 0x0056c22c: addiu $v1, $zero, 0x1b4
    if (v0 == v1) goto label_0x56d958;                          // 0x0056c230: beq $v0, $v1, 0x56d958
    a0 = 0x1a;                                                  // 0x0056c234: addiu $a0, $zero, 0x1a
    v1 = 0x1b3;                                                 // 0x0056c238: addiu $v1, $zero, 0x1b3
    if (v0 == v1) goto label_0x56d924;                          // 0x0056c23c: beq $v0, $v1, 0x56d924
    a0 = 0xe;                                                   // 0x0056c240: addiu $a0, $zero, 0xe
    v1 = 0x1b2;                                                 // 0x0056c244: addiu $v1, $zero, 0x1b2
    if (v0 == v1) goto label_0x56d908;                          // 0x0056c248: beq $v0, $v1, 0x56d908
    a0 = 0x20;                                                  // 0x0056c24c: addiu $a0, $zero, 0x20
    v1 = 0x1b1;                                                 // 0x0056c250: addiu $v1, $zero, 0x1b1
    if (v0 == v1) goto label_0x56d8ec;                          // 0x0056c254: beq $v0, $v1, 0x56d8ec
    a0 = 0x22;                                                  // 0x0056c258: addiu $a0, $zero, 0x22
    v1 = 0x1ac;                                                 // 0x0056c25c: addiu $v1, $zero, 0x1ac
    if (v0 == v1) goto label_0x56d8b8;                          // 0x0056c260: beq $v0, $v1, 0x56d8b8
    a0 = 0xa;                                                   // 0x0056c264: addiu $a0, $zero, 0xa
    v1 = 0x1a9;                                                 // 0x0056c268: addiu $v1, $zero, 0x1a9
    if (v0 == v1) goto label_0x56d89c;                          // 0x0056c26c: beq $v0, $v1, 0x56d89c
    a0 = 0x16;                                                  // 0x0056c270: addiu $a0, $zero, 0x16
    v1 = 0x1f3;                                                 // 0x0056c274: addiu $v1, $zero, 0x1f3
    if (v0 == v1) goto label_0x56d84c;                          // 0x0056c278: beq $v0, $v1, 0x56d84c
    a0 = 0;                                                     // 0x0056c27c: move $a0, $zero
    v1 = 0x1f2;                                                 // 0x0056c280: addiu $v1, $zero, 0x1f2
    if (v0 == v1) goto label_0x56d814;                          // 0x0056c284: beq $v0, $v1, 0x56d814
    a0 = 0x20;                                                  // 0x0056c288: addiu $a0, $zero, 0x20
    v1 = 0x1a7;                                                 // 0x0056c28c: addiu $v1, $zero, 0x1a7
    if (v0 == v1) goto label_0x56d7e0;                          // 0x0056c290: beq $v0, $v1, 0x56d7e0
    a0 = 0;                                                     // 0x0056c294: move $a0, $zero
    v1 = 0x1a6;                                                 // 0x0056c298: addiu $v1, $zero, 0x1a6
    if (v0 == v1) goto label_0x56d7c4;                          // 0x0056c29c: beq $v0, $v1, 0x56d7c4
    a0 = 0xe;                                                   // 0x0056c2a0: addiu $a0, $zero, 0xe
    v1 = 0x1a5;                                                 // 0x0056c2a4: addiu $v1, $zero, 0x1a5
    if (v0 == v1) goto label_0x56d790;                          // 0x0056c2a8: beq $v0, $v1, 0x56d790
    a0 = 0x1e;                                                  // 0x0056c2ac: addiu $a0, $zero, 0x1e
    v1 = 0x1a4;                                                 // 0x0056c2b0: addiu $v1, $zero, 0x1a4
    if (v0 == v1) goto label_0x56d75c;                          // 0x0056c2b4: beq $v0, $v1, 0x56d75c
    a0 = 0x10;                                                  // 0x0056c2b8: addiu $a0, $zero, 0x10
    v1 = 0x19d;                                                 // 0x0056c2bc: addiu $v1, $zero, 0x19d
    if (v0 == v1) goto label_0x56d728;                          // 0x0056c2c0: beq $v0, $v1, 0x56d728
    a0 = 8;                                                     // 0x0056c2c4: addiu $a0, $zero, 8
    v1 = 0x1a1;                                                 // 0x0056c2c8: addiu $v1, $zero, 0x1a1
    if (v0 == v1) goto label_0x56d6f0;                          // 0x0056c2cc: beq $v0, $v1, 0x56d6f0
    a0 = 0x28;                                                  // 0x0056c2d0: addiu $a0, $zero, 0x28
    v1 = 0x19f;                                                 // 0x0056c2d4: addiu $v1, $zero, 0x19f
    if (v0 == v1) goto label_0x56d6ec;                          // 0x0056c2d8: beq $v0, $v1, 0x56d6ec
    v1 = 0x19c;                                                 // 0x0056c2dc: addiu $v1, $zero, 0x19c
    if (v0 == v1) goto label_0x56d6ec;                          // 0x0056c2e0: beq $v0, $v1, 0x56d6ec
    /* nop */                                                   // 0x0056c2e4: nop 
    v1 = 0x19a;                                                 // 0x0056c2e8: addiu $v1, $zero, 0x19a
    if (v0 == v1) goto label_0x56d6d0;                          // 0x0056c2ec: beq $v0, $v1, 0x56d6d0
    a0 = 0x16;                                                  // 0x0056c2f0: addiu $a0, $zero, 0x16
    v1 = 0x17d;                                                 // 0x0056c2f4: addiu $v1, $zero, 0x17d
    if (v0 == v1) goto label_0x56d6b4;                          // 0x0056c2f8: beq $v0, $v1, 0x56d6b4
    a0 = 8;                                                     // 0x0056c2fc: addiu $a0, $zero, 8
    v1 = 0x174;                                                 // 0x0056c300: addiu $v1, $zero, 0x174
    if (v0 == v1) goto label_0x56d698;                          // 0x0056c304: beq $v0, $v1, 0x56d698
    a0 = 0x10;                                                  // 0x0056c308: addiu $a0, $zero, 0x10
    v1 = 0x172;                                                 // 0x0056c30c: addiu $v1, $zero, 0x172
    if (v0 == v1) goto label_0x56d67c;                          // 0x0056c310: beq $v0, $v1, 0x56d67c
    a0 = 8;                                                     // 0x0056c314: addiu $a0, $zero, 8
    v1 = 0x169;                                                 // 0x0056c318: addiu $v1, $zero, 0x169
    if (v0 == v1) goto label_0x56d630;                          // 0x0056c31c: beq $v0, $v1, 0x56d630
    a0 = 0x14;                                                  // 0x0056c320: addiu $a0, $zero, 0x14
    v1 = 0x165;                                                 // 0x0056c324: addiu $v1, $zero, 0x165
    if (v0 == v1) goto label_0x56d5fc;                          // 0x0056c328: beq $v0, $v1, 0x56d5fc
    a0 = 0x1c;                                                  // 0x0056c32c: addiu $a0, $zero, 0x1c
    v1 = 0x160;                                                 // 0x0056c330: addiu $v1, $zero, 0x160
    if (v0 == v1) goto label_0x56d5e0;                          // 0x0056c334: beq $v0, $v1, 0x56d5e0
    a0 = 0x12;                                                  // 0x0056c338: addiu $a0, $zero, 0x12
    v1 = 0x15d;                                                 // 0x0056c33c: addiu $v1, $zero, 0x15d
    if (v0 == v1) goto label_0x56d5c8;                          // 0x0056c340: beq $v0, $v1, 0x56d5c8
    a0 = 0x24;                                                  // 0x0056c344: addiu $a0, $zero, 0x24
    v1 = 0x15c;                                                 // 0x0056c348: addiu $v1, $zero, 0x15c
    if (v0 == v1) goto label_0x56d5b0;                          // 0x0056c34c: beq $v0, $v1, 0x56d5b0
    a0 = 0x24;                                                  // 0x0056c350: addiu $a0, $zero, 0x24
    v1 = 0x15b;                                                 // 0x0056c354: addiu $v1, $zero, 0x15b
    if (v0 == v1) goto label_0x56d56c;                          // 0x0056c358: beq $v0, $v1, 0x56d56c
    v1 = 0x15a;                                                 // 0x0056c35c: addiu $v1, $zero, 0x15a
    if (v0 == v1) goto label_0x56d56c;                          // 0x0056c360: beq $v0, $v1, 0x56d56c
    /* nop */                                                   // 0x0056c364: nop 
    v1 = 0x159;                                                 // 0x0056c368: addiu $v1, $zero, 0x159
    if (v0 == v1) goto label_0x56d554;                          // 0x0056c36c: beq $v0, $v1, 0x56d554
    a0 = 0x24;                                                  // 0x0056c370: addiu $a0, $zero, 0x24
    v1 = 0x158;                                                 // 0x0056c374: addiu $v1, $zero, 0x158
    if (v0 == v1) goto label_0x56d53c;                          // 0x0056c378: beq $v0, $v1, 0x56d53c
    a0 = 0x24;                                                  // 0x0056c37c: addiu $a0, $zero, 0x24
    v1 = 0x157;                                                 // 0x0056c380: addiu $v1, $zero, 0x157
    if (v0 == v1) goto label_0x56d4a8;                          // 0x0056c384: beq $v0, $v1, 0x56d4a8
    a0 = 8;                                                     // 0x0056c388: addiu $a0, $zero, 8
    v1 = 0x156;                                                 // 0x0056c38c: addiu $v1, $zero, 0x156
    if (v0 == v1) goto label_0x56d45c;                          // 0x0056c390: beq $v0, $v1, 0x56d45c
    a0 = 0x18;                                                  // 0x0056c394: addiu $a0, $zero, 0x18
    v1 = 0x155;                                                 // 0x0056c398: addiu $v1, $zero, 0x155
    if (v0 == v1) goto label_0x56d3e0;                          // 0x0056c39c: beq $v0, $v1, 0x56d3e0
    a0 = 0x18;                                                  // 0x0056c3a0: addiu $a0, $zero, 0x18
    v1 = 0x154;                                                 // 0x0056c3a4: addiu $v1, $zero, 0x154
    if (v0 == v1) goto label_0x56d3ac;                          // 0x0056c3a8: beq $v0, $v1, 0x56d3ac
    a0 = 0x1e;                                                  // 0x0056c3ac: addiu $a0, $zero, 0x1e
    v1 = 0x11e;                                                 // 0x0056c3b0: addiu $v1, $zero, 0x11e
    if (v0 == v1) goto label_0x56d348;                          // 0x0056c3b4: beq $v0, $v1, 0x56d348
    a0 = 0x3a;                                                  // 0x0056c3b8: addiu $a0, $zero, 0x3a
    v1 = 0xed;                                                  // 0x0056c3bc: addiu $v1, $zero, 0xed
    if (v0 == v1) goto label_0x56d2fc;                          // 0x0056c3c0: beq $v0, $v1, 0x56d2fc
    a0 = 0x1c;                                                  // 0x0056c3c4: addiu $a0, $zero, 0x1c
    v1 = 0xe9;                                                  // 0x0056c3c8: addiu $v1, $zero, 0xe9
    if (v0 == v1) goto label_0x56d280;                          // 0x0056c3cc: beq $v0, $v1, 0x56d280
    a0 = 0xa;                                                   // 0x0056c3d0: addiu $a0, $zero, 0xa
    v1 = 0xe8;                                                  // 0x0056c3d4: addiu $v1, $zero, 0xe8
    if (v0 == v1) goto label_0x56d1ec;                          // 0x0056c3d8: beq $v0, $v1, 0x56d1ec
    a0 = 0;                                                     // 0x0056c3dc: move $a0, $zero
    v1 = 0xe7;                                                  // 0x0056c3e0: addiu $v1, $zero, 0xe7
    if (v0 == v1) goto label_0x56d170;                          // 0x0056c3e4: beq $v0, $v1, 0x56d170
    a0 = 2;                                                     // 0x0056c3e8: addiu $a0, $zero, 2
    v1 = 0xe3;                                                  // 0x0056c3ec: addiu $v1, $zero, 0xe3
    if (v0 == v1) goto label_0x56d154;                          // 0x0056c3f0: beq $v0, $v1, 0x56d154
    a0 = 0xc;                                                   // 0x0056c3f4: addiu $a0, $zero, 0xc
    v1 = 0xfd;                                                  // 0x0056c3f8: addiu $v1, $zero, 0xfd
    if (v0 == v1) goto label_0x56d0c0;                          // 0x0056c3fc: beq $v0, $v1, 0x56d0c0
    a0 = 0x12;                                                  // 0x0056c400: addiu $a0, $zero, 0x12
    v1 = 0xfc;                                                  // 0x0056c404: addiu $v1, $zero, 0xfc
    if (v0 == v1) goto label_0x56d02c;                          // 0x0056c408: beq $v0, $v1, 0x56d02c
    a0 = 0x12;                                                  // 0x0056c40c: addiu $a0, $zero, 0x12
    v1 = 0xd7;                                                  // 0x0056c410: addiu $v1, $zero, 0xd7
    if (v0 == v1) goto label_0x56cf80;                          // 0x0056c414: beq $v0, $v1, 0x56cf80
    a0 = 0xc;                                                   // 0x0056c418: addiu $a0, $zero, 0xc
    v1 = 0xd5;                                                  // 0x0056c41c: addiu $v1, $zero, 0xd5
    if (v0 == v1) goto label_0x56cf64;                          // 0x0056c420: beq $v0, $v1, 0x56cf64
    a0 = 0xc;                                                   // 0x0056c424: addiu $a0, $zero, 0xc
    v1 = 0xc2;                                                  // 0x0056c428: addiu $v1, $zero, 0xc2
    if (v0 == v1) goto label_0x56cf30;                          // 0x0056c42c: beq $v0, $v1, 0x56cf30
    a0 = 0x14;                                                  // 0x0056c430: addiu $a0, $zero, 0x14
    v1 = 0xc1;                                                  // 0x0056c434: addiu $v1, $zero, 0xc1
    if (v0 == v1) goto label_0x56cefc;                          // 0x0056c438: beq $v0, $v1, 0x56cefc
    a0 = 0x14;                                                  // 0x0056c43c: addiu $a0, $zero, 0x14
    v1 = 0x9f;                                                  // 0x0056c440: addiu $v1, $zero, 0x9f
    if (v0 == v1) goto label_0x570408;                          // 0x0056c444: beq $v0, $v1, 0x570408
    v1 = 0x9c;                                                  // 0x0056c448: addiu $v1, $zero, 0x9c
    if (v0 == v1) goto label_0x570408;                          // 0x0056c44c: beq $v0, $v1, 0x570408
    /* nop */                                                   // 0x0056c450: nop 
    v1 = 0x9a;                                                  // 0x0056c454: addiu $v1, $zero, 0x9a
    if (v0 == v1) goto label_0x56ceb0;                          // 0x0056c458: beq $v0, $v1, 0x56ceb0
    a0 = 0x30;                                                  // 0x0056c45c: addiu $a0, $zero, 0x30
    v1 = 0x99;                                                  // 0x0056c460: addiu $v1, $zero, 0x99
    if (v0 == v1) goto label_0x56ce7c;                          // 0x0056c464: beq $v0, $v1, 0x56ce7c
    a0 = 0x5c;                                                  // 0x0056c468: addiu $a0, $zero, 0x5c
    v1 = 0x95;                                                  // 0x0056c46c: addiu $v1, $zero, 0x95
    if (v0 == v1) goto label_0x56ce48;                          // 0x0056c470: beq $v0, $v1, 0x56ce48
    a0 = 0x20;                                                  // 0x0056c474: addiu $a0, $zero, 0x20
    v1 = 0x8f;                                                  // 0x0056c478: addiu $v1, $zero, 0x8f
    if (v0 == v1) goto label_0x56cdec;                          // 0x0056c47c: beq $v0, $v1, 0x56cdec
    a0 = 8;                                                     // 0x0056c480: addiu $a0, $zero, 8
    v1 = 0x8e;                                                  // 0x0056c484: addiu $v1, $zero, 0x8e
    if (v0 == v1) goto label_0x56cd90;                          // 0x0056c488: beq $v0, $v1, 0x56cd90
    a0 = 0x50;                                                  // 0x0056c48c: addiu $a0, $zero, 0x50
    v1 = 0x8d;                                                  // 0x0056c490: addiu $v1, $zero, 0x8d
    if (v0 == v1) goto label_0x56cd5c;                          // 0x0056c494: beq $v0, $v1, 0x56cd5c
    a0 = 0xa;                                                   // 0x0056c498: addiu $a0, $zero, 0xa
    v1 = 0x92;                                                  // 0x0056c49c: addiu $v1, $zero, 0x92
    if (v0 == v1) goto label_0x56cd28;                          // 0x0056c4a0: beq $v0, $v1, 0x56cd28
    a0 = 0x2a;                                                  // 0x0056c4a4: addiu $a0, $zero, 0x2a
    v1 = 0x8b;                                                  // 0x0056c4a8: addiu $v1, $zero, 0x8b
    if (v0 == v1) goto label_0x56cccc;                          // 0x0056c4ac: beq $v0, $v1, 0x56cccc
    a0 = 0x28;                                                  // 0x0056c4b0: addiu $a0, $zero, 0x28
    v1 = 0x8a;                                                  // 0x0056c4b4: addiu $v1, $zero, 0x8a
    if (v0 == v1) goto label_0x56cc70;                          // 0x0056c4b8: beq $v0, $v1, 0x56cc70
    a0 = 0x28;                                                  // 0x0056c4bc: addiu $a0, $zero, 0x28
    v1 = 0x89;                                                  // 0x0056c4c0: addiu $v1, $zero, 0x89
    if (v0 == v1) goto label_0x56cbcc;                          // 0x0056c4c4: beq $v0, $v1, 0x56cbcc
    a0 = 0x30;                                                  // 0x0056c4c8: addiu $a0, $zero, 0x30
    v1 = 0x88;                                                  // 0x0056c4cc: addiu $v1, $zero, 0x88
    if (v0 == v1) goto label_0x56cb58;                          // 0x0056c4d0: beq $v0, $v1, 0x56cb58
    a0 = 0x2a;                                                  // 0x0056c4d4: addiu $a0, $zero, 0x2a
    v1 = 0x87;                                                  // 0x0056c4d8: addiu $v1, $zero, 0x87
    if (v0 == v1) goto label_0x56cab4;                          // 0x0056c4dc: beq $v0, $v1, 0x56cab4
    a0 = 0x1a;                                                  // 0x0056c4e0: addiu $a0, $zero, 0x1a
    v1 = 0x86;                                                  // 0x0056c4e4: addiu $v1, $zero, 0x86
    if (v0 == v1) goto label_0x56ca98;                          // 0x0056c4e8: beq $v0, $v1, 0x56ca98
    a0 = 0xc;                                                   // 0x0056c4ec: addiu $a0, $zero, 0xc
    v1 = 0x85;                                                  // 0x0056c4f0: addiu $v1, $zero, 0x85
    if (v0 == v1) goto label_0x56ca7c;                          // 0x0056c4f4: beq $v0, $v1, 0x56ca7c
    a0 = 0xa;                                                   // 0x0056c4f8: addiu $a0, $zero, 0xa
    v1 = 0x84;                                                  // 0x0056c4fc: addiu $v1, $zero, 0x84
    if (v0 == v1) goto label_0x56ca34;                          // 0x0056c500: beq $v0, $v1, 0x56ca34
    v1 = 0x83;                                                  // 0x0056c504: addiu $v1, $zero, 0x83
    if (v0 == v1) goto label_0x56c9ec;                          // 0x0056c508: beq $v0, $v1, 0x56c9ec
    /* nop */                                                   // 0x0056c50c: nop 
    v1 = 0x7f;                                                  // 0x0056c510: addiu $v1, $zero, 0x7f
    if (v0 == v1) goto label_0x56c9b8;                          // 0x0056c514: beq $v0, $v1, 0x56c9b8
    a0 = 0;                                                     // 0x0056c518: move $a0, $zero
    v1 = 0x7e;                                                  // 0x0056c51c: addiu $v1, $zero, 0x7e
    if (v0 == v1) goto label_0x56c8e4;                          // 0x0056c520: beq $v0, $v1, 0x56c8e4
    a0 = 0x10;                                                  // 0x0056c524: addiu $a0, $zero, 0x10
    v1 = 0x7d;                                                  // 0x0056c528: addiu $v1, $zero, 0x7d
    if (v0 == v1) goto label_0x56c838;                          // 0x0056c52c: beq $v0, $v1, 0x56c838
    a0 = 0x1a;                                                  // 0x0056c530: addiu $a0, $zero, 0x1a
    v1 = 0x7c;                                                  // 0x0056c534: addiu $v1, $zero, 0x7c
    if (v0 == v1) goto label_0x56c7cc;                          // 0x0056c538: beq $v0, $v1, 0x56c7cc
    a0 = 0x1c;                                                  // 0x0056c53c: addiu $a0, $zero, 0x1c
    v1 = 0x68;                                                  // 0x0056c540: addiu $v1, $zero, 0x68
    if (v0 == v1) goto label_0x56c798;                          // 0x0056c544: beq $v0, $v1, 0x56c798
    a0 = 8;                                                     // 0x0056c548: addiu $a0, $zero, 8
    v1 = 0x67;                                                  // 0x0056c54c: addiu $v1, $zero, 0x67
    if (v0 == v1) goto label_0x56c6ec;                          // 0x0056c550: beq $v0, $v1, 0x56c6ec
    a0 = 0x1e;                                                  // 0x0056c554: addiu $a0, $zero, 0x1e
    v1 = 0x66;                                                  // 0x0056c558: addiu $v1, $zero, 0x66
    if (v0 == v1) goto label_0x56c618;                          // 0x0056c55c: beq $v0, $v1, 0x56c618
    a0 = 0x1c;                                                  // 0x0056c560: addiu $a0, $zero, 0x1c
    v1 = 0x65;                                                  // 0x0056c564: addiu $v1, $zero, 0x65
    if (v0 == v1) goto label_0x56c578;                          // 0x0056c568: beq $v0, $v1, 0x56c578
    a0 = 0x1a;                                                  // 0x0056c56c: addiu $a0, $zero, 0x1a
    goto label_0x570408;                                        // 0x0056c570: b 0x570408
    /* nop */                                                   // 0x0056c574: nop 
label_0x56c578:
    a1 = s0;                                                    // 0x0056c578: move $a1, $s0
    a2 = 0;                                                     // 0x0056c57c: move $a2, $zero
    a3 = 0;                                                     // 0x0056c580: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c584: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c588: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056c58c: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056c590: move $a1, $s0
    a2 = 0;                                                     // 0x0056c594: move $a2, $zero
    a3 = 0;                                                     // 0x0056c598: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c59c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c5a0: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x0056c5a4: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x0056c5a8: move $a1, $s0
    a2 = 0;                                                     // 0x0056c5ac: move $a2, $zero
    a3 = 0;                                                     // 0x0056c5b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c5b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c5b8: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056c5bc: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0056c5c0: move $a1, $s0
    a2 = 6;                                                     // 0x0056c5c4: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0056c5c8: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0056c5cc: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c5d0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c5d4: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056c5d8: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056c5dc: move $a1, $s0
    a2 = 6;                                                     // 0x0056c5e0: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x0056c5e4: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x0056c5e8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c5ec: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c5f0: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x0056c5f4: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x0056c5f8: move $a1, $s0
    a2 = 6;                                                     // 0x0056c5fc: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0056c600: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0056c604: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c608: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c60c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c610: b 0x570408
    /* nop */                                                   // 0x0056c614: nop 
label_0x56c618:
    a1 = s0;                                                    // 0x0056c618: move $a1, $s0
    a2 = 0;                                                     // 0x0056c61c: move $a2, $zero
    a3 = 0;                                                     // 0x0056c620: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c624: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c628: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056c62c: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056c630: move $a1, $s0
    a2 = 0;                                                     // 0x0056c634: move $a2, $zero
    a3 = 0;                                                     // 0x0056c638: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c63c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c640: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x0056c644: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x0056c648: move $a1, $s0
    a2 = 0;                                                     // 0x0056c64c: move $a2, $zero
    a3 = 0;                                                     // 0x0056c650: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c654: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c658: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x0056c65c: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x0056c660: move $a1, $s0
    a2 = 0;                                                     // 0x0056c664: move $a2, $zero
    a3 = 0;                                                     // 0x0056c668: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c66c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c670: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0056c674: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0056c678: move $a1, $s0
    a2 = 6;                                                     // 0x0056c67c: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0056c680: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x0056c684: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c688: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c68c: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056c690: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056c694: move $a1, $s0
    a2 = 6;                                                     // 0x0056c698: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x0056c69c: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0056c6a0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c6a4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c6a8: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x0056c6ac: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x0056c6b0: move $a1, $s0
    a2 = 6;                                                     // 0x0056c6b4: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0056c6b8: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x0056c6bc: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c6c0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c6c4: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x0056c6c8: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x0056c6cc: move $a1, $s0
    a2 = 6;                                                     // 0x0056c6d0: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x0056c6d4: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0056c6d8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c6dc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c6e0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c6e4: b 0x570408
    /* nop */                                                   // 0x0056c6e8: nop 
label_0x56c6ec:
    a1 = s0;                                                    // 0x0056c6ec: move $a1, $s0
    a2 = 1;                                                     // 0x0056c6f0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c6f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c6f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c6fc: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056c700: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056c704: move $a1, $s0
    a2 = 1;                                                     // 0x0056c708: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c70c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c710: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c714: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056c718: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56c744;                           // 0x0056c71c: bnez $v0, 0x56c744
    a0 = 0x2a;                                                  // 0x0056c720: addiu $a0, $zero, 0x2a
    a0 = 0x2a;                                                  // 0x0056c724: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056c728: move $a1, $s0
    a2 = 2;                                                     // 0x0056c72c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056c730: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056c734: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056c738: mov.s $f12, $f20
    goto label_0x56c75c;                                        // 0x0056c73c: b 0x56c75c
    a0 = 0x1e;                                                  // 0x0056c740: addiu $a0, $zero, 0x1e
label_0x56c744:
    a1 = s0;                                                    // 0x0056c744: move $a1, $s0
    a2 = 0;                                                     // 0x0056c748: move $a2, $zero
    a3 = 2;                                                     // 0x0056c74c: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056c750: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056c754: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056c758: addiu $a0, $zero, 0x1e
label_0x56c75c:
    a1 = s0;                                                    // 0x0056c75c: move $a1, $s0
    a2 = 6;                                                     // 0x0056c760: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0056c764: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0056c768: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c76c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c770: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056c774: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056c778: move $a1, $s0
    a2 = 6;                                                     // 0x0056c77c: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x0056c780: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x0056c784: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c788: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c78c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c790: b 0x570408
    /* nop */                                                   // 0x0056c794: nop 
label_0x56c798:
    a1 = s0;                                                    // 0x0056c798: move $a1, $s0
    a2 = 1;                                                     // 0x0056c79c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c7a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c7a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c7a8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056c7ac: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056c7b0: move $a1, $s0
    a2 = 1;                                                     // 0x0056c7b4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c7b8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c7bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c7c0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c7c4: b 0x570408
    /* nop */                                                   // 0x0056c7c8: nop 
label_0x56c7cc:
    a1 = s0;                                                    // 0x0056c7cc: move $a1, $s0
    a2 = 0;                                                     // 0x0056c7d0: move $a2, $zero
    a3 = 0;                                                     // 0x0056c7d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c7d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c7dc: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0056c7e0: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x0056c7e4: move $a1, $s0
    a2 = 0;                                                     // 0x0056c7e8: move $a2, $zero
    a3 = 0;                                                     // 0x0056c7ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c7f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c7f4: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0056c7f8: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0056c7fc: move $a1, $s0
    a2 = 6;                                                     // 0x0056c800: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0056c804: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0056c808: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c80c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c810: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0056c814: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x0056c818: move $a1, $s0
    a2 = 6;                                                     // 0x0056c81c: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x0056c820: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x0056c824: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c828: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c82c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c830: b 0x570408
    /* nop */                                                   // 0x0056c834: nop 
label_0x56c838:
    a1 = s0;                                                    // 0x0056c838: move $a1, $s0
    a2 = 1;                                                     // 0x0056c83c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c840: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c844: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c848: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056c84c: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056c850: move $a1, $s0
    a2 = 1;                                                     // 0x0056c854: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c858: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c85c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c860: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056c864: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56c890;                           // 0x0056c868: bnez $v0, 0x56c890
    a0 = 0x1e;                                                  // 0x0056c86c: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x0056c870: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056c874: move $a1, $s0
    a2 = 2;                                                     // 0x0056c878: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056c87c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056c880: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056c884: mov.s $f12, $f20
    goto label_0x56c8a8;                                        // 0x0056c888: b 0x56c8a8
    a0 = 0x1a;                                                  // 0x0056c88c: addiu $a0, $zero, 0x1a
label_0x56c890:
    a1 = s0;                                                    // 0x0056c890: move $a1, $s0
    a2 = 0;                                                     // 0x0056c894: move $a2, $zero
    a3 = 2;                                                     // 0x0056c898: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056c89c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056c8a0: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056c8a4: addiu $a0, $zero, 0x1a
label_0x56c8a8:
    a1 = s0;                                                    // 0x0056c8a8: move $a1, $s0
    a2 = 6;                                                     // 0x0056c8ac: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0056c8b0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0056c8b4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c8b8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c8bc: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056c8c0: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056c8c4: move $a1, $s0
    a2 = 6;                                                     // 0x0056c8c8: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x0056c8cc: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x0056c8d0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c8d4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c8d8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c8dc: b 0x570408
    /* nop */                                                   // 0x0056c8e0: nop 
label_0x56c8e4:
    a1 = s0;                                                    // 0x0056c8e4: move $a1, $s0
    a2 = 0;                                                     // 0x0056c8e8: move $a2, $zero
    a3 = 0;                                                     // 0x0056c8ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c8f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c8f4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0056c8f8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0056c8fc: move $a1, $s0
    a2 = 0;                                                     // 0x0056c900: move $a2, $zero
    a3 = 0;                                                     // 0x0056c904: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c908: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c90c: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x0056c910: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x0056c914: move $a1, $s0
    a2 = 0;                                                     // 0x0056c918: move $a2, $zero
    a3 = 0;                                                     // 0x0056c91c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c920: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c924: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x0056c928: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x0056c92c: move $a1, $s0
    a2 = 0;                                                     // 0x0056c930: move $a2, $zero
    a3 = 0;                                                     // 0x0056c934: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c938: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c93c: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056c940: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056c944: move $a1, $s0
    a2 = 6;                                                     // 0x0056c948: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0056c94c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x0056c950: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c954: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c958: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0056c95c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0056c960: move $a1, $s0
    a2 = 6;                                                     // 0x0056c964: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x0056c968: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0056c96c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c970: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c974: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x0056c978: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x0056c97c: move $a1, $s0
    a2 = 6;                                                     // 0x0056c980: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0056c984: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x0056c988: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c98c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c990: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x0056c994: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x0056c998: move $a1, $s0
    a2 = 6;                                                     // 0x0056c99c: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x0056c9a0: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0056c9a4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056c9a8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056c9ac: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c9b0: b 0x570408
    /* nop */                                                   // 0x0056c9b4: nop 
label_0x56c9b8:
    a1 = s0;                                                    // 0x0056c9b8: move $a1, $s0
    a2 = 1;                                                     // 0x0056c9bc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c9c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c9c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c9c8: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056c9cc: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056c9d0: move $a1, $s0
    a2 = 1;                                                     // 0x0056c9d4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056c9d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056c9dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056c9e0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056c9e4: b 0x570408
    /* nop */                                                   // 0x0056c9e8: nop 
label_0x56c9ec:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056c9ec: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56ca18;                           // 0x0056c9f0: bnez $v0, 0x56ca18
    a0 = 0x40;                                                  // 0x0056c9f4: addiu $a0, $zero, 0x40
    a0 = 0x40;                                                  // 0x0056c9f8: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056c9fc: move $a1, $s0
    a2 = 2;                                                     // 0x0056ca00: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056ca04: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056ca08: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ca0c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ca10: b 0x570408
    /* nop */                                                   // 0x0056ca14: nop 
label_0x56ca18:
    a1 = s0;                                                    // 0x0056ca18: move $a1, $s0
    a2 = 0;                                                     // 0x0056ca1c: move $a2, $zero
    a3 = 3;                                                     // 0x0056ca20: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056ca24: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056ca28: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ca2c: b 0x570408
    /* nop */                                                   // 0x0056ca30: nop 
label_0x56ca34:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056ca34: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56ca60;                           // 0x0056ca38: bnez $v0, 0x56ca60
    a0 = 0x1c;                                                  // 0x0056ca3c: addiu $a0, $zero, 0x1c
    a0 = 0x1c;                                                  // 0x0056ca40: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0056ca44: move $a1, $s0
    a2 = 2;                                                     // 0x0056ca48: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056ca4c: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056ca50: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ca54: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ca58: b 0x570408
    /* nop */                                                   // 0x0056ca5c: nop 
label_0x56ca60:
    a1 = s0;                                                    // 0x0056ca60: move $a1, $s0
    a2 = 0;                                                     // 0x0056ca64: move $a2, $zero
    a3 = 3;                                                     // 0x0056ca68: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056ca6c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056ca70: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ca74: b 0x570408
    /* nop */                                                   // 0x0056ca78: nop 
label_0x56ca7c:
    a1 = s0;                                                    // 0x0056ca7c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ca80: move $a2, $zero
    a3 = 0;                                                     // 0x0056ca84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ca88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ca8c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ca90: b 0x570408
    /* nop */                                                   // 0x0056ca94: nop 
label_0x56ca98:
    a1 = s0;                                                    // 0x0056ca98: move $a1, $s0
    a2 = 0;                                                     // 0x0056ca9c: move $a2, $zero
    a3 = 0;                                                     // 0x0056caa0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056caa4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056caa8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056caac: b 0x570408
    /* nop */                                                   // 0x0056cab0: nop 
label_0x56cab4:
    a1 = s0;                                                    // 0x0056cab4: move $a1, $s0
    a2 = 0;                                                     // 0x0056cab8: move $a2, $zero
    a3 = 0;                                                     // 0x0056cabc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cac0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cac4: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x0056cac8: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x0056cacc: move $a1, $s0
    a2 = 0;                                                     // 0x0056cad0: move $a2, $zero
    a3 = 0;                                                     // 0x0056cad4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cad8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cadc: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0056cae0: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0056cae4: move $a1, $s0
    a2 = 3;                                                     // 0x0056cae8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056caec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056caf0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056caf4: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056caf8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56cb24;                           // 0x0056cafc: bnez $v0, 0x56cb24
    a0 = 0x5c;                                                  // 0x0056cb00: addiu $a0, $zero, 0x5c
    a0 = 0x5c;                                                  // 0x0056cb04: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x0056cb08: move $a1, $s0
    a2 = 2;                                                     // 0x0056cb0c: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056cb10: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056cb14: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056cb18: mov.s $f12, $f20
    goto label_0x56cb3c;                                        // 0x0056cb1c: b 0x56cb3c
    a0 = 0x68;                                                  // 0x0056cb20: addiu $a0, $zero, 0x68
label_0x56cb24:
    a1 = s0;                                                    // 0x0056cb24: move $a1, $s0
    a2 = 0;                                                     // 0x0056cb28: move $a2, $zero
    a3 = 3;                                                     // 0x0056cb2c: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056cb30: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056cb34: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0056cb38: addiu $a0, $zero, 0x68
label_0x56cb3c:
    a1 = s0;                                                    // 0x0056cb3c: move $a1, $s0
    a2 = 3;                                                     // 0x0056cb40: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056cb44: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cb48: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cb4c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cb50: b 0x570408
    /* nop */                                                   // 0x0056cb54: nop 
label_0x56cb58:
    a1 = s0;                                                    // 0x0056cb58: move $a1, $s0
    a2 = 0;                                                     // 0x0056cb5c: move $a2, $zero
    a3 = 0;                                                     // 0x0056cb60: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cb64: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cb68: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x0056cb6c: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0056cb70: move $a1, $s0
    a2 = 3;                                                     // 0x0056cb74: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056cb78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cb7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cb80: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056cb84: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56cbb0;                           // 0x0056cb88: bnez $v0, 0x56cbb0
    a0 = 0x70;                                                  // 0x0056cb8c: addiu $a0, $zero, 0x70
    a0 = 0x70;                                                  // 0x0056cb90: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x0056cb94: move $a1, $s0
    a2 = 2;                                                     // 0x0056cb98: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056cb9c: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056cba0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056cba4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cba8: b 0x570408
    /* nop */                                                   // 0x0056cbac: nop 
label_0x56cbb0:
    a1 = s0;                                                    // 0x0056cbb0: move $a1, $s0
    a2 = 0;                                                     // 0x0056cbb4: move $a2, $zero
    a3 = 3;                                                     // 0x0056cbb8: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056cbbc: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056cbc0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cbc4: b 0x570408
    /* nop */                                                   // 0x0056cbc8: nop 
label_0x56cbcc:
    a1 = s0;                                                    // 0x0056cbcc: move $a1, $s0
    a2 = 0;                                                     // 0x0056cbd0: move $a2, $zero
    a3 = 0;                                                     // 0x0056cbd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cbd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cbdc: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0056cbe0: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x0056cbe4: move $a1, $s0
    a2 = 0;                                                     // 0x0056cbe8: move $a2, $zero
    a3 = 0;                                                     // 0x0056cbec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cbf0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cbf4: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x0056cbf8: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x0056cbfc: move $a1, $s0
    a2 = 0;                                                     // 0x0056cc00: move $a2, $zero
    a3 = 0;                                                     // 0x0056cc04: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cc08: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cc0c: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x0056cc10: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x0056cc14: move $a1, $s0
    a2 = 3;                                                     // 0x0056cc18: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056cc1c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cc20: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cc24: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056cc28: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56cc54;                           // 0x0056cc2c: bnez $v0, 0x56cc54
    a0 = 0x7e;                                                  // 0x0056cc30: addiu $a0, $zero, 0x7e
    a0 = 0x7e;                                                  // 0x0056cc34: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x0056cc38: move $a1, $s0
    a2 = 2;                                                     // 0x0056cc3c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056cc40: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056cc44: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056cc48: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cc4c: b 0x570408
    /* nop */                                                   // 0x0056cc50: nop 
label_0x56cc54:
    a1 = s0;                                                    // 0x0056cc54: move $a1, $s0
    a2 = 0;                                                     // 0x0056cc58: move $a2, $zero
    a3 = 2;                                                     // 0x0056cc5c: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056cc60: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056cc64: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cc68: b 0x570408
    /* nop */                                                   // 0x0056cc6c: nop 
label_0x56cc70:
    a1 = s0;                                                    // 0x0056cc70: move $a1, $s0
    a2 = 0;                                                     // 0x0056cc74: move $a2, $zero
    a3 = 0;                                                     // 0x0056cc78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cc7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cc80: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056cc84: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56ccb0;                           // 0x0056cc88: bnez $v0, 0x56ccb0
    a0 = 0x32;                                                  // 0x0056cc8c: addiu $a0, $zero, 0x32
    a0 = 0x32;                                                  // 0x0056cc90: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056cc94: move $a1, $s0
    a2 = 2;                                                     // 0x0056cc98: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056cc9c: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056cca0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056cca4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cca8: b 0x570408
    /* nop */                                                   // 0x0056ccac: nop 
label_0x56ccb0:
    a1 = s0;                                                    // 0x0056ccb0: move $a1, $s0
    a2 = 0;                                                     // 0x0056ccb4: move $a2, $zero
    a3 = 3;                                                     // 0x0056ccb8: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056ccbc: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056ccc0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ccc4: b 0x570408
    /* nop */                                                   // 0x0056ccc8: nop 
label_0x56cccc:
    a1 = s0;                                                    // 0x0056cccc: move $a1, $s0
    a2 = 0;                                                     // 0x0056ccd0: move $a2, $zero
    a3 = 0;                                                     // 0x0056ccd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ccd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ccdc: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056cce0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56cd0c;                           // 0x0056cce4: bnez $v0, 0x56cd0c
    a0 = 0x32;                                                  // 0x0056cce8: addiu $a0, $zero, 0x32
    a0 = 0x32;                                                  // 0x0056ccec: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056ccf0: move $a1, $s0
    a2 = 2;                                                     // 0x0056ccf4: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056ccf8: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056ccfc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056cd00: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cd04: b 0x570408
    /* nop */                                                   // 0x0056cd08: nop 
label_0x56cd0c:
    a1 = s0;                                                    // 0x0056cd0c: move $a1, $s0
    a2 = 0;                                                     // 0x0056cd10: move $a2, $zero
    a3 = 3;                                                     // 0x0056cd14: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056cd18: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056cd1c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cd20: b 0x570408
    /* nop */                                                   // 0x0056cd24: nop 
label_0x56cd28:
    a1 = s0;                                                    // 0x0056cd28: move $a1, $s0
    a2 = 0;                                                     // 0x0056cd2c: move $a2, $zero
    a3 = 0;                                                     // 0x0056cd30: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cd34: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cd38: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0056cd3c: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x0056cd40: move $a1, $s0
    a2 = 0;                                                     // 0x0056cd44: move $a2, $zero
    a3 = 0;                                                     // 0x0056cd48: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cd4c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cd50: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cd54: b 0x570408
    /* nop */                                                   // 0x0056cd58: nop 
label_0x56cd5c:
    a1 = s0;                                                    // 0x0056cd5c: move $a1, $s0
    a2 = 0;                                                     // 0x0056cd60: move $a2, $zero
    a3 = 0;                                                     // 0x0056cd64: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cd68: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cd6c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056cd70: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056cd74: move $a1, $s0
    a2 = 0;                                                     // 0x0056cd78: move $a2, $zero
    a3 = 0;                                                     // 0x0056cd7c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cd80: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cd84: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cd88: b 0x570408
    /* nop */                                                   // 0x0056cd8c: nop 
label_0x56cd90:
    a1 = s0;                                                    // 0x0056cd90: move $a1, $s0
    a2 = 3;                                                     // 0x0056cd94: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056cd98: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cd9c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cda0: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056cda4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56cdd0;                           // 0x0056cda8: bnez $v0, 0x56cdd0
    a0 = 0x36;                                                  // 0x0056cdac: addiu $a0, $zero, 0x36
    a0 = 0x36;                                                  // 0x0056cdb0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056cdb4: move $a1, $s0
    a2 = 2;                                                     // 0x0056cdb8: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056cdbc: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056cdc0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056cdc4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cdc8: b 0x570408
    /* nop */                                                   // 0x0056cdcc: nop 
label_0x56cdd0:
    a1 = s0;                                                    // 0x0056cdd0: move $a1, $s0
    a2 = 0;                                                     // 0x0056cdd4: move $a2, $zero
    a3 = 3;                                                     // 0x0056cdd8: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056cddc: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056cde0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cde4: b 0x570408
    /* nop */                                                   // 0x0056cde8: nop 
label_0x56cdec:
    a1 = s0;                                                    // 0x0056cdec: move $a1, $s0
    a2 = 3;                                                     // 0x0056cdf0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056cdf4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cdf8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cdfc: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056ce00: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56ce2c;                           // 0x0056ce04: bnez $v0, 0x56ce2c
    a0 = 0xa;                                                   // 0x0056ce08: addiu $a0, $zero, 0xa
    a0 = 0xa;                                                   // 0x0056ce0c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0056ce10: move $a1, $s0
    a2 = 2;                                                     // 0x0056ce14: addiu $a2, $zero, 2
    a3 = a0;                                                    // 0x0056ce18: move $a3, $a0
    func_0056acb0();  // 56acb0                                 // 0x0056ce1c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ce20: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ce24: b 0x570408
    /* nop */                                                   // 0x0056ce28: nop 
label_0x56ce2c:
    a1 = s0;                                                    // 0x0056ce2c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ce30: move $a2, $zero
    a3 = 3;                                                     // 0x0056ce34: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056ce38: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056ce3c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ce40: b 0x570408
    /* nop */                                                   // 0x0056ce44: nop 
label_0x56ce48:
    a1 = s0;                                                    // 0x0056ce48: move $a1, $s0
    a2 = 0;                                                     // 0x0056ce4c: move $a2, $zero
    a3 = 0;                                                     // 0x0056ce50: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ce54: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ce58: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056ce5c: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056ce60: move $a1, $s0
    a2 = 0;                                                     // 0x0056ce64: move $a2, $zero
    a3 = 0;                                                     // 0x0056ce68: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ce6c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ce70: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ce74: b 0x570408
    /* nop */                                                   // 0x0056ce78: nop 
label_0x56ce7c:
    a1 = s0;                                                    // 0x0056ce7c: move $a1, $s0
    a2 = 2;                                                     // 0x0056ce80: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056ce84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ce88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ce8c: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x0056ce90: addiu $a0, $zero, 0xba
    a1 = s0;                                                    // 0x0056ce94: move $a1, $s0
    a2 = 2;                                                     // 0x0056ce98: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056ce9c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cea0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cea4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cea8: b 0x570408
    /* nop */                                                   // 0x0056ceac: nop 
label_0x56ceb0:
    a1 = s0;                                                    // 0x0056ceb0: move $a1, $s0
    a2 = 2;                                                     // 0x0056ceb4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056ceb8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cebc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cec0: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x0056cec4: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0056cec8: move $a1, $s0
    a2 = 2;                                                     // 0x0056cecc: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056ced0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ced4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ced8: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x0056cedc: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x0056cee0: move $a1, $s0
    a2 = 0;                                                     // 0x0056cee4: move $a2, $zero
    a3 = 0;                                                     // 0x0056cee8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ceec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cef0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cef4: b 0x570408
    /* nop */                                                   // 0x0056cef8: nop 
label_0x56cefc:
    a1 = s0;                                                    // 0x0056cefc: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf00: move $a2, $zero
    a3 = 0;                                                     // 0x0056cf04: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cf08: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cf0c: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x0056cf10: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0056cf14: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf18: move $a2, $zero
    a3 = 0;                                                     // 0x0056cf1c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cf20: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cf24: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cf28: b 0x570408
    /* nop */                                                   // 0x0056cf2c: nop 
label_0x56cf30:
    a1 = s0;                                                    // 0x0056cf30: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf34: move $a2, $zero
    a3 = 0;                                                     // 0x0056cf38: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cf3c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cf40: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x0056cf44: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x0056cf48: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf4c: move $a2, $zero
    a3 = 0;                                                     // 0x0056cf50: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cf54: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cf58: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cf5c: b 0x570408
    /* nop */                                                   // 0x0056cf60: nop 
label_0x56cf64:
    a1 = s0;                                                    // 0x0056cf64: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf68: move $a2, $zero
    a3 = 0;                                                     // 0x0056cf6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cf70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cf74: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056cf78: b 0x570408
    /* nop */                                                   // 0x0056cf7c: nop 
label_0x56cf80:
    a1 = s0;                                                    // 0x0056cf80: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf84: move $a2, $zero
    a3 = 0;                                                     // 0x0056cf88: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056cf8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056cf90: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0056cf94: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0056cf98: move $a1, $s0
    a2 = 0;                                                     // 0x0056cf9c: move $a2, $zero
    a3 = 0;                                                     // 0x0056cfa0: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x0056cfa4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056cfa8: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0056cfac: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0056cfb0: move $a1, $s0
    a2 = 1;                                                     // 0x0056cfb4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056cfb8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056cfbc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056cfc0: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056cfc4: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056cfc8: move $a1, $s0
    a2 = 3;                                                     // 0x0056cfcc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056cfd0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056cfd4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056cfd8: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056cfdc: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056cfe0: move $a1, $s0
    a2 = 1;                                                     // 0x0056cfe4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056cfe8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056cfec: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056cff0: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056cff4: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056cff8: move $a1, $s0
    a2 = 3;                                                     // 0x0056cffc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d000: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d004: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d008: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056d00c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056d010: move $a1, $s0
    a2 = 1;                                                     // 0x0056d014: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d018: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d01c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d020: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d024: b 0x570408
    /* nop */                                                   // 0x0056d028: nop 
label_0x56d02c:
    a1 = s0;                                                    // 0x0056d02c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d030: move $a2, $zero
    a3 = 0;                                                     // 0x0056d034: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x0056d038: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d03c: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0056d040: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0056d044: move $a1, $s0
    a2 = 1;                                                     // 0x0056d048: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d04c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d050: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d054: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056d058: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056d05c: move $a1, $s0
    a2 = 3;                                                     // 0x0056d060: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d064: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d068: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d06c: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056d070: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056d074: move $a1, $s0
    a2 = 1;                                                     // 0x0056d078: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d07c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d080: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d084: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056d088: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056d08c: move $a1, $s0
    a2 = 3;                                                     // 0x0056d090: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d094: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d098: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d09c: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056d0a0: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056d0a4: move $a1, $s0
    a2 = 1;                                                     // 0x0056d0a8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d0ac: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d0b0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d0b4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d0b8: b 0x570408
    /* nop */                                                   // 0x0056d0bc: nop 
label_0x56d0c0:
    a1 = s0;                                                    // 0x0056d0c0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d0c4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d0c8: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x0056d0cc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d0d0: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0056d0d4: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0056d0d8: move $a1, $s0
    a2 = 1;                                                     // 0x0056d0dc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d0e0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d0e4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d0e8: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056d0ec: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056d0f0: move $a1, $s0
    a2 = 3;                                                     // 0x0056d0f4: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d0f8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d0fc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d100: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056d104: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056d108: move $a1, $s0
    a2 = 1;                                                     // 0x0056d10c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d110: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d114: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d118: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056d11c: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056d120: move $a1, $s0
    a2 = 3;                                                     // 0x0056d124: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d128: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d12c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d130: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056d134: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056d138: move $a1, $s0
    a2 = 1;                                                     // 0x0056d13c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d140: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d144: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d148: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d14c: b 0x570408
    /* nop */                                                   // 0x0056d150: nop 
label_0x56d154:
    a1 = s0;                                                    // 0x0056d154: move $a1, $s0
    a2 = 0;                                                     // 0x0056d158: move $a2, $zero
    a3 = 0;                                                     // 0x0056d15c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d160: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d164: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d168: b 0x570408
    /* nop */                                                   // 0x0056d16c: nop 
label_0x56d170:
    a1 = s0;                                                    // 0x0056d170: move $a1, $s0
    a2 = 0;                                                     // 0x0056d174: move $a2, $zero
    a3 = 0;                                                     // 0x0056d178: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d17c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d180: mov.s $f12, $f20
    a0 = 0x29;                                                  // 0x0056d184: addiu $a0, $zero, 0x29
    a1 = s0;                                                    // 0x0056d188: move $a1, $s0
    a2 = 0;                                                     // 0x0056d18c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d190: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d194: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d198: mov.s $f12, $f20
    a0 = 0x49;                                                  // 0x0056d19c: addiu $a0, $zero, 0x49
    a1 = s0;                                                    // 0x0056d1a0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d1a4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d1a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d1ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d1b0: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x0056d1b4: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x0056d1b8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d1bc: move $a2, $zero
    a3 = 0;                                                     // 0x0056d1c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d1c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d1c8: mov.s $f12, $f20
    a0 = 0xbe;                                                  // 0x0056d1cc: addiu $a0, $zero, 0xbe
    a1 = s0;                                                    // 0x0056d1d0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d1d4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d1d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d1dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d1e0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d1e4: b 0x570408
    /* nop */                                                   // 0x0056d1e8: nop 
label_0x56d1ec:
    a1 = s0;                                                    // 0x0056d1ec: move $a1, $s0
    a2 = 0;                                                     // 0x0056d1f0: move $a2, $zero
    a3 = 0;                                                     // 0x0056d1f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d1f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d1fc: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056d200: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056d204: move $a1, $s0
    a2 = 0;                                                     // 0x0056d208: move $a2, $zero
    a3 = 0;                                                     // 0x0056d20c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d210: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d214: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0056d218: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x0056d21c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d220: move $a2, $zero
    a3 = 0;                                                     // 0x0056d224: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d228: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d22c: mov.s $f12, $f20
    a0 = 0x85;                                                  // 0x0056d230: addiu $a0, $zero, 0x85
    a1 = s0;                                                    // 0x0056d234: move $a1, $s0
    a2 = 0;                                                     // 0x0056d238: move $a2, $zero
    a3 = 0;                                                     // 0x0056d23c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d240: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d244: mov.s $f12, $f20
    a0 = 0xa5;                                                  // 0x0056d248: addiu $a0, $zero, 0xa5
    a1 = s0;                                                    // 0x0056d24c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d250: move $a2, $zero
    a3 = 0;                                                     // 0x0056d254: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d258: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d25c: mov.s $f12, $f20
    a0 = 0xc4;                                                  // 0x0056d260: addiu $a0, $zero, 0xc4
    a1 = s0;                                                    // 0x0056d264: move $a1, $s0
    a2 = 0;                                                     // 0x0056d268: move $a2, $zero
    a3 = 0;                                                     // 0x0056d26c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d270: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d274: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d278: b 0x570408
    /* nop */                                                   // 0x0056d27c: nop 
label_0x56d280:
    a1 = s0;                                                    // 0x0056d280: move $a1, $s0
    a2 = 2;                                                     // 0x0056d284: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056d288: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056d28c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056d290: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056d294: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056d298: move $a1, $s0
    a2 = 0;                                                     // 0x0056d29c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d2a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d2a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d2a8: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056d2ac: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056d2b0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d2b4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d2b8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d2bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d2c0: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x0056d2c4: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0056d2c8: move $a1, $s0
    a2 = 1;                                                     // 0x0056d2cc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d2d0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d2d4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d2d8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056d2dc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056d2e0: move $a1, $s0
    a2 = 3;                                                     // 0x0056d2e4: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d2e8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d2ec: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d2f0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d2f4: b 0x570408
    /* nop */                                                   // 0x0056d2f8: nop 
label_0x56d2fc:
    a1 = s0;                                                    // 0x0056d2fc: move $a1, $s0
    a2 = 0;                                                     // 0x0056d300: move $a2, $zero
    a3 = 0;                                                     // 0x0056d304: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d308: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d30c: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056d310: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056d314: move $a1, $s0
    a2 = 0;                                                     // 0x0056d318: move $a2, $zero
    a3 = 0;                                                     // 0x0056d31c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d320: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d324: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056d328: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056d32c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d330: move $a2, $zero
    a3 = 0;                                                     // 0x0056d334: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d338: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d33c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d340: b 0x570408
    /* nop */                                                   // 0x0056d344: nop 
label_0x56d348:
    a1 = s0;                                                    // 0x0056d348: move $a1, $s0
    a2 = 0;                                                     // 0x0056d34c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d350: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d354: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d358: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0056d35c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0056d360: move $a1, $s0
    a2 = 2;                                                     // 0x0056d364: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056d368: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056d36c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056d370: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056d374: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056d378: move $a1, $s0
    a2 = 0;                                                     // 0x0056d37c: move $a2, $zero
    a3 = 0x7e;                                                  // 0x0056d380: addiu $a3, $zero, 0x7e
    func_0056b030();  // 56b030                                 // 0x0056d384: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d388: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056d38c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056d390: move $a1, $s0
    a2 = 3;                                                     // 0x0056d394: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d398: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d39c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d3a0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d3a4: b 0x570408
    /* nop */                                                   // 0x0056d3a8: nop 
label_0x56d3ac:
    a1 = s0;                                                    // 0x0056d3ac: move $a1, $s0
    a2 = 0;                                                     // 0x0056d3b0: move $a2, $zero
    a3 = 6;                                                     // 0x0056d3b4: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d3b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d3bc: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x0056d3c0: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x0056d3c4: move $a1, $s0
    a2 = 0;                                                     // 0x0056d3c8: move $a2, $zero
    a3 = 9;                                                     // 0x0056d3cc: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d3d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d3d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d3d8: b 0x570408
    /* nop */                                                   // 0x0056d3dc: nop 
label_0x56d3e0:
    a1 = s0;                                                    // 0x0056d3e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d3e4: move $a2, $zero
    a3 = 6;                                                     // 0x0056d3e8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d3ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d3f0: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x0056d3f4: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x0056d3f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d3fc: move $a2, $zero
    a3 = 9;                                                     // 0x0056d400: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d404: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d408: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056d40c: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056d410: move $a1, $s0
    a2 = 0;                                                     // 0x0056d414: move $a2, $zero
    a3 = 6;                                                     // 0x0056d418: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d41c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d420: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x0056d424: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x0056d428: move $a1, $s0
    a2 = 0;                                                     // 0x0056d42c: move $a2, $zero
    a3 = 9;                                                     // 0x0056d430: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d434: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d438: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x0056d43c: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x0056d440: move $a1, $s0
    a2 = 0;                                                     // 0x0056d444: move $a2, $zero
    a3 = 6;                                                     // 0x0056d448: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d44c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d450: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d454: b 0x570408
    /* nop */                                                   // 0x0056d458: nop 
label_0x56d45c:
    a1 = s0;                                                    // 0x0056d45c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d460: move $a2, $zero
    a3 = 9;                                                     // 0x0056d464: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d468: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d46c: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0056d470: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056d474: move $a1, $s0
    a2 = 0;                                                     // 0x0056d478: move $a2, $zero
    a3 = 9;                                                     // 0x0056d47c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d480: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d484: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x0056d488: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x0056d48c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d490: move $a2, $zero
    a3 = 6;                                                     // 0x0056d494: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d498: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d49c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d4a0: b 0x570408
    /* nop */                                                   // 0x0056d4a4: nop 
label_0x56d4a8:
    a1 = s0;                                                    // 0x0056d4a8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d4ac: move $a2, $zero
    a3 = 6;                                                     // 0x0056d4b0: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d4b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d4b8: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056d4bc: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0056d4c0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d4c4: move $a2, $zero
    a3 = 9;                                                     // 0x0056d4c8: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d4cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d4d0: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0056d4d4: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x0056d4d8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d4dc: move $a2, $zero
    a3 = 9;                                                     // 0x0056d4e0: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d4e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d4e8: mov.s $f12, $f20
    a0 = 0x6a;                                                  // 0x0056d4ec: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x0056d4f0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d4f4: move $a2, $zero
    a3 = 6;                                                     // 0x0056d4f8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d4fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d500: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x0056d504: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x0056d508: move $a1, $s0
    a2 = 0;                                                     // 0x0056d50c: move $a2, $zero
    a3 = 9;                                                     // 0x0056d510: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056d514: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d518: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x0056d51c: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x0056d520: move $a1, $s0
    a2 = 0;                                                     // 0x0056d524: move $a2, $zero
    a3 = 6;                                                     // 0x0056d528: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056d52c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d530: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d534: b 0x570408
    /* nop */                                                   // 0x0056d538: nop 
label_0x56d53c:
    a1 = s0;                                                    // 0x0056d53c: move $a1, $s0
    a2 = 3;                                                     // 0x0056d540: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x0056d544: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x0056d548: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d54c: b 0x570408
    /* nop */                                                   // 0x0056d550: nop 
label_0x56d554:
    a1 = s0;                                                    // 0x0056d554: move $a1, $s0
    a2 = 3;                                                     // 0x0056d558: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x0056d55c: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x0056d560: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d564: b 0x570408
    /* nop */                                                   // 0x0056d568: nop 
label_0x56d56c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0056d56c: lbu $v1, 0x54b($s0)
    v0 = 0x39;                                                  // 0x0056d570: addiu $v0, $zero, 0x39
    if (v1 != v0) goto label_0x570408;                          // 0x0056d574: bne $v1, $v0, 0x570408
    a0 = 1;                                                     // 0x0056d578: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x0056d57c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d580: move $a2, $zero
    a3 = 0xc8;                                                  // 0x0056d584: addiu $a3, $zero, 0xc8
    func_0056b030();  // 56b030                                 // 0x0056d588: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d58c: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x0056d590: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x0056d594: move $a1, $s0
    a2 = 3;                                                     // 0x0056d598: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d59c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d5a0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d5a4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d5a8: b 0x570408
    /* nop */                                                   // 0x0056d5ac: nop 
label_0x56d5b0:
    a1 = s0;                                                    // 0x0056d5b0: move $a1, $s0
    a2 = 3;                                                     // 0x0056d5b4: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x0056d5b8: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x0056d5bc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d5c0: b 0x570408
    /* nop */                                                   // 0x0056d5c4: nop 
label_0x56d5c8:
    a1 = s0;                                                    // 0x0056d5c8: move $a1, $s0
    a2 = 3;                                                     // 0x0056d5cc: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x0056d5d0: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x0056d5d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d5d8: b 0x570408
    /* nop */                                                   // 0x0056d5dc: nop 
label_0x56d5e0:
    a1 = s0;                                                    // 0x0056d5e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d5e4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d5e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d5ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d5f0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d5f4: b 0x570408
    /* nop */                                                   // 0x0056d5f8: nop 
label_0x56d5fc:
    a1 = s0;                                                    // 0x0056d5fc: move $a1, $s0
    a2 = 0;                                                     // 0x0056d600: move $a2, $zero
    a3 = 0;                                                     // 0x0056d604: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d608: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d60c: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0056d610: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x0056d614: move $a1, $s0
    a2 = 0;                                                     // 0x0056d618: move $a2, $zero
    a3 = 0;                                                     // 0x0056d61c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d620: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d624: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d628: b 0x570408
    /* nop */                                                   // 0x0056d62c: nop 
label_0x56d630:
    a1 = s0;                                                    // 0x0056d630: move $a1, $s0
    a2 = 0;                                                     // 0x0056d634: move $a2, $zero
    a3 = 0;                                                     // 0x0056d638: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d63c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d640: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056d644: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056d648: move $a1, $s0
    a2 = 0;                                                     // 0x0056d64c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d650: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d654: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d658: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056d65c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056d660: move $a1, $s0
    a2 = 0;                                                     // 0x0056d664: move $a2, $zero
    a3 = 0;                                                     // 0x0056d668: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d66c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d670: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d674: b 0x570408
    /* nop */                                                   // 0x0056d678: nop 
label_0x56d67c:
    a1 = s0;                                                    // 0x0056d67c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d680: move $a2, $zero
    a3 = 0;                                                     // 0x0056d684: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d688: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d68c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d690: b 0x570408
    /* nop */                                                   // 0x0056d694: nop 
label_0x56d698:
    a1 = s0;                                                    // 0x0056d698: move $a1, $s0
    a2 = 0;                                                     // 0x0056d69c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d6a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d6a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d6a8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d6ac: b 0x570408
    /* nop */                                                   // 0x0056d6b0: nop 
label_0x56d6b4:
    a1 = s0;                                                    // 0x0056d6b4: move $a1, $s0
    a2 = 0;                                                     // 0x0056d6b8: move $a2, $zero
    a3 = 0;                                                     // 0x0056d6bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d6c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d6c4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d6c8: b 0x570408
    /* nop */                                                   // 0x0056d6cc: nop 
label_0x56d6d0:
    a1 = s0;                                                    // 0x0056d6d0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d6d4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d6d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d6dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d6e0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d6e4: b 0x570408
    /* nop */                                                   // 0x0056d6e8: nop 
label_0x56d6ec:
    a0 = 0x28;                                                  // 0x0056d6ec: addiu $a0, $zero, 0x28
label_0x56d6f0:
    a1 = s0;                                                    // 0x0056d6f0: move $a1, $s0
    a2 = 4;                                                     // 0x0056d6f4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056d6f8: move $a3, $zero
    t0 = 0;                                                     // 0x0056d6fc: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056d700: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056d704: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056d708: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056d70c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d710: move $a2, $zero
    a3 = 6;                                                     // 0x0056d714: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x0056d718: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d71c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d720: b 0x570408
    /* nop */                                                   // 0x0056d724: nop 
label_0x56d728:
    a1 = s0;                                                    // 0x0056d728: move $a1, $s0
    a2 = 0;                                                     // 0x0056d72c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d730: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d734: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d738: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0056d73c: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0056d740: move $a1, $s0
    a2 = 0;                                                     // 0x0056d744: move $a2, $zero
    a3 = 0;                                                     // 0x0056d748: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d74c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d750: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d754: b 0x570408
    /* nop */                                                   // 0x0056d758: nop 
label_0x56d75c:
    a1 = s0;                                                    // 0x0056d75c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d760: move $a2, $zero
    a3 = 0;                                                     // 0x0056d764: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d768: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d76c: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056d770: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056d774: move $a1, $s0
    a2 = 0;                                                     // 0x0056d778: move $a2, $zero
    a3 = 0;                                                     // 0x0056d77c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d780: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d784: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d788: b 0x570408
    /* nop */                                                   // 0x0056d78c: nop 
label_0x56d790:
    a1 = s0;                                                    // 0x0056d790: move $a1, $s0
    a2 = 0;                                                     // 0x0056d794: move $a2, $zero
    a3 = 0;                                                     // 0x0056d798: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d79c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d7a0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056d7a4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056d7a8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d7ac: move $a2, $zero
    a3 = 0;                                                     // 0x0056d7b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d7b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d7b8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d7bc: b 0x570408
    /* nop */                                                   // 0x0056d7c0: nop 
label_0x56d7c4:
    a1 = s0;                                                    // 0x0056d7c4: move $a1, $s0
    a2 = 0;                                                     // 0x0056d7c8: move $a2, $zero
    a3 = 2;                                                     // 0x0056d7cc: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x0056d7d0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d7d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d7d8: b 0x570408
    /* nop */                                                   // 0x0056d7dc: nop 
label_0x56d7e0:
    a1 = s0;                                                    // 0x0056d7e0: move $a1, $s0
    a2 = 4;                                                     // 0x0056d7e4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056d7e8: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0056d7ec: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x0056d7f0: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056d7f4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056d7f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d7fc: move $a2, $zero
    a3 = 6;                                                     // 0x0056d800: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x0056d804: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d808: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d80c: b 0x570408
    /* nop */                                                   // 0x0056d810: nop 
label_0x56d814:
    a1 = s0;                                                    // 0x0056d814: move $a1, $s0
    a2 = 0;                                                     // 0x0056d818: move $a2, $zero
    a3 = 2;                                                     // 0x0056d81c: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x0056d820: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d824: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0056d828: lwc1 $f1, 0x204($s0)
    v0 = 0x4080 << 16;                                          // 0x0056d82c: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056d830: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056d834: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056d838: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x570408;                          // 0x0056d83c: bc1t 0x570408
    v0 = 2;                                                     // 0x0056d840: addiu $v0, $zero, 2
    goto label_0x570408;                                        // 0x0056d844: b 0x570408
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x0056d848: sb $v0, 0xcbd($s0)
label_0x56d84c:
    a1 = s0;                                                    // 0x0056d84c: move $a1, $s0
    a2 = 4;                                                     // 0x0056d850: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056d854: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0056d858: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x0056d85c: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056d860: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056d864: move $a1, $s0
    a2 = 0;                                                     // 0x0056d868: move $a2, $zero
    a3 = 6;                                                     // 0x0056d86c: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x0056d870: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056d874: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0056d878: lwc1 $f1, 0x204($s0)
    v0 = 0x4120 << 16;                                          // 0x0056d87c: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056d880: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056d884: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056d888: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x570408;                         // 0x0056d88c: bc1f 0x570408
    v0 = 2;                                                     // 0x0056d890: addiu $v0, $zero, 2
    goto label_0x570408;                                        // 0x0056d894: b 0x570408
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x0056d898: sb $v0, 0xcbd($s0)
label_0x56d89c:
    a1 = s0;                                                    // 0x0056d89c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d8a0: move $a2, $zero
    a3 = 0;                                                     // 0x0056d8a4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d8a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d8ac: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d8b0: b 0x570408
    /* nop */                                                   // 0x0056d8b4: nop 
label_0x56d8b8:
    a1 = s0;                                                    // 0x0056d8b8: move $a1, $s0
    a2 = 0;                                                     // 0x0056d8bc: move $a2, $zero
    a3 = 0;                                                     // 0x0056d8c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d8c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d8c8: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0056d8cc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0056d8d0: move $a1, $s0
    a2 = 0;                                                     // 0x0056d8d4: move $a2, $zero
    a3 = 0;                                                     // 0x0056d8d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d8dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d8e0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d8e4: b 0x570408
    /* nop */                                                   // 0x0056d8e8: nop 
label_0x56d8ec:
    a1 = s0;                                                    // 0x0056d8ec: move $a1, $s0
    a2 = 0;                                                     // 0x0056d8f0: move $a2, $zero
    a3 = 0;                                                     // 0x0056d8f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d8f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d8fc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d900: b 0x570408
    /* nop */                                                   // 0x0056d904: nop 
label_0x56d908:
    a1 = s0;                                                    // 0x0056d908: move $a1, $s0
    a2 = 0;                                                     // 0x0056d90c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d910: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d914: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d918: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d91c: b 0x570408
    /* nop */                                                   // 0x0056d920: nop 
label_0x56d924:
    a1 = s0;                                                    // 0x0056d924: move $a1, $s0
    a2 = 0;                                                     // 0x0056d928: move $a2, $zero
    a3 = 0;                                                     // 0x0056d92c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d930: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d934: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056d938: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056d93c: move $a1, $s0
    a2 = 0;                                                     // 0x0056d940: move $a2, $zero
    a3 = 0;                                                     // 0x0056d944: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d948: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d94c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d950: b 0x570408
    /* nop */                                                   // 0x0056d954: nop 
label_0x56d958:
    a1 = s0;                                                    // 0x0056d958: move $a1, $s0
    a2 = 0;                                                     // 0x0056d95c: move $a2, $zero
    a3 = 0;                                                     // 0x0056d960: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d964: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d968: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x0056d96c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x0056d970: move $a1, $s0
    a2 = 0;                                                     // 0x0056d974: move $a2, $zero
    a3 = 0;                                                     // 0x0056d978: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056d97c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056d980: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056d984: b 0x570408
    /* nop */                                                   // 0x0056d988: nop 
label_0x56d98c:
    a1 = s0;                                                    // 0x0056d98c: move $a1, $s0
    a2 = 1;                                                     // 0x0056d990: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d994: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d998: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d99c: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056d9a0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056d9a4: move $a1, $s0
    a2 = 3;                                                     // 0x0056d9a8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d9ac: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d9b0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d9b4: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056d9b8: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0056d9bc: move $a1, $s0
    a2 = 1;                                                     // 0x0056d9c0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d9c4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d9c8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d9cc: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056d9d0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056d9d4: move $a1, $s0
    a2 = 3;                                                     // 0x0056d9d8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056d9dc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d9e0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d9e4: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0056d9e8: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0056d9ec: move $a1, $s0
    a2 = 1;                                                     // 0x0056d9f0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056d9f4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056d9f8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056d9fc: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056da00: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056da04: move $a1, $s0
    a2 = 0;                                                     // 0x0056da08: move $a2, $zero
    a3 = 0;                                                     // 0x0056da0c: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x0056da10: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056da14: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056da18: b 0x570408
    /* nop */                                                   // 0x0056da1c: nop 
label_0x56da20:
    a1 = s0;                                                    // 0x0056da20: move $a1, $s0
    a2 = 1;                                                     // 0x0056da24: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056da28: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056da2c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056da30: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056da34: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056da38: move $a1, $s0
    a2 = 3;                                                     // 0x0056da3c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056da40: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056da44: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056da48: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056da4c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0056da50: move $a1, $s0
    a2 = 1;                                                     // 0x0056da54: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056da58: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056da5c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056da60: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056da64: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056da68: move $a1, $s0
    a2 = 3;                                                     // 0x0056da6c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056da70: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056da74: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056da78: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0056da7c: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0056da80: move $a1, $s0
    a2 = 1;                                                     // 0x0056da84: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056da88: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056da8c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056da90: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056da94: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056da98: move $a1, $s0
    a2 = 0;                                                     // 0x0056da9c: move $a2, $zero
    a3 = 0;                                                     // 0x0056daa0: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x0056daa4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056daa8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056daac: b 0x570408
    /* nop */                                                   // 0x0056dab0: nop 
label_0x56dab4:
    a1 = s0;                                                    // 0x0056dab4: move $a1, $s0
    a2 = 1;                                                     // 0x0056dab8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056dabc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056dac0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056dac4: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056dac8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056dacc: move $a1, $s0
    a2 = 3;                                                     // 0x0056dad0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056dad4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056dad8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056dadc: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056dae0: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0056dae4: move $a1, $s0
    a2 = 1;                                                     // 0x0056dae8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056daec: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056daf0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056daf4: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056daf8: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056dafc: move $a1, $s0
    a2 = 3;                                                     // 0x0056db00: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056db04: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056db08: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056db0c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0056db10: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0056db14: move $a1, $s0
    a2 = 1;                                                     // 0x0056db18: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056db1c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056db20: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056db24: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056db28: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056db2c: move $a1, $s0
    a2 = 0;                                                     // 0x0056db30: move $a2, $zero
    a3 = 0;                                                     // 0x0056db34: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x0056db38: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056db3c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056db40: b 0x570408
    /* nop */                                                   // 0x0056db44: nop 
label_0x56db48:
    a1 = s0;                                                    // 0x0056db48: move $a1, $s0
    a2 = 3;                                                     // 0x0056db4c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056db50: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056db54: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056db58: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056db5c: b 0x570408
    /* nop */                                                   // 0x0056db60: nop 
label_0x56db64:
    a1 = s0;                                                    // 0x0056db64: move $a1, $s0
    a2 = 3;                                                     // 0x0056db68: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056db6c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056db70: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056db74: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056db78: b 0x570408
    /* nop */                                                   // 0x0056db7c: nop 
label_0x56db80:
    a1 = s0;                                                    // 0x0056db80: move $a1, $s0
    a2 = 3;                                                     // 0x0056db84: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056db88: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056db8c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056db90: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056db94: b 0x570408
    /* nop */                                                   // 0x0056db98: nop 
label_0x56db9c:
    a1 = s0;                                                    // 0x0056db9c: move $a1, $s0
    a2 = 0;                                                     // 0x0056dba0: move $a2, $zero
    a3 = 0;                                                     // 0x0056dba4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dba8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dbac: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056dbb0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056dbb4: move $a1, $s0
    a2 = 0;                                                     // 0x0056dbb8: move $a2, $zero
    a3 = 0;                                                     // 0x0056dbbc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dbc0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dbc4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dbc8: b 0x570408
    /* nop */                                                   // 0x0056dbcc: nop 
label_0x56dbd0:
    a1 = s0;                                                    // 0x0056dbd0: move $a1, $s0
    a2 = 0;                                                     // 0x0056dbd4: move $a2, $zero
    a3 = 0;                                                     // 0x0056dbd8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dbdc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dbe0: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0056dbe4: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056dbe8: move $a1, $s0
    a2 = 0;                                                     // 0x0056dbec: move $a2, $zero
    a3 = 0;                                                     // 0x0056dbf0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dbf4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dbf8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dbfc: b 0x570408
    /* nop */                                                   // 0x0056dc00: nop 
label_0x56dc04:
    a1 = s0;                                                    // 0x0056dc04: move $a1, $s0
    a2 = 0;                                                     // 0x0056dc08: move $a2, $zero
    a3 = 0;                                                     // 0x0056dc0c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dc10: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dc14: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056dc18: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056dc1c: move $a1, $s0
    a2 = 0;                                                     // 0x0056dc20: move $a2, $zero
    a3 = 0;                                                     // 0x0056dc24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dc28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dc2c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dc30: b 0x570408
    /* nop */                                                   // 0x0056dc34: nop 
label_0x56dc38:
    a1 = s0;                                                    // 0x0056dc38: move $a1, $s0
    a2 = 0;                                                     // 0x0056dc3c: move $a2, $zero
    a3 = 0;                                                     // 0x0056dc40: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dc44: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dc48: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0056dc4c: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056dc50: move $a1, $s0
    a2 = 0;                                                     // 0x0056dc54: move $a2, $zero
    a3 = 0;                                                     // 0x0056dc58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dc5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dc60: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dc64: b 0x570408
    /* nop */                                                   // 0x0056dc68: nop 
label_0x56dc6c:
    a1 = s0;                                                    // 0x0056dc6c: move $a1, $s0
    a2 = 0;                                                     // 0x0056dc70: move $a2, $zero
    a3 = 0;                                                     // 0x0056dc74: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dc78: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dc7c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0056dc80: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056dc84: move $a1, $s0
    a2 = 0;                                                     // 0x0056dc88: move $a2, $zero
    a3 = 0;                                                     // 0x0056dc8c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dc90: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dc94: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dc98: b 0x570408
    /* nop */                                                   // 0x0056dc9c: nop 
label_0x56dca0:
    a1 = s0;                                                    // 0x0056dca0: move $a1, $s0
    a2 = 0;                                                     // 0x0056dca4: move $a2, $zero
    a3 = 0;                                                     // 0x0056dca8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dcac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dcb0: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056dcb4: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056dcb8: move $a1, $s0
    a2 = 0;                                                     // 0x0056dcbc: move $a2, $zero
    a3 = 0;                                                     // 0x0056dcc0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dcc4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dcc8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dccc: b 0x570408
    /* nop */                                                   // 0x0056dcd0: nop 
label_0x56dcd4:
    a1 = s0;                                                    // 0x0056dcd4: move $a1, $s0
    a2 = 0;                                                     // 0x0056dcd8: move $a2, $zero
    a3 = 0;                                                     // 0x0056dcdc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dce0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dce4: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056dce8: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056dcec: move $a1, $s0
    a2 = 0;                                                     // 0x0056dcf0: move $a2, $zero
    a3 = 0;                                                     // 0x0056dcf4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dcf8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dcfc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dd00: b 0x570408
    /* nop */                                                   // 0x0056dd04: nop 
label_0x56dd08:
    a1 = s0;                                                    // 0x0056dd08: move $a1, $s0
    a2 = 2;                                                     // 0x0056dd0c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056dd10: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0056dd14: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x0056dd18: mov.s $f12, $f20
    a0 = 0;                                                     // 0x0056dd1c: move $a0, $zero
    a1 = s0;                                                    // 0x0056dd20: move $a1, $s0
    a2 = 5;                                                     // 0x0056dd24: addiu $a2, $zero, 5
    a3 = 0x1d;                                                  // 0x0056dd28: addiu $a3, $zero, 0x1d
    t0 = 0;                                                     // 0x0056dd2c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056dd30: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056dd34: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056dd38: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056dd3c: move $a1, $s0
    a2 = 0;                                                     // 0x0056dd40: move $a2, $zero
    a3 = 2;                                                     // 0x0056dd44: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x0056dd48: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056dd4c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0056dd50: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0056dd54: move $a1, $s0
    a2 = 0;                                                     // 0x0056dd58: move $a2, $zero
    a3 = 3;                                                     // 0x0056dd5c: addiu $a3, $zero, 3
    func_0056adf0();  // 56adf0                                 // 0x0056dd60: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056dd64: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x0056dd68: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x0056dd6c: move $a1, $s0
    a2 = 0;                                                     // 0x0056dd70: move $a2, $zero
    a3 = 0x18;                                                  // 0x0056dd74: addiu $a3, $zero, 0x18
    func_0056adf0();  // 56adf0                                 // 0x0056dd78: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056dd7c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dd80: b 0x570408
    /* nop */                                                   // 0x0056dd84: nop 
label_0x56dd88:
    a1 = s0;                                                    // 0x0056dd88: move $a1, $s0
    a2 = 0;                                                     // 0x0056dd8c: move $a2, $zero
    a3 = 0;                                                     // 0x0056dd90: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dd94: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dd98: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056dd9c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056dda0: move $a1, $s0
    a2 = 0;                                                     // 0x0056dda4: move $a2, $zero
    a3 = 0;                                                     // 0x0056dda8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ddac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ddb0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ddb4: b 0x570408
    /* nop */                                                   // 0x0056ddb8: nop 
label_0x56ddbc:
    a1 = s0;                                                    // 0x0056ddbc: move $a1, $s0
    a2 = 0;                                                     // 0x0056ddc0: move $a2, $zero
    a3 = 0;                                                     // 0x0056ddc4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ddc8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ddcc: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0056ddd0: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0056ddd4: move $a1, $s0
    a2 = 0;                                                     // 0x0056ddd8: move $a2, $zero
    a3 = 0;                                                     // 0x0056dddc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dde0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dde4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dde8: b 0x570408
    /* nop */                                                   // 0x0056ddec: nop 
label_0x56ddf0:
    a1 = s0;                                                    // 0x0056ddf0: move $a1, $s0
    a2 = 0;                                                     // 0x0056ddf4: move $a2, $zero
    a3 = 0;                                                     // 0x0056ddf8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ddfc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056de00: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056de04: b 0x570408
    /* nop */                                                   // 0x0056de08: nop 
label_0x56de0c:
    a1 = s0;                                                    // 0x0056de0c: move $a1, $s0
    a2 = 0;                                                     // 0x0056de10: move $a2, $zero
    a3 = 1;                                                     // 0x0056de14: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056de18: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056de1c: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056de20: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056de24: move $a1, $s0
    a2 = 2;                                                     // 0x0056de28: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056de2c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056de30: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056de34: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056de38: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056de3c: move $a1, $s0
    a2 = 2;                                                     // 0x0056de40: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056de44: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056de48: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056de4c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056de50: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056de54: move $a1, $s0
    a2 = 3;                                                     // 0x0056de58: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056de5c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056de60: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056de64: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056de68: b 0x570408
    /* nop */                                                   // 0x0056de6c: nop 
label_0x56de70:
    a1 = s0;                                                    // 0x0056de70: move $a1, $s0
    a2 = 0;                                                     // 0x0056de74: move $a2, $zero
    a3 = 1;                                                     // 0x0056de78: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056de7c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056de80: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056de84: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056de88: move $a1, $s0
    a2 = 2;                                                     // 0x0056de8c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056de90: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056de94: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056de98: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056de9c: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056dea0: move $a1, $s0
    a2 = 2;                                                     // 0x0056dea4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056dea8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056deac: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056deb0: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056deb4: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056deb8: move $a1, $s0
    a2 = 3;                                                     // 0x0056debc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056dec0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056dec4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056dec8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056decc: b 0x570408
    /* nop */                                                   // 0x0056ded0: nop 
label_0x56ded4:
    a1 = s0;                                                    // 0x0056ded4: move $a1, $s0
    a2 = 0;                                                     // 0x0056ded8: move $a2, $zero
    a3 = 1;                                                     // 0x0056dedc: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056dee0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056dee4: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056dee8: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056deec: move $a1, $s0
    a2 = 2;                                                     // 0x0056def0: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056def4: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056def8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056defc: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056df00: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056df04: move $a1, $s0
    a2 = 2;                                                     // 0x0056df08: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056df0c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056df10: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056df14: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056df18: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056df1c: move $a1, $s0
    a2 = 3;                                                     // 0x0056df20: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056df24: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056df28: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056df2c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056df30: b 0x570408
    /* nop */                                                   // 0x0056df34: nop 
label_0x56df38:
    a1 = s0;                                                    // 0x0056df38: move $a1, $s0
    a2 = 0;                                                     // 0x0056df3c: move $a2, $zero
    a3 = 0;                                                     // 0x0056df40: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056df44: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056df48: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056df4c: b 0x570408
    /* nop */                                                   // 0x0056df50: nop 
label_0x56df54:
    a1 = s0;                                                    // 0x0056df54: move $a1, $s0
    a2 = 0;                                                     // 0x0056df58: move $a2, $zero
    a3 = 0;                                                     // 0x0056df5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056df60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056df64: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056df68: b 0x570408
    /* nop */                                                   // 0x0056df6c: nop 
label_0x56df70:
    a1 = s0;                                                    // 0x0056df70: move $a1, $s0
    a2 = 0;                                                     // 0x0056df74: move $a2, $zero
    a3 = 0x11;                                                  // 0x0056df78: addiu $a3, $zero, 0x11
    func_0056adf0();  // 56adf0                                 // 0x0056df7c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056df80: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056df84: b 0x570408
    /* nop */                                                   // 0x0056df88: nop 
label_0x56df8c:
    a1 = s0;                                                    // 0x0056df8c: move $a1, $s0
    a2 = 0;                                                     // 0x0056df90: move $a2, $zero
    a3 = 0x11;                                                  // 0x0056df94: addiu $a3, $zero, 0x11
    func_0056adf0();  // 56adf0                                 // 0x0056df98: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056df9c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dfa0: b 0x570408
    /* nop */                                                   // 0x0056dfa4: nop 
label_0x56dfa8:
    a1 = s0;                                                    // 0x0056dfa8: move $a1, $s0
    a2 = 0;                                                     // 0x0056dfac: move $a2, $zero
    a3 = 0x11;                                                  // 0x0056dfb0: addiu $a3, $zero, 0x11
    func_0056adf0();  // 56adf0                                 // 0x0056dfb4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056dfb8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dfbc: b 0x570408
    /* nop */                                                   // 0x0056dfc0: nop 
label_0x56dfc4:
    a1 = s0;                                                    // 0x0056dfc4: move $a1, $s0
    a2 = 0;                                                     // 0x0056dfc8: move $a2, $zero
    a3 = 0;                                                     // 0x0056dfcc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dfd0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dfd4: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056dfd8: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056dfdc: move $a1, $s0
    a2 = 0;                                                     // 0x0056dfe0: move $a2, $zero
    a3 = 0;                                                     // 0x0056dfe4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056dfe8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056dfec: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056dff0: b 0x570408
    /* nop */                                                   // 0x0056dff4: nop 
label_0x56dff8:
    a1 = s0;                                                    // 0x0056dff8: move $a1, $s0
    a2 = 0;                                                     // 0x0056dffc: move $a2, $zero
    a3 = 0;                                                     // 0x0056e000: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e004: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e008: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056e00c: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056e010: move $a1, $s0
    a2 = 0;                                                     // 0x0056e014: move $a2, $zero
    a3 = 0;                                                     // 0x0056e018: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e01c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e020: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e024: b 0x570408
    /* nop */                                                   // 0x0056e028: nop 
label_0x56e02c:
    a1 = s0;                                                    // 0x0056e02c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e030: move $a2, $zero
    a3 = 0;                                                     // 0x0056e034: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e038: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e03c: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x0056e040: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x0056e044: move $a1, $s0
    a2 = 0;                                                     // 0x0056e048: move $a2, $zero
    a3 = 0;                                                     // 0x0056e04c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e050: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e054: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056e058: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056e05c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e060: move $a2, $zero
    a3 = 0;                                                     // 0x0056e064: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e068: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e06c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e070: b 0x570408
    /* nop */                                                   // 0x0056e074: nop 
label_0x56e078:
    a1 = s0;                                                    // 0x0056e078: move $a1, $s0
    a2 = 0;                                                     // 0x0056e07c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e080: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e084: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e088: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056e08c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056e090: move $a1, $s0
    a2 = 0;                                                     // 0x0056e094: move $a2, $zero
    a3 = 0;                                                     // 0x0056e098: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e09c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e0a0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e0a4: b 0x570408
    /* nop */                                                   // 0x0056e0a8: nop 
label_0x56e0ac:
    a1 = s0;                                                    // 0x0056e0ac: move $a1, $s0
    a2 = 0;                                                     // 0x0056e0b0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e0b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e0b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e0bc: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056e0c0: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056e0c4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e0c8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e0cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e0d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e0d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e0d8: b 0x570408
    /* nop */                                                   // 0x0056e0dc: nop 
label_0x56e0e0:
    a1 = s0;                                                    // 0x0056e0e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056e0e4: move $a2, $zero
    a3 = 0;                                                     // 0x0056e0e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e0ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e0f0: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x0056e0f4: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x0056e0f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056e0fc: move $a2, $zero
    a3 = 0;                                                     // 0x0056e100: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e104: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e108: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056e10c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056e110: move $a1, $s0
    a2 = 0;                                                     // 0x0056e114: move $a2, $zero
    a3 = 0;                                                     // 0x0056e118: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e11c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e120: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e124: b 0x570408
    /* nop */                                                   // 0x0056e128: nop 
label_0x56e12c:
    a1 = s0;                                                    // 0x0056e12c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e130: move $a2, $zero
    a3 = 0;                                                     // 0x0056e134: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e138: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e13c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0056e140: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056e144: move $a1, $s0
    a2 = 0;                                                     // 0x0056e148: move $a2, $zero
    a3 = 0;                                                     // 0x0056e14c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e150: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e154: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x0056e158: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x0056e15c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e160: move $a2, $zero
    a3 = 0;                                                     // 0x0056e164: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e168: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e16c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e170: b 0x570408
    /* nop */                                                   // 0x0056e174: nop 
label_0x56e178:
    a1 = s0;                                                    // 0x0056e178: move $a1, $s0
    a2 = 0;                                                     // 0x0056e17c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e180: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e184: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e188: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056e18c: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056e190: move $a1, $s0
    a2 = 0;                                                     // 0x0056e194: move $a2, $zero
    a3 = 0;                                                     // 0x0056e198: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e19c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e1a0: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x0056e1a4: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x0056e1a8: move $a1, $s0
    a2 = 0;                                                     // 0x0056e1ac: move $a2, $zero
    a3 = 0;                                                     // 0x0056e1b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e1b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e1b8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e1bc: b 0x570408
    /* nop */                                                   // 0x0056e1c0: nop 
label_0x56e1c4:
    a1 = s0;                                                    // 0x0056e1c4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e1c8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e1cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e1d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e1d4: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056e1d8: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056e1dc: move $a1, $s0
    a2 = 0;                                                     // 0x0056e1e0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e1e4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e1e8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e1ec: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056e1f0: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056e1f4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e1f8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e1fc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e200: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e204: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e208: b 0x570408
    /* nop */                                                   // 0x0056e20c: nop 
label_0x56e210:
    a1 = s0;                                                    // 0x0056e210: move $a1, $s0
    a2 = 0;                                                     // 0x0056e214: move $a2, $zero
    a3 = 0;                                                     // 0x0056e218: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e21c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e220: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056e224: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056e228: move $a1, $s0
    a2 = 0;                                                     // 0x0056e22c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e230: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e234: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e238: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0056e23c: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0056e240: move $a1, $s0
    a2 = 0;                                                     // 0x0056e244: move $a2, $zero
    a3 = 0;                                                     // 0x0056e248: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e24c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e250: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0056e254: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0056e258: move $a1, $s0
    a2 = 0;                                                     // 0x0056e25c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e260: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e264: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e268: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e26c: b 0x570408
    /* nop */                                                   // 0x0056e270: nop 
label_0x56e274:
    a1 = s0;                                                    // 0x0056e274: move $a1, $s0
    a2 = 0;                                                     // 0x0056e278: move $a2, $zero
    a3 = 0;                                                     // 0x0056e27c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e280: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e284: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0056e288: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056e28c: move $a1, $s0
    a2 = 2;                                                     // 0x0056e290: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056e294: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e298: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e29c: mov.s $f12, $f20
    a0 = 0x130;                                                 // 0x0056e2a0: addiu $a0, $zero, 0x130
    a1 = s0;                                                    // 0x0056e2a4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e2a8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e2ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e2b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e2b4: mov.s $f12, $f20
    a0 = 0x172;                                                 // 0x0056e2b8: addiu $a0, $zero, 0x172
    a1 = s0;                                                    // 0x0056e2bc: move $a1, $s0
    a2 = 0;                                                     // 0x0056e2c0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e2c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e2c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e2cc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e2d0: b 0x570408
    /* nop */                                                   // 0x0056e2d4: nop 
label_0x56e2d8:
    a1 = s0;                                                    // 0x0056e2d8: move $a1, $s0
    a2 = 0;                                                     // 0x0056e2dc: move $a2, $zero
    a3 = 0;                                                     // 0x0056e2e0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e2e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e2e8: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056e2ec: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056e2f0: move $a1, $s0
    a2 = 0;                                                     // 0x0056e2f4: move $a2, $zero
    a3 = 0;                                                     // 0x0056e2f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e2fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e300: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e304: b 0x570408
    /* nop */                                                   // 0x0056e308: nop 
label_0x56e30c:
    a1 = s0;                                                    // 0x0056e30c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e310: move $a2, $zero
    a3 = 0;                                                     // 0x0056e314: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e318: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e31c: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0056e320: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0056e324: move $a1, $s0
    a2 = 0;                                                     // 0x0056e328: move $a2, $zero
    a3 = 0;                                                     // 0x0056e32c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e330: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e334: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e338: b 0x570408
    /* nop */                                                   // 0x0056e33c: nop 
label_0x56e340:
    a1 = s0;                                                    // 0x0056e340: move $a1, $s0
    a2 = 1;                                                     // 0x0056e344: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e348: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e34c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e350: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e354: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e380;                           // 0x0056e358: bnez $v0, 0x56e380
    a0 = 0x22;                                                  // 0x0056e35c: addiu $a0, $zero, 0x22
    a0 = 0x22;                                                  // 0x0056e360: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x0056e364: move $a1, $s0
    a2 = 2;                                                     // 0x0056e368: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056e36c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056e370: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e374: mov.s $f12, $f20
    goto label_0x56e398;                                        // 0x0056e378: b 0x56e398
    a0 = 0x24;                                                  // 0x0056e37c: addiu $a0, $zero, 0x24
label_0x56e380:
    a1 = s0;                                                    // 0x0056e380: move $a1, $s0
    a2 = 0;                                                     // 0x0056e384: move $a2, $zero
    a3 = 2;                                                     // 0x0056e388: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056e38c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e390: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0056e394: addiu $a0, $zero, 0x24
label_0x56e398:
    a1 = s0;                                                    // 0x0056e398: move $a1, $s0
    a2 = 1;                                                     // 0x0056e39c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e3a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e3a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e3a8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e3ac: b 0x570408
    /* nop */                                                   // 0x0056e3b0: nop 
label_0x56e3b4:
    a1 = s0;                                                    // 0x0056e3b4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e3b8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e3bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e3c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e3c4: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056e3c8: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056e3cc: move $a1, $s0
    a2 = 0;                                                     // 0x0056e3d0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e3d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e3d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e3dc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e3e0: b 0x570408
    /* nop */                                                   // 0x0056e3e4: nop 
label_0x56e3e8:
    a1 = s0;                                                    // 0x0056e3e8: move $a1, $s0
    a2 = 0;                                                     // 0x0056e3ec: move $a2, $zero
    a3 = 0;                                                     // 0x0056e3f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e3f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e3f8: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0056e3fc: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x0056e400: move $a1, $s0
    a2 = 0;                                                     // 0x0056e404: move $a2, $zero
    a3 = 0;                                                     // 0x0056e408: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e40c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e410: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e414: b 0x570408
    /* nop */                                                   // 0x0056e418: nop 
label_0x56e41c:
    a1 = s0;                                                    // 0x0056e41c: move $a1, $s0
    a2 = 1;                                                     // 0x0056e420: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e424: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e428: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e42c: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e430: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e45c;                           // 0x0056e434: bnez $v0, 0x56e45c
    a0 = 0x1a;                                                  // 0x0056e438: addiu $a0, $zero, 0x1a
    a0 = 0x1a;                                                  // 0x0056e43c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0056e440: move $a1, $s0
    a2 = 2;                                                     // 0x0056e444: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056e448: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056e44c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e450: mov.s $f12, $f20
    goto label_0x56e474;                                        // 0x0056e454: b 0x56e474
    a0 = 0x1c;                                                  // 0x0056e458: addiu $a0, $zero, 0x1c
label_0x56e45c:
    a1 = s0;                                                    // 0x0056e45c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e460: move $a2, $zero
    a3 = 2;                                                     // 0x0056e464: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056e468: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e46c: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0056e470: addiu $a0, $zero, 0x1c
label_0x56e474:
    a1 = s0;                                                    // 0x0056e474: move $a1, $s0
    a2 = 1;                                                     // 0x0056e478: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e47c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e480: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e484: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e488: b 0x570408
    /* nop */                                                   // 0x0056e48c: nop 
label_0x56e490:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e490: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e4bc;                           // 0x0056e494: bnez $v0, 0x56e4bc
    a0 = 0xc;                                                   // 0x0056e498: addiu $a0, $zero, 0xc
    a0 = 0xc;                                                   // 0x0056e49c: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x0056e4a0: move $a1, $s0
    a2 = 2;                                                     // 0x0056e4a4: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056e4a8: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056e4ac: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e4b0: mov.s $f12, $f20
    goto label_0x56e4d4;                                        // 0x0056e4b4: b 0x56e4d4
    a0 = 0xe;                                                   // 0x0056e4b8: addiu $a0, $zero, 0xe
label_0x56e4bc:
    a1 = s0;                                                    // 0x0056e4bc: move $a1, $s0
    a2 = 0;                                                     // 0x0056e4c0: move $a2, $zero
    a3 = 3;                                                     // 0x0056e4c4: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056e4c8: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e4cc: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x0056e4d0: addiu $a0, $zero, 0xe
label_0x56e4d4:
    a1 = s0;                                                    // 0x0056e4d4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e4d8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e4dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e4e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e4e4: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x0056e4e8: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x0056e4ec: move $a1, $s0
    a2 = 0;                                                     // 0x0056e4f0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e4f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e4f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e4fc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e500: b 0x570408
    /* nop */                                                   // 0x0056e504: nop 
label_0x56e508:
    a1 = s0;                                                    // 0x0056e508: move $a1, $s0
    a2 = 0;                                                     // 0x0056e50c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e510: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e514: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e518: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e51c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e548;                           // 0x0056e520: bnez $v0, 0x56e548
    a0 = 0x20;                                                  // 0x0056e524: addiu $a0, $zero, 0x20
    a0 = 0x20;                                                  // 0x0056e528: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056e52c: move $a1, $s0
    a2 = 2;                                                     // 0x0056e530: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056e534: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056e538: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e53c: mov.s $f12, $f20
    goto label_0x56e560;                                        // 0x0056e540: b 0x56e560
    a0 = 0x4e;                                                  // 0x0056e544: addiu $a0, $zero, 0x4e
label_0x56e548:
    a1 = s0;                                                    // 0x0056e548: move $a1, $s0
    a2 = 0;                                                     // 0x0056e54c: move $a2, $zero
    a3 = 3;                                                     // 0x0056e550: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056e554: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e558: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x0056e55c: addiu $a0, $zero, 0x4e
label_0x56e560:
    a1 = s0;                                                    // 0x0056e560: move $a1, $s0
    a2 = 0;                                                     // 0x0056e564: move $a2, $zero
    a3 = 0;                                                     // 0x0056e568: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e56c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e570: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e574: b 0x570408
    /* nop */                                                   // 0x0056e578: nop 
label_0x56e57c:
    a1 = s0;                                                    // 0x0056e57c: move $a1, $s0
    a2 = 1;                                                     // 0x0056e580: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e584: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e588: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e58c: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e590: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e5bc;                           // 0x0056e594: bnez $v0, 0x56e5bc
    a0 = 0x10;                                                  // 0x0056e598: addiu $a0, $zero, 0x10
    a0 = 0x10;                                                  // 0x0056e59c: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056e5a0: move $a1, $s0
    a2 = 2;                                                     // 0x0056e5a4: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056e5a8: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056e5ac: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e5b0: mov.s $f12, $f20
    goto label_0x56e5d4;                                        // 0x0056e5b4: b 0x56e5d4
    a0 = 0x28;                                                  // 0x0056e5b8: addiu $a0, $zero, 0x28
label_0x56e5bc:
    a1 = s0;                                                    // 0x0056e5bc: move $a1, $s0
    a2 = 0;                                                     // 0x0056e5c0: move $a2, $zero
    a3 = 2;                                                     // 0x0056e5c4: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056e5c8: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e5cc: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056e5d0: addiu $a0, $zero, 0x28
label_0x56e5d4:
    a1 = s0;                                                    // 0x0056e5d4: move $a1, $s0
    a2 = 1;                                                     // 0x0056e5d8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e5dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e5e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e5e4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e5e8: b 0x570408
    /* nop */                                                   // 0x0056e5ec: nop 
label_0x56e5f0:
    a1 = s0;                                                    // 0x0056e5f0: move $a1, $s0
    a2 = 0;                                                     // 0x0056e5f4: move $a2, $zero
    a3 = 0;                                                     // 0x0056e5f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e5fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e600: mov.s $f12, $f20
    a0 = 0xc;                                                   // 0x0056e604: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x0056e608: move $a1, $s0
    a2 = 0;                                                     // 0x0056e60c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e610: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e614: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e618: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e61c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e648;                           // 0x0056e620: bnez $v0, 0x56e648
    a0 = 0x14;                                                  // 0x0056e624: addiu $a0, $zero, 0x14
    a0 = 0x14;                                                  // 0x0056e628: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056e62c: move $a1, $s0
    a2 = 2;                                                     // 0x0056e630: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056e634: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056e638: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e63c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e640: b 0x570408
    /* nop */                                                   // 0x0056e644: nop 
label_0x56e648:
    a1 = s0;                                                    // 0x0056e648: move $a1, $s0
    a2 = 0;                                                     // 0x0056e64c: move $a2, $zero
    a3 = 3;                                                     // 0x0056e650: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056e654: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e658: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e65c: b 0x570408
    /* nop */                                                   // 0x0056e660: nop 
label_0x56e664:
    a1 = s0;                                                    // 0x0056e664: move $a1, $s0
    a2 = 0;                                                     // 0x0056e668: move $a2, $zero
    a3 = 0;                                                     // 0x0056e66c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e670: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e674: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e678: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e6a4;                           // 0x0056e67c: bnez $v0, 0x56e6a4
    a0 = 0x14;                                                  // 0x0056e680: addiu $a0, $zero, 0x14
    a0 = 0x14;                                                  // 0x0056e684: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056e688: move $a1, $s0
    a2 = 2;                                                     // 0x0056e68c: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0056e690: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0056e694: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e698: mov.s $f12, $f20
    goto label_0x56e6bc;                                        // 0x0056e69c: b 0x56e6bc
    a0 = 0x50;                                                  // 0x0056e6a0: addiu $a0, $zero, 0x50
label_0x56e6a4:
    a1 = s0;                                                    // 0x0056e6a4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e6a8: move $a2, $zero
    a3 = 3;                                                     // 0x0056e6ac: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0056e6b0: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e6b4: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0056e6b8: addiu $a0, $zero, 0x50
label_0x56e6bc:
    a1 = s0;                                                    // 0x0056e6bc: move $a1, $s0
    a2 = 0;                                                     // 0x0056e6c0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e6c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e6c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e6cc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e6d0: b 0x570408
    /* nop */                                                   // 0x0056e6d4: nop 
label_0x56e6d8:
    a1 = s0;                                                    // 0x0056e6d8: move $a1, $s0
    a2 = 1;                                                     // 0x0056e6dc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e6e0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e6e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e6e8: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x0056e6ec: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0056e6f0: move $a1, $s0
    a2 = 1;                                                     // 0x0056e6f4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e6f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e6fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e700: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e704: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e730;                           // 0x0056e708: bnez $v0, 0x56e730
    a0 = 0xe;                                                   // 0x0056e70c: addiu $a0, $zero, 0xe
    a0 = 0xe;                                                   // 0x0056e710: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0056e714: move $a1, $s0
    a2 = 2;                                                     // 0x0056e718: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056e71c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056e720: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e724: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e728: b 0x570408
    /* nop */                                                   // 0x0056e72c: nop 
label_0x56e730:
    a1 = s0;                                                    // 0x0056e730: move $a1, $s0
    a2 = 0;                                                     // 0x0056e734: move $a2, $zero
    a3 = 2;                                                     // 0x0056e738: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056e73c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e740: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e744: b 0x570408
    /* nop */                                                   // 0x0056e748: nop 
label_0x56e74c:
    a1 = s0;                                                    // 0x0056e74c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e750: move $a2, $zero
    a3 = 0;                                                     // 0x0056e754: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e758: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e75c: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0056e760: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x0056e764: move $a1, $s0
    a2 = 0;                                                     // 0x0056e768: move $a2, $zero
    a3 = 0;                                                     // 0x0056e76c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e770: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e774: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e778: b 0x570408
    /* nop */                                                   // 0x0056e77c: nop 
label_0x56e780:
    a1 = s0;                                                    // 0x0056e780: move $a1, $s0
    a2 = 0;                                                     // 0x0056e784: move $a2, $zero
    a3 = 0;                                                     // 0x0056e788: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e78c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e790: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0056e794: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0056e798: move $a1, $s0
    a2 = 0;                                                     // 0x0056e79c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e7a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e7a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e7a8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e7ac: b 0x570408
    /* nop */                                                   // 0x0056e7b0: nop 
label_0x56e7b4:
    a1 = s0;                                                    // 0x0056e7b4: move $a1, $s0
    a2 = 1;                                                     // 0x0056e7b8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e7bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e7c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e7c4: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e7c8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e7f4;                           // 0x0056e7cc: bnez $v0, 0x56e7f4
    a0 = 0x1e;                                                  // 0x0056e7d0: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x0056e7d4: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056e7d8: move $a1, $s0
    a2 = 2;                                                     // 0x0056e7dc: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056e7e0: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056e7e4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e7e8: mov.s $f12, $f20
    goto label_0x56e80c;                                        // 0x0056e7ec: b 0x56e80c
    a0 = 0x20;                                                  // 0x0056e7f0: addiu $a0, $zero, 0x20
label_0x56e7f4:
    a1 = s0;                                                    // 0x0056e7f4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e7f8: move $a2, $zero
    a3 = 2;                                                     // 0x0056e7fc: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056e800: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e804: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056e808: addiu $a0, $zero, 0x20
label_0x56e80c:
    a1 = s0;                                                    // 0x0056e80c: move $a1, $s0
    a2 = 1;                                                     // 0x0056e810: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e814: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e818: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e81c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e820: b 0x570408
    /* nop */                                                   // 0x0056e824: nop 
label_0x56e828:
    a1 = s0;                                                    // 0x0056e828: move $a1, $s0
    a2 = 0;                                                     // 0x0056e82c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e830: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e834: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e838: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056e83c: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056e840: move $a1, $s0
    a2 = 0;                                                     // 0x0056e844: move $a2, $zero
    a3 = 0;                                                     // 0x0056e848: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e84c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e850: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e854: b 0x570408
    /* nop */                                                   // 0x0056e858: nop 
label_0x56e85c:
    a1 = s0;                                                    // 0x0056e85c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e860: move $a2, $zero
    a3 = 0;                                                     // 0x0056e864: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e868: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e86c: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056e870: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056e874: move $a1, $s0
    a2 = 0;                                                     // 0x0056e878: move $a2, $zero
    a3 = 0;                                                     // 0x0056e87c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e880: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e884: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e888: b 0x570408
    /* nop */                                                   // 0x0056e88c: nop 
label_0x56e890:
    a1 = s0;                                                    // 0x0056e890: move $a1, $s0
    a2 = 1;                                                     // 0x0056e894: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e898: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e89c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e8a0: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056e8a4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56e8d0;                           // 0x0056e8a8: bnez $v0, 0x56e8d0
    a0 = 0x18;                                                  // 0x0056e8ac: addiu $a0, $zero, 0x18
    a0 = 0x18;                                                  // 0x0056e8b0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056e8b4: move $a1, $s0
    a2 = 2;                                                     // 0x0056e8b8: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056e8bc: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056e8c0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056e8c4: mov.s $f12, $f20
    goto label_0x56e8e8;                                        // 0x0056e8c8: b 0x56e8e8
    a0 = 0x1a;                                                  // 0x0056e8cc: addiu $a0, $zero, 0x1a
label_0x56e8d0:
    a1 = s0;                                                    // 0x0056e8d0: move $a1, $s0
    a2 = 0;                                                     // 0x0056e8d4: move $a2, $zero
    a3 = 2;                                                     // 0x0056e8d8: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056e8dc: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056e8e0: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x0056e8e4: addiu $a0, $zero, 0x1a
label_0x56e8e8:
    a1 = s0;                                                    // 0x0056e8e8: move $a1, $s0
    a2 = 1;                                                     // 0x0056e8ec: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0056e8f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e8f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e8f8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e8fc: b 0x570408
    /* nop */                                                   // 0x0056e900: nop 
label_0x56e904:
    a1 = s0;                                                    // 0x0056e904: move $a1, $s0
    a2 = 0;                                                     // 0x0056e908: move $a2, $zero
    a3 = 0;                                                     // 0x0056e90c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e910: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e914: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056e918: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056e91c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e920: move $a2, $zero
    a3 = 0;                                                     // 0x0056e924: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e928: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e92c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e930: b 0x570408
    /* nop */                                                   // 0x0056e934: nop 
label_0x56e938:
    a1 = s0;                                                    // 0x0056e938: move $a1, $s0
    a2 = 0;                                                     // 0x0056e93c: move $a2, $zero
    a3 = 0;                                                     // 0x0056e940: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e944: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e948: mov.s $f12, $f20
    a0 = 0x6a;                                                  // 0x0056e94c: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x0056e950: move $a1, $s0
    a2 = 0;                                                     // 0x0056e954: move $a2, $zero
    a3 = 0;                                                     // 0x0056e958: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e95c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e960: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e964: b 0x570408
    /* nop */                                                   // 0x0056e968: nop 
label_0x56e96c:
    a1 = s0;                                                    // 0x0056e96c: move $a1, $s0
    a2 = 0;                                                     // 0x0056e970: move $a2, $zero
    a3 = 0;                                                     // 0x0056e974: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e978: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e97c: mov.s $f12, $f20
    a0 = 0x11;                                                  // 0x0056e980: addiu $a0, $zero, 0x11
    a1 = s0;                                                    // 0x0056e984: move $a1, $s0
    a2 = 0;                                                     // 0x0056e988: move $a2, $zero
    a3 = 0;                                                     // 0x0056e98c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e990: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e994: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e998: b 0x570408
    /* nop */                                                   // 0x0056e99c: nop 
label_0x56e9a0:
    a1 = s0;                                                    // 0x0056e9a0: move $a1, $s0
    a2 = 0;                                                     // 0x0056e9a4: move $a2, $zero
    a3 = 0;                                                     // 0x0056e9a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e9ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e9b0: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056e9b4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056e9b8: move $a1, $s0
    a2 = 0;                                                     // 0x0056e9bc: move $a2, $zero
    a3 = 0;                                                     // 0x0056e9c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e9c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e9c8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056e9cc: b 0x570408
    /* nop */                                                   // 0x0056e9d0: nop 
label_0x56e9d4:
    a1 = s0;                                                    // 0x0056e9d4: move $a1, $s0
    a2 = 0;                                                     // 0x0056e9d8: move $a2, $zero
    a3 = 0;                                                     // 0x0056e9dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e9e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e9e4: mov.s $f12, $f20
    a0 = 0x99;                                                  // 0x0056e9e8: addiu $a0, $zero, 0x99
    a1 = s0;                                                    // 0x0056e9ec: move $a1, $s0
    a2 = 0;                                                     // 0x0056e9f0: move $a2, $zero
    a3 = 0;                                                     // 0x0056e9f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056e9f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056e9fc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ea00: b 0x570408
    /* nop */                                                   // 0x0056ea04: nop 
label_0x56ea08:
    a1 = s0;                                                    // 0x0056ea08: move $a1, $s0
    a2 = 0;                                                     // 0x0056ea0c: move $a2, $zero
    a3 = 0;                                                     // 0x0056ea10: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ea14: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ea18: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x0056ea1c: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x0056ea20: move $a1, $s0
    a2 = 0;                                                     // 0x0056ea24: move $a2, $zero
    a3 = 0;                                                     // 0x0056ea28: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ea2c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ea30: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056ea34: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056ea38: move $a1, $s0
    a2 = 0;                                                     // 0x0056ea3c: move $a2, $zero
    a3 = 6;                                                     // 0x0056ea40: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x0056ea44: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ea48: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ea4c: b 0x570408
    /* nop */                                                   // 0x0056ea50: nop 
label_0x56ea54:
    a1 = s0;                                                    // 0x0056ea54: move $a1, $s0
    a2 = 0;                                                     // 0x0056ea58: move $a2, $zero
    a3 = 0;                                                     // 0x0056ea5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ea60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ea64: mov.s $f12, $f20
    a0 = 0x5f;                                                  // 0x0056ea68: addiu $a0, $zero, 0x5f
    a1 = s0;                                                    // 0x0056ea6c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ea70: move $a2, $zero
    a3 = 0;                                                     // 0x0056ea74: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ea78: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ea7c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ea80: b 0x570408
    /* nop */                                                   // 0x0056ea84: nop 
label_0x56ea88:
    a1 = s0;                                                    // 0x0056ea88: move $a1, $s0
    a2 = 0;                                                     // 0x0056ea8c: move $a2, $zero
    a3 = 0;                                                     // 0x0056ea90: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ea94: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ea98: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ea9c: b 0x570408
    /* nop */                                                   // 0x0056eaa0: nop 
label_0x56eaa4:
    a1 = s0;                                                    // 0x0056eaa4: move $a1, $s0
    a2 = 0;                                                     // 0x0056eaa8: move $a2, $zero
    a3 = 0;                                                     // 0x0056eaac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056eab0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056eab4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056eab8: b 0x570408
    /* nop */                                                   // 0x0056eabc: nop 
label_0x56eac0:
    a1 = s0;                                                    // 0x0056eac0: move $a1, $s0
    a2 = 0;                                                     // 0x0056eac4: move $a2, $zero
    a3 = 0;                                                     // 0x0056eac8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056eacc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ead0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ead4: b 0x570408
    /* nop */                                                   // 0x0056ead8: nop 
label_0x56eadc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056eadc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56eb08;                           // 0x0056eae0: bnez $v0, 0x56eb08
    a0 = 0x22;                                                  // 0x0056eae4: addiu $a0, $zero, 0x22
    a0 = 0x22;                                                  // 0x0056eae8: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x0056eaec: move $a1, $s0
    a2 = 2;                                                     // 0x0056eaf0: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056eaf4: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056eaf8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eafc: mov.s $f12, $f20
    goto label_0x56eb20;                                        // 0x0056eb00: b 0x56eb20
    a0 = 0x96;                                                  // 0x0056eb04: addiu $a0, $zero, 0x96
label_0x56eb08:
    a1 = s0;                                                    // 0x0056eb08: move $a1, $s0
    a2 = 0;                                                     // 0x0056eb0c: move $a2, $zero
    a3 = 2;                                                     // 0x0056eb10: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056eb14: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056eb18: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x0056eb1c: addiu $a0, $zero, 0x96
label_0x56eb20:
    a1 = s0;                                                    // 0x0056eb20: move $a1, $s0
    a2 = 0;                                                     // 0x0056eb24: move $a2, $zero
    a3 = 6;                                                     // 0x0056eb28: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x0056eb2c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eb30: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x0056eb34: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x0056eb38: move $a1, $s0
    a2 = 2;                                                     // 0x0056eb3c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056eb40: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056eb44: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eb48: mov.s $f12, $f20
    a0 = 0xe0;                                                  // 0x0056eb4c: addiu $a0, $zero, 0xe0
    a1 = s0;                                                    // 0x0056eb50: move $a1, $s0
    a2 = 2;                                                     // 0x0056eb54: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056eb58: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056eb5c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eb60: mov.s $f12, $f20
    a0 = 0x11a;                                                 // 0x0056eb64: addiu $a0, $zero, 0x11a
    a1 = s0;                                                    // 0x0056eb68: move $a1, $s0
    a2 = 2;                                                     // 0x0056eb6c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056eb70: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056eb74: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eb78: mov.s $f12, $f20
    a0 = 0x1a8;                                                 // 0x0056eb7c: addiu $a0, $zero, 0x1a8
    a1 = s0;                                                    // 0x0056eb80: move $a1, $s0
    a2 = 2;                                                     // 0x0056eb84: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056eb88: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056eb8c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eb90: mov.s $f12, $f20
    a0 = 0x1cc;                                                 // 0x0056eb94: addiu $a0, $zero, 0x1cc
    a1 = s0;                                                    // 0x0056eb98: move $a1, $s0
    a2 = 2;                                                     // 0x0056eb9c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056eba0: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056eba4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eba8: mov.s $f12, $f20
    a0 = 0x1b4;                                                 // 0x0056ebac: addiu $a0, $zero, 0x1b4
    a1 = s0;                                                    // 0x0056ebb0: move $a1, $s0
    a2 = 4;                                                     // 0x0056ebb4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056ebb8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ebbc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ebc0: mov.s $f12, $f20
    a0 = 0x1d8;                                                 // 0x0056ebc4: addiu $a0, $zero, 0x1d8
    a1 = s0;                                                    // 0x0056ebc8: move $a1, $s0
    a2 = 4;                                                     // 0x0056ebcc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056ebd0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ebd4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ebd8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ebdc: b 0x570408
    /* nop */                                                   // 0x0056ebe0: nop 
label_0x56ebe4:
    a1 = s0;                                                    // 0x0056ebe4: move $a1, $s0
    a2 = 0;                                                     // 0x0056ebe8: move $a2, $zero
    a3 = 0;                                                     // 0x0056ebec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ebf0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ebf4: mov.s $f12, $f20
    a0 = 8;                                                     // 0x0056ebf8: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x0056ebfc: move $a1, $s0
    a2 = 4;                                                     // 0x0056ec00: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056ec04: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ec08: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ec0c: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x0056ec10: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x0056ec14: move $a1, $s0
    a2 = 4;                                                     // 0x0056ec18: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056ec1c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ec20: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ec24: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ec28: b 0x570408
    /* nop */                                                   // 0x0056ec2c: nop 
label_0x56ec30:
    a1 = s0;                                                    // 0x0056ec30: move $a1, $s0
    a2 = 0;                                                     // 0x0056ec34: move $a2, $zero
    a3 = 0;                                                     // 0x0056ec38: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ec3c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ec40: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ec44: b 0x570408
    /* nop */                                                   // 0x0056ec48: nop 
label_0x56ec4c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0056ec4c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x56ec78;                           // 0x0056ec50: bnez $v0, 0x56ec78
    a0 = 0x1e;                                                  // 0x0056ec54: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x0056ec58: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056ec5c: move $a1, $s0
    a2 = 2;                                                     // 0x0056ec60: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0056ec64: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0056ec68: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ec6c: mov.s $f12, $f20
    goto label_0x56ec90;                                        // 0x0056ec70: b 0x56ec90
    a0 = 0x96;                                                  // 0x0056ec74: addiu $a0, $zero, 0x96
label_0x56ec78:
    a1 = s0;                                                    // 0x0056ec78: move $a1, $s0
    a2 = 0;                                                     // 0x0056ec7c: move $a2, $zero
    a3 = 2;                                                     // 0x0056ec80: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0056ec84: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0056ec88: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x0056ec8c: addiu $a0, $zero, 0x96
label_0x56ec90:
    a1 = s0;                                                    // 0x0056ec90: move $a1, $s0
    a2 = 0;                                                     // 0x0056ec94: move $a2, $zero
    a3 = 6;                                                     // 0x0056ec98: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x0056ec9c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056eca0: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x0056eca4: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x0056eca8: move $a1, $s0
    a2 = 2;                                                     // 0x0056ecac: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056ecb0: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056ecb4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ecb8: mov.s $f12, $f20
    a0 = 0xe0;                                                  // 0x0056ecbc: addiu $a0, $zero, 0xe0
    a1 = s0;                                                    // 0x0056ecc0: move $a1, $s0
    a2 = 2;                                                     // 0x0056ecc4: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056ecc8: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056eccc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ecd0: mov.s $f12, $f20
    a0 = 0x11a;                                                 // 0x0056ecd4: addiu $a0, $zero, 0x11a
    a1 = s0;                                                    // 0x0056ecd8: move $a1, $s0
    a2 = 2;                                                     // 0x0056ecdc: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056ece0: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056ece4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ece8: mov.s $f12, $f20
    a0 = 0x1a8;                                                 // 0x0056ecec: addiu $a0, $zero, 0x1a8
    a1 = s0;                                                    // 0x0056ecf0: move $a1, $s0
    a2 = 0;                                                     // 0x0056ecf4: move $a2, $zero
    a3 = 0;                                                     // 0x0056ecf8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ecfc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ed00: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ed04: b 0x570408
    /* nop */                                                   // 0x0056ed08: nop 
label_0x56ed0c:
    a1 = s0;                                                    // 0x0056ed0c: move $a1, $s0
    a2 = 3;                                                     // 0x0056ed10: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056ed14: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ed18: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ed1c: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x0056ed20: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0056ed24: move $a1, $s0
    a2 = 0;                                                     // 0x0056ed28: move $a2, $zero
    a3 = 0;                                                     // 0x0056ed2c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ed30: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ed34: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0056ed38: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056ed3c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ed40: move $a2, $zero
    a3 = 0;                                                     // 0x0056ed44: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ed48: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ed4c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ed50: b 0x570408
    /* nop */                                                   // 0x0056ed54: nop 
label_0x56ed58:
    a0 = 0x3e;                                                  // 0x0056ed58: addiu $a0, $zero, 0x3e
label_0x56ed5c:
    a1 = s0;                                                    // 0x0056ed5c: move $a1, $s0
    a2 = 4;                                                     // 0x0056ed60: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056ed64: move $a3, $zero
    t0 = 0;                                                     // 0x0056ed68: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056ed6c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056ed70: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x0056ed74: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0056ed78: move $a1, $s0
    a2 = 0;                                                     // 0x0056ed7c: move $a2, $zero
    a3 = 6;                                                     // 0x0056ed80: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x0056ed84: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056ed88: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0056ed8c: lwc1 $f1, 0x204($s0)
    v0 = 0x41f0 << 16;                                          // 0x0056ed90: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056ed94: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056ed98: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056ed9c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x570408;                          // 0x0056eda0: bc1t 0x570408
    v0 = 0x42ac << 16;                                          // 0x0056eda4: lui $v0, 0x42ac
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056eda8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056edac: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056edb0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x570408;                         // 0x0056edb4: bc1f 0x570408
    /* nop */                                                   // 0x0056edb8: nop 
    v0 = 1;                                                     // 0x0056edbc: addiu $v0, $zero, 1
    goto label_0x570408;                                        // 0x0056edc0: b 0x570408
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x0056edc4: sb $v0, 0xcbd($s0)
label_0x56edc8:
    a1 = s0;                                                    // 0x0056edc8: move $a1, $s0
    a2 = 3;                                                     // 0x0056edcc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056edd0: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0056edd4: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x0056edd8: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056eddc: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056ede0: move $a1, $s0
    a2 = 0;                                                     // 0x0056ede4: move $a2, $zero
    a3 = 2;                                                     // 0x0056ede8: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x0056edec: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056edf0: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0056edf4: lwc1 $f1, 0x204($s0)
    v0 = 0x4080 << 16;                                          // 0x0056edf8: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056edfc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056ee00: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056ee04: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x570408;                          // 0x0056ee08: bc1t 0x570408
    v0 = 1;                                                     // 0x0056ee0c: addiu $v0, $zero, 1
    goto label_0x570408;                                        // 0x0056ee10: b 0x570408
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x0056ee14: sb $v0, 0xcbd($s0)
label_0x56ee18:
    a1 = s0;                                                    // 0x0056ee18: move $a1, $s0
    a2 = 4;                                                     // 0x0056ee1c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056ee20: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0056ee24: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x0056ee28: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0056ee2c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0056ee30: move $a1, $s0
    a2 = 0;                                                     // 0x0056ee34: move $a2, $zero
    a3 = 6;                                                     // 0x0056ee38: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x0056ee3c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056ee40: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0056ee44: lwc1 $f1, 0x204($s0)
    v0 = 0x4208 << 16;                                          // 0x0056ee48: lui $v0, 0x4208
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056ee4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056ee50: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056ee54: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x570408;                         // 0x0056ee58: bc1f 0x570408
    v0 = 1;                                                     // 0x0056ee5c: addiu $v0, $zero, 1
    goto label_0x570408;                                        // 0x0056ee60: b 0x570408
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x0056ee64: sb $v0, 0xcbd($s0)
label_0x56ee68:
    a1 = s0;                                                    // 0x0056ee68: move $a1, $s0
    a2 = 0;                                                     // 0x0056ee6c: move $a2, $zero
    a3 = 6;                                                     // 0x0056ee70: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056ee74: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ee78: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0056ee7c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0056ee80: move $a1, $s0
    a2 = 0;                                                     // 0x0056ee84: move $a2, $zero
    a3 = 9;                                                     // 0x0056ee88: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056ee8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ee90: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ee94: b 0x570408
    /* nop */                                                   // 0x0056ee98: nop 
label_0x56ee9c:
    a1 = s0;                                                    // 0x0056ee9c: move $a1, $s0
    a2 = 0;                                                     // 0x0056eea0: move $a2, $zero
    a3 = 9;                                                     // 0x0056eea4: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056eea8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056eeac: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0056eeb0: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056eeb4: move $a1, $s0
    a2 = 0;                                                     // 0x0056eeb8: move $a2, $zero
    a3 = 6;                                                     // 0x0056eebc: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056eec0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056eec4: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x0056eec8: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x0056eecc: move $a1, $s0
    a2 = 3;                                                     // 0x0056eed0: addiu $a2, $zero, 3
    a3 = 8;                                                     // 0x0056eed4: addiu $a3, $zero, 8
    func_0056ab70();  // 56ab70                                 // 0x0056eed8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056eedc: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x0056eee0: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x0056eee4: move $a1, $s0
    a2 = 0;                                                     // 0x0056eee8: move $a2, $zero
    a3 = 6;                                                     // 0x0056eeec: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056eef0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056eef4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056eef8: b 0x570408
    /* nop */                                                   // 0x0056eefc: nop 
label_0x56ef00:
    a1 = s0;                                                    // 0x0056ef00: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef04: move $a2, $zero
    a3 = 9;                                                     // 0x0056ef08: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056ef0c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ef10: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x0056ef14: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0056ef18: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef1c: move $a2, $zero
    a3 = 6;                                                     // 0x0056ef20: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056ef24: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ef28: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ef2c: b 0x570408
    /* nop */                                                   // 0x0056ef30: nop 
label_0x56ef34:
    a1 = s0;                                                    // 0x0056ef34: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef38: move $a2, $zero
    a3 = 9;                                                     // 0x0056ef3c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056ef40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ef44: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x0056ef48: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x0056ef4c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef50: move $a2, $zero
    a3 = 6;                                                     // 0x0056ef54: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056ef58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ef5c: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x0056ef60: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x0056ef64: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef68: move $a2, $zero
    a3 = 9;                                                     // 0x0056ef6c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056ef70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ef74: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x0056ef78: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x0056ef7c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef80: move $a2, $zero
    a3 = 6;                                                     // 0x0056ef84: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056ef88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ef8c: mov.s $f12, $f20
    a0 = 0xca;                                                  // 0x0056ef90: addiu $a0, $zero, 0xca
    a1 = s0;                                                    // 0x0056ef94: move $a1, $s0
    a2 = 0;                                                     // 0x0056ef98: move $a2, $zero
    a3 = 9;                                                     // 0x0056ef9c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056efa0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056efa4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056efa8: b 0x570408
    /* nop */                                                   // 0x0056efac: nop 
label_0x56efb0:
    a1 = s0;                                                    // 0x0056efb0: move $a1, $s0
    a2 = 0;                                                     // 0x0056efb4: move $a2, $zero
    a3 = 9;                                                     // 0x0056efb8: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056efbc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056efc0: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x0056efc4: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0056efc8: move $a1, $s0
    a2 = 0;                                                     // 0x0056efcc: move $a2, $zero
    a3 = 6;                                                     // 0x0056efd0: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056efd4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056efd8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056efdc: b 0x570408
    /* nop */                                                   // 0x0056efe0: nop 
label_0x56efe4:
    a1 = s0;                                                    // 0x0056efe4: move $a1, $s0
    a2 = 0;                                                     // 0x0056efe8: move $a2, $zero
    a3 = 6;                                                     // 0x0056efec: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056eff0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056eff4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x0056eff8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0056effc: move $a1, $s0
    a2 = 0;                                                     // 0x0056f000: move $a2, $zero
    a3 = 9;                                                     // 0x0056f004: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056f008: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f00c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f010: b 0x570408
    /* nop */                                                   // 0x0056f014: nop 
label_0x56f018:
    a1 = s0;                                                    // 0x0056f018: move $a1, $s0
    a2 = 0;                                                     // 0x0056f01c: move $a2, $zero
    a3 = 9;                                                     // 0x0056f020: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056f024: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f028: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x0056f02c: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x0056f030: move $a1, $s0
    a2 = 2;                                                     // 0x0056f034: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056f038: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056f03c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f040: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x0056f044: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x0056f048: move $a1, $s0
    a2 = 2;                                                     // 0x0056f04c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056f050: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056f054: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f058: mov.s $f12, $f20
    a0 = 0xea;                                                  // 0x0056f05c: addiu $a0, $zero, 0xea
    a1 = s0;                                                    // 0x0056f060: move $a1, $s0
    a2 = 2;                                                     // 0x0056f064: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056f068: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056f06c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f070: mov.s $f12, $f20
    a0 = 0x112;                                                 // 0x0056f074: addiu $a0, $zero, 0x112
    a1 = s0;                                                    // 0x0056f078: move $a1, $s0
    a2 = 2;                                                     // 0x0056f07c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056f080: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056f084: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f088: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f08c: b 0x570408
    /* nop */                                                   // 0x0056f090: nop 
label_0x56f094:
    a1 = s0;                                                    // 0x0056f094: move $a1, $s0
    a2 = 4;                                                     // 0x0056f098: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f09c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f0a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f0a4: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0056f0a8: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0056f0ac: move $a1, $s0
    a2 = 4;                                                     // 0x0056f0b0: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f0b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f0b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f0bc: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x0056f0c0: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x0056f0c4: move $a1, $s0
    a2 = 2;                                                     // 0x0056f0c8: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056f0cc: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056f0d0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f0d4: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x0056f0d8: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x0056f0dc: move $a1, $s0
    a2 = 2;                                                     // 0x0056f0e0: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0056f0e4: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x0056f0e8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f0ec: mov.s $f12, $f20
    a0 = 0xcc;                                                  // 0x0056f0f0: addiu $a0, $zero, 0xcc
    a1 = s0;                                                    // 0x0056f0f4: move $a1, $s0
    a2 = 0;                                                     // 0x0056f0f8: move $a2, $zero
    a3 = 6;                                                     // 0x0056f0fc: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f100: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f104: mov.s $f12, $f20
    a0 = 0xf2;                                                  // 0x0056f108: addiu $a0, $zero, 0xf2
    a1 = s0;                                                    // 0x0056f10c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f110: move $a2, $zero
    a3 = 9;                                                     // 0x0056f114: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056f118: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f11c: mov.s $f12, $f20
    a0 = 0x120;                                                 // 0x0056f120: addiu $a0, $zero, 0x120
    a1 = s0;                                                    // 0x0056f124: move $a1, $s0
    a2 = 0;                                                     // 0x0056f128: move $a2, $zero
    a3 = 6;                                                     // 0x0056f12c: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f130: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f134: mov.s $f12, $f20
    a0 = 0x13c;                                                 // 0x0056f138: addiu $a0, $zero, 0x13c
    a1 = s0;                                                    // 0x0056f13c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f140: move $a2, $zero
    a3 = 9;                                                     // 0x0056f144: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056f148: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f14c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f150: b 0x570408
    /* nop */                                                   // 0x0056f154: nop 
label_0x56f158:
    a1 = s0;                                                    // 0x0056f158: move $a1, $s0
    a2 = 2;                                                     // 0x0056f15c: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x0056f160: addiu $a3, $zero, 1
    func_0056acb0();  // 56acb0                                 // 0x0056f164: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f168: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f16c: b 0x570408
    /* nop */                                                   // 0x0056f170: nop 
label_0x56f174:
    a1 = s0;                                                    // 0x0056f174: move $a1, $s0
    a2 = 0;                                                     // 0x0056f178: move $a2, $zero
    a3 = 0;                                                     // 0x0056f17c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f180: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f184: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056f188: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056f18c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f190: move $a2, $zero
    a3 = 1;                                                     // 0x0056f194: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056f198: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056f19c: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056f1a0: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056f1a4: move $a1, $s0
    a2 = 2;                                                     // 0x0056f1a8: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056f1ac: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056f1b0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f1b4: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056f1b8: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056f1bc: move $a1, $s0
    a2 = 2;                                                     // 0x0056f1c0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056f1c4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f1c8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f1cc: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056f1d0: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056f1d4: move $a1, $s0
    a2 = 3;                                                     // 0x0056f1d8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f1dc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f1e0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f1e4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f1e8: b 0x570408
    /* nop */                                                   // 0x0056f1ec: nop 
label_0x56f1f0:
    a1 = s0;                                                    // 0x0056f1f0: move $a1, $s0
    a2 = 0;                                                     // 0x0056f1f4: move $a2, $zero
    a3 = 0;                                                     // 0x0056f1f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f1fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f200: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056f204: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056f208: move $a1, $s0
    a2 = 0;                                                     // 0x0056f20c: move $a2, $zero
    a3 = 1;                                                     // 0x0056f210: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056f214: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056f218: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056f21c: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056f220: move $a1, $s0
    a2 = 2;                                                     // 0x0056f224: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056f228: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056f22c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f230: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x0056f234: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0056f238: move $a1, $s0
    a2 = 2;                                                     // 0x0056f23c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056f240: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f244: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f248: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x0056f24c: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0056f250: move $a1, $s0
    a2 = 3;                                                     // 0x0056f254: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f258: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f25c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f260: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f264: b 0x570408
    /* nop */                                                   // 0x0056f268: nop 
label_0x56f26c:
    a1 = s0;                                                    // 0x0056f26c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f270: move $a2, $zero
    a3 = 0;                                                     // 0x0056f274: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f278: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f27c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056f280: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056f284: move $a1, $s0
    a2 = 0;                                                     // 0x0056f288: move $a2, $zero
    a3 = 1;                                                     // 0x0056f28c: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056f290: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056f294: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056f298: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056f29c: move $a1, $s0
    a2 = 2;                                                     // 0x0056f2a0: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056f2a4: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056f2a8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f2ac: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056f2b0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056f2b4: move $a1, $s0
    a2 = 3;                                                     // 0x0056f2b8: addiu $a2, $zero, 3
    a3 = 0x12;                                                  // 0x0056f2bc: addiu $a3, $zero, 0x12
    t0 = 0;                                                     // 0x0056f2c0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0056f2c4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0056f2c8: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056f2cc: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056f2d0: move $a1, $s0
    a2 = 2;                                                     // 0x0056f2d4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056f2d8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f2dc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f2e0: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056f2e4: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056f2e8: move $a1, $s0
    a2 = 3;                                                     // 0x0056f2ec: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f2f0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f2f4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f2f8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f2fc: b 0x570408
    /* nop */                                                   // 0x0056f300: nop 
label_0x56f304:
    a1 = s0;                                                    // 0x0056f304: move $a1, $s0
    a2 = 0;                                                     // 0x0056f308: move $a2, $zero
    a3 = 0;                                                     // 0x0056f30c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f310: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f314: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0056f318: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0056f31c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f320: move $a2, $zero
    a3 = 0;                                                     // 0x0056f324: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f328: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f32c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f330: b 0x570408
    /* nop */                                                   // 0x0056f334: nop 
label_0x56f338:
    a1 = s0;                                                    // 0x0056f338: move $a1, $s0
    a2 = 0;                                                     // 0x0056f33c: move $a2, $zero
    a3 = 0;                                                     // 0x0056f340: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f344: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f348: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056f34c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056f350: move $a1, $s0
    a2 = 0;                                                     // 0x0056f354: move $a2, $zero
    a3 = 0;                                                     // 0x0056f358: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f35c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f360: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f364: b 0x570408
    /* nop */                                                   // 0x0056f368: nop 
label_0x56f36c:
    a1 = s0;                                                    // 0x0056f36c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f370: move $a2, $zero
    a3 = 1;                                                     // 0x0056f374: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056f378: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056f37c: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056f380: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056f384: move $a1, $s0
    a2 = 2;                                                     // 0x0056f388: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056f38c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056f390: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f394: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0056f398: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0056f39c: move $a1, $s0
    a2 = 2;                                                     // 0x0056f3a0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056f3a4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f3a8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f3ac: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056f3b0: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056f3b4: move $a1, $s0
    a2 = 3;                                                     // 0x0056f3b8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f3bc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f3c0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f3c4: mov.s $f12, $f20
    a0 = 0x65;                                                  // 0x0056f3c8: addiu $a0, $zero, 0x65
    a1 = s0;                                                    // 0x0056f3cc: move $a1, $s0
    a2 = 0;                                                     // 0x0056f3d0: move $a2, $zero
    a3 = 0;                                                     // 0x0056f3d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f3d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f3dc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f3e0: b 0x570408
    /* nop */                                                   // 0x0056f3e4: nop 
label_0x56f3e8:
    a1 = s0;                                                    // 0x0056f3e8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f3ec: move $a2, $zero
    a3 = 1;                                                     // 0x0056f3f0: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056f3f4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056f3f8: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056f3fc: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056f400: move $a1, $s0
    a2 = 2;                                                     // 0x0056f404: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056f408: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056f40c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f410: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0056f414: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0056f418: move $a1, $s0
    a2 = 0;                                                     // 0x0056f41c: move $a2, $zero
    a3 = 0;                                                     // 0x0056f420: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f424: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f428: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056f42c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056f430: move $a1, $s0
    a2 = 2;                                                     // 0x0056f434: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056f438: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f43c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f440: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x0056f444: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0056f448: move $a1, $s0
    a2 = 3;                                                     // 0x0056f44c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f450: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f454: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f458: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f45c: b 0x570408
    /* nop */                                                   // 0x0056f460: nop 
label_0x56f464:
    a1 = s0;                                                    // 0x0056f464: move $a1, $s0
    a2 = 0;                                                     // 0x0056f468: move $a2, $zero
    a3 = 1;                                                     // 0x0056f46c: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0056f470: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0056f474: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0056f478: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x0056f47c: move $a1, $s0
    a2 = 2;                                                     // 0x0056f480: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056f484: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056f488: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056f48c: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056f490: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056f494: move $a1, $s0
    a2 = 0;                                                     // 0x0056f498: move $a2, $zero
    a3 = 0;                                                     // 0x0056f49c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f4a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f4a4: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0056f4a8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0056f4ac: move $a1, $s0
    a2 = 2;                                                     // 0x0056f4b0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0056f4b4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f4b8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f4bc: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0056f4c0: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056f4c4: move $a1, $s0
    a2 = 3;                                                     // 0x0056f4c8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f4cc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0056f4d0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0056f4d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f4d8: b 0x570408
    /* nop */                                                   // 0x0056f4dc: nop 
label_0x56f4e0:
    a1 = s0;                                                    // 0x0056f4e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056f4e4: move $a2, $zero
    a3 = 0;                                                     // 0x0056f4e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f4ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f4f0: mov.s $f12, $f20
    a0 = 0x3d;                                                  // 0x0056f4f4: addiu $a0, $zero, 0x3d
    a1 = s0;                                                    // 0x0056f4f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f4fc: move $a2, $zero
    a3 = 0;                                                     // 0x0056f500: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f504: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f508: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f50c: b 0x570408
    /* nop */                                                   // 0x0056f510: nop 
label_0x56f514:
    a1 = s0;                                                    // 0x0056f514: move $a1, $s0
    a2 = 0;                                                     // 0x0056f518: move $a2, $zero
    a3 = 0;                                                     // 0x0056f51c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f520: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f524: mov.s $f12, $f20
    a0 = 0x69;                                                  // 0x0056f528: addiu $a0, $zero, 0x69
    a1 = s0;                                                    // 0x0056f52c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f530: move $a2, $zero
    a3 = 0;                                                     // 0x0056f534: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f538: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f53c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f540: b 0x570408
    /* nop */                                                   // 0x0056f544: nop 
label_0x56f548:
    a1 = s0;                                                    // 0x0056f548: move $a1, $s0
    a2 = 0;                                                     // 0x0056f54c: move $a2, $zero
    a3 = 0;                                                     // 0x0056f550: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f554: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f558: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x0056f55c: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x0056f560: move $a1, $s0
    a2 = 0;                                                     // 0x0056f564: move $a2, $zero
    a3 = 0;                                                     // 0x0056f568: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f56c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f570: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f574: b 0x570408
    /* nop */                                                   // 0x0056f578: nop 
label_0x56f57c:
    a1 = s0;                                                    // 0x0056f57c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f580: move $a2, $zero
    a3 = 0;                                                     // 0x0056f584: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f588: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f58c: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056f590: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056f594: move $a1, $s0
    a2 = 0;                                                     // 0x0056f598: move $a2, $zero
    a3 = 0;                                                     // 0x0056f59c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f5a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f5a4: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056f5a8: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056f5ac: move $a1, $s0
    a2 = 0;                                                     // 0x0056f5b0: move $a2, $zero
    a3 = 0;                                                     // 0x0056f5b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f5b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f5bc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f5c0: b 0x570408
    /* nop */                                                   // 0x0056f5c4: nop 
label_0x56f5c8:
    a1 = s0;                                                    // 0x0056f5c8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f5cc: move $a2, $zero
    a3 = 0;                                                     // 0x0056f5d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f5d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f5d8: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056f5dc: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056f5e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056f5e4: move $a2, $zero
    a3 = 0;                                                     // 0x0056f5e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f5ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f5f0: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056f5f4: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056f5f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f5fc: move $a2, $zero
    a3 = 0;                                                     // 0x0056f600: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f604: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f608: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f60c: b 0x570408
    /* nop */                                                   // 0x0056f610: nop 
label_0x56f614:
    a1 = s0;                                                    // 0x0056f614: move $a1, $s0
    a2 = 0;                                                     // 0x0056f618: move $a2, $zero
    a3 = 0;                                                     // 0x0056f61c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f620: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f624: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f628: b 0x570408
    /* nop */                                                   // 0x0056f62c: nop 
label_0x56f630:
    a1 = s0;                                                    // 0x0056f630: move $a1, $s0
    a2 = 0;                                                     // 0x0056f634: move $a2, $zero
    a3 = 0;                                                     // 0x0056f638: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f63c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f640: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056f644: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056f648: move $a1, $s0
    a2 = 0;                                                     // 0x0056f64c: move $a2, $zero
    a3 = 0;                                                     // 0x0056f650: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f654: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f658: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x0056f65c: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0056f660: move $a1, $s0
    a2 = 0;                                                     // 0x0056f664: move $a2, $zero
    a3 = 0;                                                     // 0x0056f668: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f66c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f670: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f674: b 0x570408
    /* nop */                                                   // 0x0056f678: nop 
label_0x56f67c:
    a1 = s0;                                                    // 0x0056f67c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f680: move $a2, $zero
    a3 = 0;                                                     // 0x0056f684: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f688: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f68c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f690: b 0x570408
    /* nop */                                                   // 0x0056f694: nop 
label_0x56f698:
    a1 = s0;                                                    // 0x0056f698: move $a1, $s0
    a2 = 0;                                                     // 0x0056f69c: move $a2, $zero
    a3 = 6;                                                     // 0x0056f6a0: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f6a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f6a8: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056f6ac: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056f6b0: move $a1, $s0
    a2 = 0;                                                     // 0x0056f6b4: move $a2, $zero
    a3 = 9;                                                     // 0x0056f6b8: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0056f6bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f6c0: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x0056f6c4: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0056f6c8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f6cc: move $a2, $zero
    a3 = 6;                                                     // 0x0056f6d0: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f6d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f6d8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f6dc: b 0x570408
    /* nop */                                                   // 0x0056f6e0: nop 
label_0x56f6e4:
    a1 = s0;                                                    // 0x0056f6e4: move $a1, $s0
    a2 = 0;                                                     // 0x0056f6e8: move $a2, $zero
    a3 = 6;                                                     // 0x0056f6ec: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f6f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f6f4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f6f8: b 0x570408
    /* nop */                                                   // 0x0056f6fc: nop 
label_0x56f700:
    a1 = s0;                                                    // 0x0056f700: move $a1, $s0
    a2 = 0;                                                     // 0x0056f704: move $a2, $zero
    a3 = 6;                                                     // 0x0056f708: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f70c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f710: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0056f714: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056f718: move $a1, $s0
    a2 = 0;                                                     // 0x0056f71c: move $a2, $zero
    a3 = 6;                                                     // 0x0056f720: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0056f724: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f728: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f72c: b 0x570408
    /* nop */                                                   // 0x0056f730: nop 
label_0x56f734:
    a1 = s0;                                                    // 0x0056f734: move $a1, $s0
    a2 = 0;                                                     // 0x0056f738: move $a2, $zero
    a3 = 0;                                                     // 0x0056f73c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f740: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f744: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0056f748: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0056f74c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f750: move $a2, $zero
    a3 = 0;                                                     // 0x0056f754: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f758: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f75c: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x0056f760: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x0056f764: move $a1, $s0
    a2 = 4;                                                     // 0x0056f768: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f76c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f770: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f774: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x0056f778: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x0056f77c: move $a1, $s0
    a2 = 4;                                                     // 0x0056f780: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f784: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f788: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f78c: mov.s $f12, $f20
    a0 = 0x8a;                                                  // 0x0056f790: addiu $a0, $zero, 0x8a
    a1 = s0;                                                    // 0x0056f794: move $a1, $s0
    a2 = 4;                                                     // 0x0056f798: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f79c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f7a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f7a4: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x0056f7a8: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x0056f7ac: move $a1, $s0
    a2 = 4;                                                     // 0x0056f7b0: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f7b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f7b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f7bc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f7c0: b 0x570408
    /* nop */                                                   // 0x0056f7c4: nop 
label_0x56f7c8:
    a1 = s0;                                                    // 0x0056f7c8: move $a1, $s0
    a2 = 4;                                                     // 0x0056f7cc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f7d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f7d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f7d8: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0056f7dc: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x0056f7e0: move $a1, $s0
    a2 = 4;                                                     // 0x0056f7e4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f7e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f7ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f7f0: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0056f7f4: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0056f7f8: move $a1, $s0
    a2 = 4;                                                     // 0x0056f7fc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f800: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f804: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f808: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x0056f80c: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x0056f810: move $a1, $s0
    a2 = 4;                                                     // 0x0056f814: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f818: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f81c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f820: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f824: b 0x570408
    /* nop */                                                   // 0x0056f828: nop 
label_0x56f82c:
    a1 = s0;                                                    // 0x0056f82c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f830: move $a2, $zero
    a3 = 0;                                                     // 0x0056f834: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f838: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f83c: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0056f840: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0056f844: move $a1, $s0
    a2 = 3;                                                     // 0x0056f848: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f84c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f850: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f854: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0056f858: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0056f85c: move $a1, $s0
    a2 = 3;                                                     // 0x0056f860: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0056f864: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f868: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f86c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f870: b 0x570408
    /* nop */                                                   // 0x0056f874: nop 
label_0x56f878:
    a1 = s0;                                                    // 0x0056f878: move $a1, $s0
    a2 = 4;                                                     // 0x0056f87c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f880: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f884: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f888: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0056f88c: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0056f890: move $a1, $s0
    a2 = 4;                                                     // 0x0056f894: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f898: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f89c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f8a0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f8a4: b 0x570408
    /* nop */                                                   // 0x0056f8a8: nop 
label_0x56f8ac:
    a1 = s0;                                                    // 0x0056f8ac: move $a1, $s0
    a2 = 4;                                                     // 0x0056f8b0: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f8b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f8b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f8bc: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0056f8c0: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x0056f8c4: move $a1, $s0
    a2 = 4;                                                     // 0x0056f8c8: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0056f8cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f8d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f8d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f8d8: b 0x570408
    /* nop */                                                   // 0x0056f8dc: nop 
label_0x56f8e0:
    a1 = s0;                                                    // 0x0056f8e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056f8e4: move $a2, $zero
    a3 = 0;                                                     // 0x0056f8e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f8ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f8f0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056f8f4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056f8f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f8fc: move $a2, $zero
    a3 = 0;                                                     // 0x0056f900: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f904: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f908: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f90c: b 0x570408
    /* nop */                                                   // 0x0056f910: nop 
label_0x56f914:
    a1 = s0;                                                    // 0x0056f914: move $a1, $s0
    a2 = 0;                                                     // 0x0056f918: move $a2, $zero
    a3 = 0;                                                     // 0x0056f91c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f920: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f924: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x0056f928: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0056f92c: move $a1, $s0
    a2 = 0;                                                     // 0x0056f930: move $a2, $zero
    a3 = 0;                                                     // 0x0056f934: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f938: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f93c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f940: b 0x570408
    /* nop */                                                   // 0x0056f944: nop 
label_0x56f948:
    a1 = s0;                                                    // 0x0056f948: move $a1, $s0
    a2 = 0;                                                     // 0x0056f94c: move $a2, $zero
    a3 = 0;                                                     // 0x0056f950: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f954: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f958: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x0056f95c: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0056f960: move $a1, $s0
    a2 = 0;                                                     // 0x0056f964: move $a2, $zero
    a3 = 0;                                                     // 0x0056f968: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f96c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f970: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0056f974: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0056f978: move $a1, $s0
    a2 = 0;                                                     // 0x0056f97c: move $a2, $zero
    a3 = 0;                                                     // 0x0056f980: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f984: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f988: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f98c: b 0x570408
    /* nop */                                                   // 0x0056f990: nop 
label_0x56f994:
    a1 = s0;                                                    // 0x0056f994: move $a1, $s0
    a2 = 0;                                                     // 0x0056f998: move $a2, $zero
    a3 = 0;                                                     // 0x0056f99c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f9a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f9a4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x0056f9a8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0056f9ac: move $a1, $s0
    a2 = 0;                                                     // 0x0056f9b0: move $a2, $zero
    a3 = 0;                                                     // 0x0056f9b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f9b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f9bc: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0056f9c0: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0056f9c4: move $a1, $s0
    a2 = 0;                                                     // 0x0056f9c8: move $a2, $zero
    a3 = 0;                                                     // 0x0056f9cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f9d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f9d4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056f9d8: b 0x570408
    /* nop */                                                   // 0x0056f9dc: nop 
label_0x56f9e0:
    a1 = s0;                                                    // 0x0056f9e0: move $a1, $s0
    a2 = 0;                                                     // 0x0056f9e4: move $a2, $zero
    a3 = 0;                                                     // 0x0056f9e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056f9ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056f9f0: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056f9f4: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056f9f8: move $a1, $s0
    a2 = 0;                                                     // 0x0056f9fc: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa00: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa04: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fa08: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x0056fa0c: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x0056fa10: move $a1, $s0
    a2 = 0;                                                     // 0x0056fa14: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa18: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa1c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fa20: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fa24: b 0x570408
    /* nop */                                                   // 0x0056fa28: nop 
label_0x56fa2c:
    a1 = s0;                                                    // 0x0056fa2c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fa30: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa34: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa38: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fa3c: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056fa40: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056fa44: move $a1, $s0
    a2 = 0;                                                     // 0x0056fa48: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa4c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa50: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fa54: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x0056fa58: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x0056fa5c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fa60: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa64: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa68: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fa6c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fa70: b 0x570408
    /* nop */                                                   // 0x0056fa74: nop 
label_0x56fa78:
    a1 = s0;                                                    // 0x0056fa78: move $a1, $s0
    a2 = 0;                                                     // 0x0056fa7c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa80: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa84: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fa88: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056fa8c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056fa90: move $a1, $s0
    a2 = 0;                                                     // 0x0056fa94: move $a2, $zero
    a3 = 0;                                                     // 0x0056fa98: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fa9c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056faa0: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0056faa4: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x0056faa8: move $a1, $s0
    a2 = 0;                                                     // 0x0056faac: move $a2, $zero
    a3 = 0;                                                     // 0x0056fab0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fab4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fab8: mov.s $f12, $f20
    a0 = 0x8a;                                                  // 0x0056fabc: addiu $a0, $zero, 0x8a
    a1 = s0;                                                    // 0x0056fac0: move $a1, $s0
    a2 = 0;                                                     // 0x0056fac4: move $a2, $zero
    a3 = 0;                                                     // 0x0056fac8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056facc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fad0: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x0056fad4: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x0056fad8: move $a1, $s0
    a2 = 0;                                                     // 0x0056fadc: move $a2, $zero
    a3 = 0;                                                     // 0x0056fae0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fae4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fae8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056faec: b 0x570408
    /* nop */                                                   // 0x0056faf0: nop 
label_0x56faf4:
    a1 = s0;                                                    // 0x0056faf4: move $a1, $s0
    a2 = 0;                                                     // 0x0056faf8: move $a2, $zero
    a3 = 0;                                                     // 0x0056fafc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb00: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb04: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0056fb08: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0056fb0c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fb10: move $a2, $zero
    a3 = 0;                                                     // 0x0056fb14: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb18: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb1c: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0056fb20: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x0056fb24: move $a1, $s0
    a2 = 0;                                                     // 0x0056fb28: move $a2, $zero
    a3 = 0;                                                     // 0x0056fb2c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb30: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb34: mov.s $f12, $f20
    a0 = 0x88;                                                  // 0x0056fb38: addiu $a0, $zero, 0x88
    a1 = s0;                                                    // 0x0056fb3c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fb40: move $a2, $zero
    a3 = 0;                                                     // 0x0056fb44: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb48: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb4c: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x0056fb50: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x0056fb54: move $a1, $s0
    a2 = 0;                                                     // 0x0056fb58: move $a2, $zero
    a3 = 0;                                                     // 0x0056fb5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb64: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fb68: b 0x570408
    /* nop */                                                   // 0x0056fb6c: nop 
label_0x56fb70:
    a1 = s0;                                                    // 0x0056fb70: move $a1, $s0
    a2 = 0;                                                     // 0x0056fb74: move $a2, $zero
    a3 = 0;                                                     // 0x0056fb78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb80: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fb84: b 0x570408
    /* nop */                                                   // 0x0056fb88: nop 
label_0x56fb8c:
    a1 = s0;                                                    // 0x0056fb8c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fb90: move $a2, $zero
    a3 = 0;                                                     // 0x0056fb94: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fb98: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fb9c: mov.s $f12, $f20
    a0 = 0x178;                                                 // 0x0056fba0: addiu $a0, $zero, 0x178
    a1 = s0;                                                    // 0x0056fba4: move $a1, $s0
    a2 = 0;                                                     // 0x0056fba8: move $a2, $zero
    a3 = 0;                                                     // 0x0056fbac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fbb0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fbb4: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x0056fbb8: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0056fbbc: move $a1, $s0
    a2 = 0;                                                     // 0x0056fbc0: move $a2, $zero
    a3 = 6;                                                     // 0x0056fbc4: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x0056fbc8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056fbcc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fbd0: b 0x570408
    /* nop */                                                   // 0x0056fbd4: nop 
label_0x56fbd8:
    a1 = s0;                                                    // 0x0056fbd8: move $a1, $s0
    a2 = 0;                                                     // 0x0056fbdc: move $a2, $zero
    a3 = 0;                                                     // 0x0056fbe0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fbe4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fbe8: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056fbec: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0056fbf0: move $a1, $s0
    a2 = 0;                                                     // 0x0056fbf4: move $a2, $zero
    a3 = 0;                                                     // 0x0056fbf8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fbfc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc00: mov.s $f12, $f20
    a0 = 0x90;                                                  // 0x0056fc04: addiu $a0, $zero, 0x90
    a1 = s0;                                                    // 0x0056fc08: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc0c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fc10: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fc14: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc18: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x0056fc1c: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x0056fc20: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc24: move $a2, $zero
    a3 = 0;                                                     // 0x0056fc28: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fc2c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc30: mov.s $f12, $f20
    a0 = 0xd0;                                                  // 0x0056fc34: addiu $a0, $zero, 0xd0
    a1 = s0;                                                    // 0x0056fc38: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc3c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fc40: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fc44: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc48: mov.s $f12, $f20
    a0 = 0xe2;                                                  // 0x0056fc4c: addiu $a0, $zero, 0xe2
    a1 = s0;                                                    // 0x0056fc50: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc54: move $a2, $zero
    a3 = 0;                                                     // 0x0056fc58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fc5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc60: mov.s $f12, $f20
    a0 = 0xf4;                                                  // 0x0056fc64: addiu $a0, $zero, 0xf4
    a1 = s0;                                                    // 0x0056fc68: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc6c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fc70: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fc74: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc78: mov.s $f12, $f20
    a0 = 0x19a;                                                 // 0x0056fc7c: addiu $a0, $zero, 0x19a
    a1 = s0;                                                    // 0x0056fc80: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc84: move $a2, $zero
    a3 = 0;                                                     // 0x0056fc88: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fc8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fc90: mov.s $f12, $f20
    a0 = 0x1bc;                                                 // 0x0056fc94: addiu $a0, $zero, 0x1bc
    a1 = s0;                                                    // 0x0056fc98: move $a1, $s0
    a2 = 0;                                                     // 0x0056fc9c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fca0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fca4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fca8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fcac: b 0x570408
    /* nop */                                                   // 0x0056fcb0: nop 
label_0x56fcb4:
    a1 = s0;                                                    // 0x0056fcb4: move $a1, $s0
    a2 = 2;                                                     // 0x0056fcb8: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056fcbc: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056fcc0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056fcc4: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0056fcc8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0056fccc: move $a1, $s0
    a2 = 0;                                                     // 0x0056fcd0: move $a2, $zero
    a3 = 0;                                                     // 0x0056fcd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fcd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fcdc: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x0056fce0: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x0056fce4: move $a1, $s0
    a2 = 0;                                                     // 0x0056fce8: move $a2, $zero
    a3 = 0;                                                     // 0x0056fcec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fcf0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fcf4: mov.s $f12, $f20
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056fcf8: lw $v1, 0xbbc($s0)
    v0 = 1 << 16;                                               // 0x0056fcfc: lui $v0, 1
    if (v1 == v0) goto label_0x570408;                          // 0x0056fd00: beq $v1, $v0, 0x570408
    a0 = 0x6e;                                                  // 0x0056fd04: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x0056fd08: move $a1, $s0
    a2 = 0;                                                     // 0x0056fd0c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fd10: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fd14: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fd18: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x0056fd1c: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x0056fd20: move $a1, $s0
    a2 = 0;                                                     // 0x0056fd24: move $a2, $zero
    a3 = 0;                                                     // 0x0056fd28: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fd2c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fd30: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fd34: b 0x570408
    /* nop */                                                   // 0x0056fd38: nop 
label_0x56fd3c:
    a1 = s0;                                                    // 0x0056fd3c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fd40: move $a2, $zero
    a3 = 0;                                                     // 0x0056fd44: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fd48: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fd4c: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x0056fd50: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x0056fd54: move $a1, $s0
    a2 = 0;                                                     // 0x0056fd58: move $a2, $zero
    a3 = 0;                                                     // 0x0056fd5c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fd60: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fd64: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fd68: b 0x570408
    /* nop */                                                   // 0x0056fd6c: nop 
label_0x56fd70:
    a1 = s0;                                                    // 0x0056fd70: move $a1, $s0
    a2 = 0;                                                     // 0x0056fd74: move $a2, $zero
    a3 = 0;                                                     // 0x0056fd78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fd7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fd80: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0056fd84: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0056fd88: move $a1, $s0
    a2 = 0;                                                     // 0x0056fd8c: move $a2, $zero
    a3 = 0;                                                     // 0x0056fd90: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fd94: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fd98: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0056fd9c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0056fda0: move $a1, $s0
    a2 = 0;                                                     // 0x0056fda4: move $a2, $zero
    a3 = 0;                                                     // 0x0056fda8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fdac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fdb0: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x0056fdb4: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x0056fdb8: move $a1, $s0
    a2 = 0;                                                     // 0x0056fdbc: move $a2, $zero
    a3 = 0;                                                     // 0x0056fdc0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fdc4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fdc8: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x0056fdcc: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x0056fdd0: move $a1, $s0
    a2 = 0;                                                     // 0x0056fdd4: move $a2, $zero
    a3 = 0;                                                     // 0x0056fdd8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fddc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fde0: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x0056fde4: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x0056fde8: move $a1, $s0
    a2 = 0;                                                     // 0x0056fdec: move $a2, $zero
    a3 = 0;                                                     // 0x0056fdf0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fdf4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fdf8: mov.s $f12, $f20
    a0 = 0xb0;                                                  // 0x0056fdfc: addiu $a0, $zero, 0xb0
    a1 = s0;                                                    // 0x0056fe00: move $a1, $s0
    a2 = 0;                                                     // 0x0056fe04: move $a2, $zero
    a3 = 0;                                                     // 0x0056fe08: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fe0c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fe10: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fe14: b 0x570408
    /* nop */                                                   // 0x0056fe18: nop 
label_0x56fe1c:
    a1 = s0;                                                    // 0x0056fe1c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fe20: move $a2, $zero
    a3 = 0;                                                     // 0x0056fe24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fe28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fe2c: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0056fe30: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0056fe34: move $a1, $s0
    a2 = 0;                                                     // 0x0056fe38: move $a2, $zero
    a3 = 0;                                                     // 0x0056fe3c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fe40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fe44: mov.s $f12, $f20
    a0 = 0;                                                     // 0x0056fe48: move $a0, $zero
    a1 = s0;                                                    // 0x0056fe4c: move $a1, $s0
    a2 = 2;                                                     // 0x0056fe50: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056fe54: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056fe58: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056fe5c: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x0056fe60: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x0056fe64: move $a1, $s0
    a2 = 0;                                                     // 0x0056fe68: move $a2, $zero
    a3 = 0;                                                     // 0x0056fe6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fe70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fe74: mov.s $f12, $f20
    a0 = 0xbc;                                                  // 0x0056fe78: addiu $a0, $zero, 0xbc
    a1 = s0;                                                    // 0x0056fe7c: move $a1, $s0
    a2 = 0;                                                     // 0x0056fe80: move $a2, $zero
    a3 = 0;                                                     // 0x0056fe84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fe88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fe8c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fe90: b 0x570408
    /* nop */                                                   // 0x0056fe94: nop 
label_0x56fe98:
    a1 = s0;                                                    // 0x0056fe98: move $a1, $s0
    a2 = 2;                                                     // 0x0056fe9c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0056fea0: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0056fea4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056fea8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056feac: b 0x570408
    /* nop */                                                   // 0x0056feb0: nop 
label_0x56feb4:
    a1 = s0;                                                    // 0x0056feb4: move $a1, $s0
    a2 = 2;                                                     // 0x0056feb8: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x0056febc: addiu $a3, $zero, 1
    func_0056acb0();  // 56acb0                                 // 0x0056fec0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056fec4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056fec8: b 0x570408
    /* nop */                                                   // 0x0056fecc: nop 
label_0x56fed0:
    a1 = s0;                                                    // 0x0056fed0: move $a1, $s0
    a2 = 0;                                                     // 0x0056fed4: move $a2, $zero
    a3 = 0;                                                     // 0x0056fed8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fedc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fee0: mov.s $f12, $f20
    a0 = 0x180;                                                 // 0x0056fee4: addiu $a0, $zero, 0x180
    a1 = s0;                                                    // 0x0056fee8: move $a1, $s0
    a2 = 0;                                                     // 0x0056feec: move $a2, $zero
    a3 = 0;                                                     // 0x0056fef0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fef4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fef8: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x0056fefc: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x0056ff00: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff04: move $a2, $zero
    a3 = 6;                                                     // 0x0056ff08: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x0056ff0c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ff10: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ff14: b 0x570408
    /* nop */                                                   // 0x0056ff18: nop 
label_0x56ff1c:
    a1 = s0;                                                    // 0x0056ff1c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff20: move $a2, $zero
    a3 = 0;                                                     // 0x0056ff24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ff28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ff2c: mov.s $f12, $f20
    a0 = 0xee;                                                  // 0x0056ff30: addiu $a0, $zero, 0xee
    a1 = s0;                                                    // 0x0056ff34: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff38: move $a2, $zero
    a3 = 0;                                                     // 0x0056ff3c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ff40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ff44: mov.s $f12, $f20
    a0 = 0x129;                                                 // 0x0056ff48: addiu $a0, $zero, 0x129
    a1 = s0;                                                    // 0x0056ff4c: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff50: move $a2, $zero
    a3 = 0;                                                     // 0x0056ff54: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ff58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ff5c: mov.s $f12, $f20
    a0 = 0x139;                                                 // 0x0056ff60: addiu $a0, $zero, 0x139
    a1 = s0;                                                    // 0x0056ff64: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff68: move $a2, $zero
    a3 = 0;                                                     // 0x0056ff6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ff70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ff74: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ff78: b 0x570408
    /* nop */                                                   // 0x0056ff7c: nop 
label_0x56ff80:
    a1 = s0;                                                    // 0x0056ff80: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff84: move $a2, $zero
    a3 = 0;                                                     // 0x0056ff88: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ff8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ff90: mov.s $f12, $f20
    a0 = 0x7f;                                                  // 0x0056ff94: addiu $a0, $zero, 0x7f
    a1 = s0;                                                    // 0x0056ff98: move $a1, $s0
    a2 = 0;                                                     // 0x0056ff9c: move $a2, $zero
    a3 = 0;                                                     // 0x0056ffa0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ffa4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ffa8: mov.s $f12, $f20
    a0 = 0x150;                                                 // 0x0056ffac: addiu $a0, $zero, 0x150
    a1 = s0;                                                    // 0x0056ffb0: move $a1, $s0
    a2 = 0;                                                     // 0x0056ffb4: move $a2, $zero
    a3 = 0;                                                     // 0x0056ffb8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056ffbc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056ffc0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ffc4: b 0x570408
    /* nop */                                                   // 0x0056ffc8: nop 
label_0x56ffcc:
    a1 = s0;                                                    // 0x0056ffcc: move $a1, $s0
    a2 = 0;                                                     // 0x0056ffd0: move $a2, $zero
    a3 = 5;                                                     // 0x0056ffd4: addiu $a3, $zero, 5
    func_0056acb0();  // 56acb0                                 // 0x0056ffd8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0056ffdc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0056ffe0: b 0x570408
    /* nop */                                                   // 0x0056ffe4: nop 
label_0x56ffe8:
    a1 = s0;                                                    // 0x0056ffe8: move $a1, $s0
    a2 = 0;                                                     // 0x0056ffec: move $a2, $zero
    a3 = 0;                                                     // 0x0056fff0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0056fff4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0056fff8: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0056fffc: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00570000: move $a1, $s0
    a2 = 0;                                                     // 0x00570004: move $a2, $zero
    a3 = 0;                                                     // 0x00570008: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057000c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570010: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00570014: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00570018: move $a1, $s0
    a2 = 2;                                                     // 0x0057001c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00570020: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00570024: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00570028: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x0057002c: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00570030: move $a1, $s0
    a2 = 0;                                                     // 0x00570034: move $a2, $zero
    a3 = 0;                                                     // 0x00570038: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057003c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570040: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x00570044: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00570048: move $a1, $s0
    a2 = 0;                                                     // 0x0057004c: move $a2, $zero
    a3 = 0;                                                     // 0x00570050: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570054: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570058: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0057005c: b 0x570408
    /* nop */                                                   // 0x00570060: nop 
label_0x570064:
    a1 = s0;                                                    // 0x00570064: move $a1, $s0
    a2 = 0;                                                     // 0x00570068: move $a2, $zero
    a3 = 0;                                                     // 0x0057006c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570070: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570074: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x00570078: addiu $a0, $zero, 0x80
    a1 = s0;                                                    // 0x0057007c: move $a1, $s0
    a2 = 0;                                                     // 0x00570080: move $a2, $zero
    a3 = 0;                                                     // 0x00570084: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570088: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057008c: mov.s $f12, $f20
    a0 = 0x97;                                                  // 0x00570090: addiu $a0, $zero, 0x97
    a1 = s0;                                                    // 0x00570094: move $a1, $s0
    a2 = 0;                                                     // 0x00570098: move $a2, $zero
    a3 = 0;                                                     // 0x0057009c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005700a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005700a4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005700a8: b 0x570408
    /* nop */                                                   // 0x005700ac: nop 
label_0x5700b0:
    a1 = s0;                                                    // 0x005700b0: move $a1, $s0
    a2 = 0;                                                     // 0x005700b4: move $a2, $zero
    a3 = 0;                                                     // 0x005700b8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005700bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005700c0: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x005700c4: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005700c8: move $a1, $s0
    a2 = 0;                                                     // 0x005700cc: move $a2, $zero
    a3 = 0;                                                     // 0x005700d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005700d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005700d8: mov.s $f12, $f20
    a0 = 0x9c;                                                  // 0x005700dc: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x005700e0: move $a1, $s0
    a2 = 0;                                                     // 0x005700e4: move $a2, $zero
    a3 = 0;                                                     // 0x005700e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005700ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005700f0: mov.s $f12, $f20
    a0 = 0xa8;                                                  // 0x005700f4: addiu $a0, $zero, 0xa8
    a1 = s0;                                                    // 0x005700f8: move $a1, $s0
    a2 = 0;                                                     // 0x005700fc: move $a2, $zero
    a3 = 0;                                                     // 0x00570100: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570104: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570108: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0057010c: b 0x570408
    /* nop */                                                   // 0x00570110: nop 
label_0x570114:
    a1 = s0;                                                    // 0x00570114: move $a1, $s0
    a2 = 0;                                                     // 0x00570118: move $a2, $zero
    a3 = 0;                                                     // 0x0057011c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570120: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570124: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00570128: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0057012c: move $a1, $s0
    a2 = 0;                                                     // 0x00570130: move $a2, $zero
    a3 = 0;                                                     // 0x00570134: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570138: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057013c: mov.s $f12, $f20
    a0 = 0x98;                                                  // 0x00570140: addiu $a0, $zero, 0x98
    a1 = s0;                                                    // 0x00570144: move $a1, $s0
    a2 = 0;                                                     // 0x00570148: move $a2, $zero
    a3 = 0;                                                     // 0x0057014c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570150: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570154: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x00570158: addiu $a0, $zero, 0xaa
    a1 = s0;                                                    // 0x0057015c: move $a1, $s0
    a2 = 0;                                                     // 0x00570160: move $a2, $zero
    a3 = 0;                                                     // 0x00570164: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570168: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057016c: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x00570170: b 0x570408
    /* nop */                                                   // 0x00570174: nop 
label_0x570178:
    a1 = s0;                                                    // 0x00570178: move $a1, $s0
    a2 = 0;                                                     // 0x0057017c: move $a2, $zero
    a3 = 0;                                                     // 0x00570180: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00570184: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00570188: mov.s $f12, $f20
    a0 = 0xf8;                                                  // 0x0057018c: addiu $a0, $zero, 0xf8
    a1 = s0;                                                    // 0x00570190: move $a1, $s0
    a2 = 0;                                                     // 0x00570194: move $a2, $zero
    a3 = 0;                                                     // 0x00570198: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057019c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005701a0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005701a4: b 0x570408
    /* nop */                                                   // 0x005701a8: nop 
label_0x5701ac:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005701ac: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5701d8;                           // 0x005701b0: bnez $v0, 0x5701d8
    a0 = 0xe;                                                   // 0x005701b4: addiu $a0, $zero, 0xe
    a0 = 0xe;                                                   // 0x005701b8: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005701bc: move $a1, $s0
    a2 = 2;                                                     // 0x005701c0: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005701c4: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005701c8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005701cc: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005701d0: b 0x570408
    /* nop */                                                   // 0x005701d4: nop 
label_0x5701d8:
    a1 = s0;                                                    // 0x005701d8: move $a1, $s0
    a2 = 0;                                                     // 0x005701dc: move $a2, $zero
    a3 = 2;                                                     // 0x005701e0: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x005701e4: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005701e8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005701ec: b 0x570408
    /* nop */                                                   // 0x005701f0: nop 
label_0x5701f4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005701f4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x570220;                           // 0x005701f8: bnez $v0, 0x570220
    a0 = 0xa;                                                   // 0x005701fc: addiu $a0, $zero, 0xa
    a0 = 0xa;                                                   // 0x00570200: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00570204: move $a1, $s0
    a2 = 2;                                                     // 0x00570208: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0057020c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00570210: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00570214: mov.s $f12, $f20
    goto label_0x570238;                                        // 0x00570218: b 0x570238
    a0 = 0x26;                                                  // 0x0057021c: addiu $a0, $zero, 0x26
label_0x570220:
    a1 = s0;                                                    // 0x00570220: move $a1, $s0
    a2 = 0;                                                     // 0x00570224: move $a2, $zero
    a3 = 2;                                                     // 0x00570228: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0057022c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00570230: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00570234: addiu $a0, $zero, 0x26
label_0x570238:
    a1 = s0;                                                    // 0x00570238: move $a1, $s0
    a2 = 2;                                                     // 0x0057023c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00570240: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00570244: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00570248: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x0057024c: b 0x570408
    /* nop */                                                   // 0x00570250: nop 
label_0x570254:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00570254: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x570280;                           // 0x00570258: bnez $v0, 0x570280
    a0 = 0xa;                                                   // 0x0057025c: addiu $a0, $zero, 0xa
    a0 = 0xa;                                                   // 0x00570260: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00570264: move $a1, $s0
    a2 = 2;                                                     // 0x00570268: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0057026c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00570270: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00570274: mov.s $f12, $f20
    goto label_0x570298;                                        // 0x00570278: b 0x570298
    a0 = 0x26;                                                  // 0x0057027c: addiu $a0, $zero, 0x26
label_0x570280:
    a1 = s0;                                                    // 0x00570280: move $a1, $s0
    a2 = 0;                                                     // 0x00570284: move $a2, $zero
    a3 = 2;                                                     // 0x00570288: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0057028c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00570290: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00570294: addiu $a0, $zero, 0x26
label_0x570298:
    a1 = s0;                                                    // 0x00570298: move $a1, $s0
    a2 = 2;                                                     // 0x0057029c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x005702a0: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x005702a4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005702a8: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005702ac: b 0x570408
    /* nop */                                                   // 0x005702b0: nop 
label_0x5702b4:
    a1 = s0;                                                    // 0x005702b4: move $a1, $s0
    a2 = 0;                                                     // 0x005702b8: move $a2, $zero
    a3 = 0;                                                     // 0x005702bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005702c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005702c4: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005702c8: b 0x570408
    /* nop */                                                   // 0x005702cc: nop 
label_0x5702d0:
    a1 = s0;                                                    // 0x005702d0: move $a1, $s0
    a2 = 0;                                                     // 0x005702d4: move $a2, $zero
    a3 = 4;                                                     // 0x005702d8: addiu $a3, $zero, 4
    func_0056adf0();  // 56adf0                                 // 0x005702dc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005702e0: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x005702e4: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005702e8: move $a1, $s0
    a2 = 0;                                                     // 0x005702ec: move $a2, $zero
    a3 = 4;                                                     // 0x005702f0: addiu $a3, $zero, 4
    func_0056adf0();  // 56adf0                                 // 0x005702f4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005702f8: mov.s $f12, $f20
    a0 = 0;                                                     // 0x005702fc: move $a0, $zero
    a1 = s0;                                                    // 0x00570300: move $a1, $s0
    a2 = 2;                                                     // 0x00570304: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00570308: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0057030c: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00570310: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x00570314: b 0x570408
    /* nop */                                                   // 0x00570318: nop 
label_0x57031c:
    a1 = s0;                                                    // 0x0057031c: move $a1, $s0
    a2 = 0;                                                     // 0x00570320: move $a2, $zero
    a3 = 2;                                                     // 0x00570324: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x00570328: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0057032c: mov.s $f12, $f20
    a0 = 0;                                                     // 0x00570330: move $a0, $zero
    a1 = s0;                                                    // 0x00570334: move $a1, $s0
    a2 = 3;                                                     // 0x00570338: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0057033c: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x00570340: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00570344: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x00570348: b 0x570408
    /* nop */                                                   // 0x0057034c: nop 
label_0x570350:
    a1 = s0;                                                    // 0x00570350: move $a1, $s0
    a2 = 0;                                                     // 0x00570354: move $a2, $zero
    a3 = 0x19;                                                  // 0x00570358: addiu $a3, $zero, 0x19
    func_0056adf0();  // 56adf0                                 // 0x0057035c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00570360: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x00570364: b 0x570408
    /* nop */                                                   // 0x00570368: nop 
label_0x57036c:
    a1 = s0;                                                    // 0x0057036c: move $a1, $s0
    a2 = 0;                                                     // 0x00570370: move $a2, $zero
    func_0056ae50();  // 56ae50                                 // 0x00570374: jal 0x56ae50
    FPU_F12 = FPU_F20;                                          // 0x00570378: mov.s $f12, $f20
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0057037c: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00570380: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00570384: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00570388: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0057038c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00570390: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00570394: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00570398: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x0057039c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x570408;                           // 0x005703a0: beqz $v0, 0x570408
    a0 = 0xa;                                                   // 0x005703a4: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005703a8: move $a1, $s0
    a2 = 0;                                                     // 0x005703ac: move $a2, $zero
    a3 = 7;                                                     // 0x005703b0: addiu $a3, $zero, 7
    func_0056adf0();  // 56adf0                                 // 0x005703b4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005703b8: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x005703bc: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005703c0: move $a1, $s0
    a2 = 0;                                                     // 0x005703c4: move $a2, $zero
    a3 = 2;                                                     // 0x005703c8: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x005703cc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005703d0: mov.s $f12, $f20
    goto label_0x570408;                                        // 0x005703d4: b 0x570408
    /* nop */                                                   // 0x005703d8: nop 
label_0x5703dc:
    a1 = s0;                                                    // 0x005703dc: move $a1, $s0
    a2 = 0;                                                     // 0x005703e0: move $a2, $zero
    a3 = 0x18;                                                  // 0x005703e4: addiu $a3, $zero, 0x18
    func_0056adf0();  // 56adf0                                 // 0x005703e8: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005703ec: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x005703f0: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005703f4: move $a1, $s0
    a2 = 5;                                                     // 0x005703f8: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x005703fc: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x00570400: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00570404: mov.s $f12, $f20
label_0x570408:
    a0 = s0;                                                    // 0x00570408: move $a0, $s0
label_0x57040c:
    func_005755b0();  // 5755b0                                 // 0x0057040c: jal 0x5755b0
    FPU_F12 = FPU_F20;                                          // 0x00570410: mov.s $f12, $f20
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00570414: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00570418: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057041c: lq $s0, 0x10($sp)
    return;                                                     // 0x00570420: jr $ra
    sp = sp + 0x30;                                             // 0x00570424: addiu $sp, $sp, 0x30
}