void func_005c9740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005c9740: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x005c9744: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c9748: sd $ra, 0x30($sp)
    v0 = sp + 0x58;                                             // 0x005c974c: addiu $v0, $sp, 0x58
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c9750: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c9754: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c9758: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c975c: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0xa8);  // Load float             // 0x005c9760: lwc1 $f2, 0xa8($a0)
    FPU_F1 = *(float*)((a0) + 0xac);  // Load float             // 0x005c9764: lwc1 $f1, 0xac($a0)
    FPU_F0 = *(float*)((a0) + 0xb0);  // Load float             // 0x005c9768: lwc1 $f0, 0xb0($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005c976c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005c9770: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005c9774: swc1 $f0, 8($v0)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c9778: lbu $v0, 2($a0)
    if (v0 == v1) goto label_0x5c97d0;                          // 0x005c977c: beq $v0, $v1, 0x5c97d0
    s1 = s2 + 0xc8c;                                            // 0x005c9780: addiu $s1, $s2, 0xc8c
    v0 = a1 & 0xff;                                             // 0x005c9784: andi $v0, $a1, 0xff
    if (v0 == v1) goto label_0x5c97b8;                          // 0x005c9788: beq $v0, $v1, 0x5c97b8
    at = 0x49 << 16;                                            // 0x005c978c: lui $at, 0x49
    if (v0 == 0) goto label_0x5c97a0;                           // 0x005c9790: beqz $v0, 0x5c97a0
    at = 0x49 << 16;                                            // 0x005c9794: lui $at, 0x49
    goto label_0x5c97d4;                                        // 0x005c9798: b 0x5c97d4
    a0 = *(uint8_t*)(s1);                                       // 0x005c979c: lbu $a0, 0($s1)
label_0x5c97a0:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005c97a0: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c97a4: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c97d0;                          // 0x005c97a8: beq $v1, $v0, 0x5c97d0
    v0 = -1;                                                    // 0x005c97ac: addiu $v0, $zero, -1
    goto label_0x5c9cc8;                                        // 0x005c97b0: b 0x5c9cc8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c97b4: ld $ra, 0x30($sp)
label_0x5c97b8:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005c97b8: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c97bc: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c97d0;                          // 0x005c97c0: bne $v1, $v0, 0x5c97d0
    v0 = -1;                                                    // 0x005c97c4: addiu $v0, $zero, -1
    goto label_0x5c9cc4;                                        // 0x005c97c8: b 0x5c9cc4
    /* nop */                                                   // 0x005c97cc: nop 
label_0x5c97d0:
    a0 = *(uint8_t*)(s1);                                       // 0x005c97d0: lbu $a0, 0($s1)
label_0x5c97d4:
    v0 = 0x39 << 16;                                            // 0x005c97d4: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005c97d8: addiu $v0, $v0, 0x7b40
    v1 = a0 << 4;                                               // 0x005c97dc: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005c97e0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c97e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005c97e8: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005c97ec: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5c980c;                           // 0x005c97f0: beqz $v0, 0x5c980c
    v0 = 0x39 << 16;                                            // 0x005c97f4: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x005c97f8: addiu $v0, $v0, 0x7b64
    v0 = v0 + v1;                                               // 0x005c97fc: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005c9800: lh $v0, 0($v0)
    if (v0 > 0) goto label_0x5c9838;                            // 0x005c9804: bgtz $v0, 0x5c9838
    s0 = a1 & 0xff;                                             // 0x005c9808: andi $s0, $a1, 0xff
label_0x5c980c:
    a1 = a0;                                                    // 0x005c980c: move $a1, $a0
    func_005c5d10();  // 5c5d10                                 // 0x005c9810: jal 0x5c5d10
    a0 = s2;                                                    // 0x005c9814: move $a0, $s2
    a0 = s2;                                                    // 0x005c9818: move $a0, $s2
    func_005c5b30();  // 5c5b30                                 // 0x005c981c: jal 0x5c5b30
    *(uint8_t*)(s1) = 0;                                        // 0x005c9820: sb $zero, 0($s1)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x005c9824: sh $v0, 0xcb8($s2)
    func_005c5f40();  // 5c5f40                                 // 0x005c9828: jal 0x5c5f40
    a0 = s2;                                                    // 0x005c982c: move $a0, $s2
    goto label_0x5c9cc4;                                        // 0x005c9830: b 0x5c9cc4
    v0 = 0;                                                     // 0x005c9834: move $v0, $zero
label_0x5c9838:
    v0 = 1;                                                     // 0x005c9838: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x5c98f4;                          // 0x005c983c: bne $s0, $v0, 0x5c98f4
    at = 0x49 << 16;                                            // 0x005c9840: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005c9844: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x005c9848: lbu $a1, 0x12bd($at)
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x005c984c: addiu $v0, $v0, -0x40ee
    a2 = *(uint16_t*)((s2) + 0x1e2);                            // 0x005c9850: lhu $a2, 0x1e2($s2)
    v1 = a1 << 4;                                               // 0x005c9854: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x005c9858: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x005c985c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c9860: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x005c9864: lhu $v0, 0($v0)
    if (a2 == v0) goto label_0x5c98f4;                          // 0x005c9868: beq $a2, $v0, 0x5c98f4
    a1 = s2;                                                    // 0x005c986c: move $a1, $s2
    func_00586500();  // 586500                                 // 0x005c9870: jal 0x586500
    /* nop */                                                   // 0x005c9874: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c9878: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c987c: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c9880: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c98c4;                          // 0x005c9884: beq $v1, $v0, 0x5c98c4
    /* nop */                                                   // 0x005c9888: nop 
    v0 = 3;                                                     // 0x005c988c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c98b4;                          // 0x005c9890: beq $v1, $v0, 0x5c98b4
    a0 = s2;                                                    // 0x005c9894: move $a0, $s2
    v0 = 1;                                                     // 0x005c9898: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c98b4;                          // 0x005c989c: beq $v1, $v0, 0x5c98b4
    /* nop */                                                   // 0x005c98a0: nop 
    if (v1 == 0) goto label_0x5c98ec;                           // 0x005c98a4: beqz $v1, 0x5c98ec
    v0 = 1;                                                     // 0x005c98a8: addiu $v0, $zero, 1
    goto label_0x5c98e8;                                        // 0x005c98ac: b 0x5c98e8
    /* nop */                                                   // 0x005c98b0: nop 
label_0x5c98b4:
    func_005c5b30();  // 5c5b30                                 // 0x005c98b4: jal 0x5c5b30
    *(uint8_t*)(s1) = 0;                                        // 0x005c98b8: sb $zero, 0($s1)
    goto label_0x5c98e8;                                        // 0x005c98bc: b 0x5c98e8
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x005c98c0: sh $v0, 0xcb8($s2)
label_0x5c98c4:
    a1 = *(uint8_t*)(s1);                                       // 0x005c98c4: lbu $a1, 0($s1)
    func_005c5d10();  // 5c5d10                                 // 0x005c98c8: jal 0x5c5d10
    a0 = s2;                                                    // 0x005c98cc: move $a0, $s2
    a0 = s2;                                                    // 0x005c98d0: move $a0, $s2
    func_005c5b30();  // 5c5b30                                 // 0x005c98d4: jal 0x5c5b30
    *(uint8_t*)(s1) = 0;                                        // 0x005c98d8: sb $zero, 0($s1)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x005c98dc: sh $v0, 0xcb8($s2)
    func_005c5f40();  // 5c5f40                                 // 0x005c98e0: jal 0x5c5f40
    a0 = s2;                                                    // 0x005c98e4: move $a0, $s2
label_0x5c98e8:
    v0 = 1;                                                     // 0x005c98e8: addiu $v0, $zero, 1
label_0x5c98ec:
    goto label_0x5c9cc4;                                        // 0x005c98ec: b 0x5c9cc4
    /* nop */                                                   // 0x005c98f0: nop 
label_0x5c98f4:
    v0 = *(int16_t*)((s2) + 0xbe0);                             // 0x005c98f4: lh $v0, 0xbe0($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c98f8: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005c98fc: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005c9900: cvt.s.w $f12, $f0
    v0 = 0xaab;                                                 // 0x005c9904: addiu $v0, $zero, 0xaab
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005c9908: mtc1 $v0, $f1
    /* nop */                                                   // 0x005c990c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005c9910: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005c9914: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5c9928;                         // 0x005c9918: bc1f 0x5c9928
    v0 = 1;                                                     // 0x005c991c: addiu $v0, $zero, 1
    goto label_0x5c9940;                                        // 0x005c9920: b 0x5c9940
    *(uint8_t*)((s2) + 0xbe5) = v0;                             // 0x005c9924: sb $v0, 0xbe5($s2)
label_0x5c9928:
    v0 = *(int16_t*)((s2) + 0xbe0);                             // 0x005c9928: lh $v0, 0xbe0($s2)
    if (v0 <= 0) goto label_0x5c993c;                           // 0x005c992c: blez $v0, 0x5c993c
    v0 = 2;                                                     // 0x005c9930: addiu $v0, $zero, 2
    goto label_0x5c9940;                                        // 0x005c9934: b 0x5c9940
    *(uint8_t*)((s2) + 0xbe5) = 0;                              // 0x005c9938: sb $zero, 0xbe5($s2)
label_0x5c993c:
    *(uint8_t*)((s2) + 0xbe5) = v0;                             // 0x005c993c: sb $v0, 0xbe5($s2)
label_0x5c9940:
    t0 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005c9940: lhu $t0, 0xcb8($s2)
    v1 = 0x72 << 16;                                            // 0x005c9944: lui $v1, 0x72
    a2 = 0x73 << 16;                                            // 0x005c9948: lui $a2, 0x73
    v0 = 0x73 << 16;                                            // 0x005c994c: lui $v0, 0x73
    a1 = 0x73 << 16;                                            // 0x005c9950: lui $a1, 0x73
    a0 = 0x39 << 16;                                            // 0x005c9954: lui $a0, 0x39
    v1 = 0x00726f99;  // v1 + 0x6f99                            // 0x005c9958: addiu $v1, $v1, 0x6f99
    a2 = 0x007282c0;  // a2 + -0x7d40                           // 0x005c995c: addiu $a2, $a2, -0x7d40
    t2 = sp + 0x68;                                             // 0x005c9960: addiu $t2, $sp, 0x68
    v0 = 0x007282b0;  // v0 + -0x7d50                           // 0x005c9964: addiu $v0, $v0, -0x7d50
    a1 = 0x007282b4;  // a1 + -0x7d4c                           // 0x005c9968: addiu $a1, $a1, -0x7d4c
    a0 = 0x00397b5c;  // a0 + 0x7b5c                            // 0x005c996c: addiu $a0, $a0, 0x7b5c
    a3 = t0 << 4;                                               // 0x005c9970: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x005c9974: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x005c9978: sll $a3, $a3, 2
    a3 = v1 + a3;                                               // 0x005c997c: addu $a3, $v1, $a3
    t0 = *(uint8_t*)(a3);                                       // 0x005c9980: lbu $t0, 0($a3)
    a3 = t0 << 1;                                               // 0x005c9984: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005c9988: addu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x005c998c: sll $a3, $a3, 3
    a2 = a2 + a3;                                               // 0x005c9990: addu $a2, $a2, $a3
    t1 = *(int16_t*)(a2);                                       // 0x005c9994: lh $t1, 0($a2)
    t0 = *(int16_t*)((a2) + 2);                                 // 0x005c9998: lh $t0, 2($a2)
    a3 = *(int16_t*)((a2) + 4);                                 // 0x005c999c: lh $a3, 4($a2)
    a2 = *(int16_t*)((a2) + 6);                                 // 0x005c99a0: lh $a2, 6($a2)
    *(uint16_t*)(t2) = t1;                                      // 0x005c99a4: sh $t1, 0($t2)
    *(uint16_t*)((t2) + 2) = t0;                                // 0x005c99a8: sh $t0, 2($t2)
    *(uint16_t*)((t2) + 4) = a3;                                // 0x005c99ac: sh $a3, 4($t2)
    *(uint16_t*)((t2) + 6) = a2;                                // 0x005c99b0: sh $a2, 6($t2)
    a3 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005c99b4: lhu $a3, 0xcb8($s2)
    FPU_F3 = *(float*)((sp) + 0x58);  // Load float             // 0x005c99b8: lwc1 $f3, 0x58($sp)
    FPU_F2 = *(float*)((sp) + 0x5c);  // Load float             // 0x005c99bc: lwc1 $f2, 0x5c($sp)
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x005c99c0: lwc1 $f1, 0x60($sp)
    a2 = a3 << 4;                                               // 0x005c99c4: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x005c99c8: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005c99cc: sll $a2, $a2, 2
    a2 = v1 + a2;                                               // 0x005c99d0: addu $a2, $v1, $a2
    a3 = *(uint8_t*)(a2);                                       // 0x005c99d4: lbu $a3, 0($a2)
    a2 = a3 << 1;                                               // 0x005c99d8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005c99dc: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x005c99e0: sll $a2, $a2, 3
    a2 = v0 + a2;                                               // 0x005c99e4: addu $a2, $v0, $a2
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005c99e8: lwc1 $f0, 0($a2)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005c99ec: mul.s $f0, $f3, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x005c99f0: swc1 $f0, 0x58($sp)
    a3 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005c99f4: lhu $a3, 0xcb8($s2)
    a2 = a3 << 4;                                               // 0x005c99f8: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x005c99fc: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005c9a00: sll $a2, $a2, 2
    a2 = v1 + a2;                                               // 0x005c9a04: addu $a2, $v1, $a2
    a3 = *(uint8_t*)(a2);                                       // 0x005c9a08: lbu $a3, 0($a2)
    a2 = a3 << 1;                                               // 0x005c9a0c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005c9a10: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x005c9a14: sll $a2, $a2, 3
    a2 = v0 + a2;                                               // 0x005c9a18: addu $a2, $v0, $a2
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005c9a1c: lwc1 $f0, 0($a2)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005c9a20: mul.s $f0, $f2, $f0
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x005c9a24: swc1 $f0, 0x5c($sp)
    a3 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005c9a28: lhu $a3, 0xcb8($s2)
    a2 = a3 << 4;                                               // 0x005c9a2c: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x005c9a30: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x005c9a34: sll $a2, $a2, 2
    a2 = v1 + a2;                                               // 0x005c9a38: addu $a2, $v1, $a2
    a3 = *(uint8_t*)(a2);                                       // 0x005c9a3c: lbu $a3, 0($a2)
    a2 = a3 << 1;                                               // 0x005c9a40: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005c9a44: addu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x005c9a48: sll $a2, $a2, 3
    v0 = v0 + a2;                                               // 0x005c9a4c: addu $v0, $v0, $a2
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005c9a50: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005c9a54: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005c9a58: swc1 $f0, 0x60($sp)
    a3 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005c9a5c: lhu $a3, 0xcb8($s2)
    v0 = *(uint8_t*)((s2) + 0xbe5);                             // 0x005c9a60: lbu $v0, 0xbe5($s2)
    a2 = a3 << 4;                                               // 0x005c9a64: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x005c9a68: addu $a2, $a2, $a3
    v0 = v0 << 2;                                               // 0x005c9a6c: sll $v0, $v0, 2
    a2 = a2 << 2;                                               // 0x005c9a70: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x005c9a74: addu $v1, $v1, $a2
    a2 = *(uint8_t*)(v1);                                       // 0x005c9a78: lbu $a2, 0($v1)
    v1 = a2 << 1;                                               // 0x005c9a7c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005c9a80: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x005c9a84: sll $v1, $v1, 3
    v1 = a1 + v1;                                               // 0x005c9a88: addu $v1, $a1, $v1
    v0 = v0 + v1;                                               // 0x005c9a8c: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005c9a90: lwc1 $f0, 0($v0)
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x005c9a94: swc1 $f0, 0x5c($sp)
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x005c9a98: lbu $v1, 0xc8c($s2)
    v0 = v1 << 4;                                               // 0x005c9a9c: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005c9aa0: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c9aa4: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005c9aa8: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005c9aac: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x5c9bb0;                           // 0x005c9ab0: beqz $v0, 0x5c9bb0
    v1 = sp + 0x48;                                             // 0x005c9ab4: addiu $v1, $sp, 0x48
    if (v1 == 0) goto label_0x5c9adc;                           // 0x005c9ab8: beqz $v1, 0x5c9adc
    v0 = 0xc;                                                   // 0x005c9abc: addiu $v0, $zero, 0xc
label_0x5c9ac0:
    *(uint8_t*)(v1) = 0;                                        // 0x005c9ac0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005c9ac4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005c9ac8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005c9acc: nop 
    /* nop */                                                   // 0x005c9ad0: nop 
    if (v0 != 0) goto label_0x5c9ac0;                           // 0x005c9ad4: bnez $v0, 0x5c9ac0
    /* nop */                                                   // 0x005c9ad8: nop 
label_0x5c9adc:
    v0 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005c9adc: lbu $v0, 0xbb1($s2)
    if (v0 != 0) goto label_0x5c9af4;                           // 0x005c9ae0: bnez $v0, 0x5c9af4
    v0 = 0x4120 << 16;                                          // 0x005c9ae4: lui $v0, 0x4120
    v0 = 0x41a0 << 16;                                          // 0x005c9ae8: lui $v0, 0x41a0
    goto label_0x5c9af8;                                        // 0x005c9aec: b 0x5c9af8
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005c9af0: sw $v0, 0x48($sp)
label_0x5c9af4:
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005c9af4: sw $v0, 0x48($sp)
label_0x5c9af8:
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x005c9af8: lhu $v1, 0x92($s2)
    v0 = 0x4780 << 16;                                          // 0x005c9afc: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005c9b00: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x48;                                             // 0x005c9b04: addiu $a0, $sp, 0x48
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c9b08: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005c9b0c: mtc1 $v1, $f2
    /* nop */                                                   // 0x005c9b10: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005c9b14: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005c9b18: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005c9b1c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005c9b20: nop 
    /* nop */                                                   // 0x005c9b24: nop 
    func_00191970();  // 191970                                 // 0x005c9b28: jal 0x191970
    /* nop */                                                   // 0x005c9b2c: nop 
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x005c9b30: lbu $v1, 0xc8c($s2)
    a0 = 0x39 << 16;                                            // 0x005c9b34: lui $a0, 0x39
    a0 = 0x00397b5c;  // a0 + 0x7b5c                            // 0x005c9b38: addiu $a0, $a0, 0x7b5c
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005c9b3c: lwc1 $f0, 0x48($sp)
    v0 = v1 << 4;                                               // 0x005c9b40: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005c9b44: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c9b48: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005c9b4c: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005c9b50: lw $v0, 0($v0)
    FPU_F1 = *(float*)((v0) + 0x200);  // Load float            // 0x005c9b54: lwc1 $f1, 0x200($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005c9b58: add.s $f0, $f1, $f0
    *(float*)((v0) + 0x200) = FPU_F0;  // Store float           // 0x005c9b5c: swc1 $f0, 0x200($v0)
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x005c9b60: lbu $v1, 0xc8c($s2)
    FPU_F1 = *(float*)((sp) + 0x4c);  // Load float             // 0x005c9b64: lwc1 $f1, 0x4c($sp)
    v0 = v1 << 4;                                               // 0x005c9b68: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005c9b6c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c9b70: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005c9b74: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005c9b78: lw $v0, 0($v0)
    FPU_F0 = *(float*)((v0) + 0x204);  // Load float            // 0x005c9b7c: lwc1 $f0, 0x204($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005c9b80: add.s $f0, $f0, $f1
    *(float*)((v0) + 0x204) = FPU_F0;  // Store float           // 0x005c9b84: swc1 $f0, 0x204($v0)
    v1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x005c9b88: lbu $v1, 0xc8c($s2)
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x005c9b8c: lwc1 $f1, 0x50($sp)
    v0 = v1 << 4;                                               // 0x005c9b90: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x005c9b94: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c9b98: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x005c9b9c: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005c9ba0: lw $v0, 0($v0)
    FPU_F0 = *(float*)((v0) + 0x208);  // Load float            // 0x005c9ba4: lwc1 $f0, 0x208($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005c9ba8: add.s $f0, $f0, $f1
    *(float*)((v0) + 0x208) = FPU_F0;  // Store float           // 0x005c9bac: swc1 $f0, 0x208($v0)
label_0x5c9bb0:
    a0 = *(uint8_t*)(s1);                                       // 0x005c9bb0: lbu $a0, 0($s1)
    a1 = sp + 0x58;                                             // 0x005c9bb4: addiu $a1, $sp, 0x58
    func_00588440();  // 588440                                 // 0x005c9bb8: jal 0x588440
    a2 = sp + 0x68;                                             // 0x005c9bbc: addiu $a2, $sp, 0x68
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c9bc0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c9bc4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c9bc8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c9c3c;                          // 0x005c9bcc: beq $v1, $v0, 0x5c9c3c
    /* nop */                                                   // 0x005c9bd0: nop 
    v0 = 1;                                                     // 0x005c9bd4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c9bf0;                          // 0x005c9bd8: beq $v1, $v0, 0x5c9bf0
    /* nop */                                                   // 0x005c9bdc: nop 
    if (v1 == 0) goto label_0x5c9c78;                           // 0x005c9be0: beqz $v1, 0x5c9c78
    v0 = 1;                                                     // 0x005c9be4: addiu $v0, $zero, 1
    goto label_0x5c9c74;                                        // 0x005c9be8: b 0x5c9c74
    /* nop */                                                   // 0x005c9bec: nop 
label_0x5c9bf0:
    a3 = *(uint8_t*)(s1);                                       // 0x005c9bf0: lbu $a3, 0($s1)
    a0 = s2;                                                    // 0x005c9bf4: move $a0, $s2
    a1 = s2 + 0x50;                                             // 0x005c9bf8: addiu $a1, $s2, 0x50
    func_00551b60();  // 551b60                                 // 0x005c9bfc: jal 0x551b60
    a2 = sp + 0x58;                                             // 0x005c9c00: addiu $a2, $sp, 0x58
    a0 = s2;                                                    // 0x005c9c04: move $a0, $s2
    func_001b84b0();  // 1b84b0                                 // 0x005c9c08: jal 0x1b84b0
    a1 = 0;                                                     // 0x005c9c0c: move $a1, $zero
    a1 = *(uint8_t*)(s1);                                       // 0x005c9c10: lbu $a1, 0($s1)
    func_005c5d10();  // 5c5d10                                 // 0x005c9c14: jal 0x5c5d10
    a0 = s2;                                                    // 0x005c9c18: move $a0, $s2
    a0 = s2;                                                    // 0x005c9c1c: move $a0, $s2
    func_005c5b30();  // 5c5b30                                 // 0x005c9c20: jal 0x5c5b30
    *(uint8_t*)(s1) = 0;                                        // 0x005c9c24: sb $zero, 0($s1)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x005c9c28: sh $v0, 0xcb8($s2)
    func_005c5f40();  // 5c5f40                                 // 0x005c9c2c: jal 0x5c5f40
    a0 = s2;                                                    // 0x005c9c30: move $a0, $s2
    goto label_0x5c9c74;                                        // 0x005c9c34: b 0x5c9c74
    /* nop */                                                   // 0x005c9c38: nop 
label_0x5c9c3c:
    a3 = *(uint8_t*)(s1);                                       // 0x005c9c3c: lbu $a3, 0($s1)
    a0 = s2;                                                    // 0x005c9c40: move $a0, $s2
    a1 = s2 + 0x50;                                             // 0x005c9c44: addiu $a1, $s2, 0x50
    func_00551b60();  // 551b60                                 // 0x005c9c48: jal 0x551b60
    a2 = sp + 0x58;                                             // 0x005c9c4c: addiu $a2, $sp, 0x58
    a0 = s2;                                                    // 0x005c9c50: move $a0, $s2
    func_001b84b0();  // 1b84b0                                 // 0x005c9c54: jal 0x1b84b0
    a1 = 0;                                                     // 0x005c9c58: move $a1, $zero
    v0 = *(uint8_t*)(s1);                                       // 0x005c9c5c: lbu $v0, 0($s1)
    a0 = s2;                                                    // 0x005c9c60: move $a0, $s2
    *(uint8_t*)((s2) + 0xc8f) = v0;                             // 0x005c9c64: sb $v0, 0xc8f($s2)
    func_005c5b30();  // 5c5b30                                 // 0x005c9c68: jal 0x5c5b30
    *(uint8_t*)(s1) = 0;                                        // 0x005c9c6c: sb $zero, 0($s1)
    *(uint16_t*)((s2) + 0xcb8) = v0;                            // 0x005c9c70: sh $v0, 0xcb8($s2)
label_0x5c9c74:
    v0 = 1;                                                     // 0x005c9c74: addiu $v0, $zero, 1
label_0x5c9c78:
    if (s0 != v0) goto label_0x5c9c88;                          // 0x005c9c78: bne $s0, $v0, 0x5c9c88
    a0 = s2;                                                    // 0x005c9c7c: move $a0, $s2
    goto label_0x5c9cc4;                                        // 0x005c9c80: b 0x5c9cc4
    v0 = 0;                                                     // 0x005c9c84: move $v0, $zero
label_0x5c9c88:
    func_001afb80();  // 1afb80                                 // 0x005c9c88: jal 0x1afb80
    /* nop */                                                   // 0x005c9c8c: nop 
    v1 = 1;                                                     // 0x005c9c90: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c9cb4;                          // 0x005c9c94: bne $v0, $v1, 0x5c9cb4
    at = 0x39 << 16;                                            // 0x005c9c98: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x005c9c9c: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x005c9ca0: lui $at, 0x39
    v0 = g_0038ade4;  // Global at 0x0038ade4                   // 0x005c9ca4: lw $v0, -0x521c($at)
    v0 = v0 + 1;                                                // 0x005c9ca8: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x005c9cac: lui $at, 0x39
    g_0038ade4 = v0;  // Global at 0x0038ade4                   // 0x005c9cb0: sw $v0, -0x521c($at)
label_0x5c9cb4:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x005c9cb4: lhu $v1, 0xd96($s2)
    v0 = 0;                                                     // 0x005c9cb8: move $v0, $zero
    v1 = v1 | 0x200;                                            // 0x005c9cbc: ori $v1, $v1, 0x200
    *(uint16_t*)((s2) + 0xd96) = v1;                            // 0x005c9cc0: sh $v1, 0xd96($s2)
label_0x5c9cc4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c9cc4: ld $ra, 0x30($sp)
label_0x5c9cc8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c9cc8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c9ccc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9cd0: lq $s0, 0($sp)
    return;                                                     // 0x005c9cd4: jr $ra
    sp = sp + 0x70;                                             // 0x005c9cd8: addiu $sp, $sp, 0x70
}