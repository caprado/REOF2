void func_006ce870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ce870: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ce874: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ce878: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006ce87c: lw $v0, 0x24($a0)
    s0 = a0;                                                    // 0x006ce880: move $s0, $a0
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006ce884: sw $v0, -0x5e8c($gp)
    a0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006ce888: lw $a0, -0x5e8c($gp)
    if (a0 != 0) goto label_0x6ce8a8;                           // 0x006ce88c: bnez $a0, 0x6ce8a8
    /* nop */                                                   // 0x006ce890: nop 
    *(uint16_t*)((sp) + 0x2c) = 0;                              // 0x006ce894: sh $zero, 0x2c($sp)
    a0 = sp + 0x2a;                                             // 0x006ce898: addiu $a0, $sp, 0x2a
    *(uint16_t*)(a0) = 0;                                       // 0x006ce89c: sh $zero, 0($a0)
    goto label_0x6ceaa8;                                        // 0x006ce8a0: b 0x6ceaa8
    *(uint16_t*)((sp) + 0x28) = 0;                              // 0x006ce8a4: sh $zero, 0x28($sp)
label_0x6ce8a8:
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006ce8a8: lbu $v0, 0xc43($s0)
    v0 = v0 << 1;                                               // 0x006ce8ac: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x006ce8b0: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006ce8b4: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x006ce8b8: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x6ce8d8;                           // 0x006ce8bc: beqz $at, 0x6ce8d8
    /* nop */                                                   // 0x006ce8c0: nop 
    *(uint16_t*)((sp) + 0x2c) = 0;                              // 0x006ce8c4: sh $zero, 0x2c($sp)
    a0 = sp + 0x2a;                                             // 0x006ce8c8: addiu $a0, $sp, 0x2a
    *(uint16_t*)(a0) = 0;                                       // 0x006ce8cc: sh $zero, 0($a0)
    goto label_0x6ceaa8;                                        // 0x006ce8d0: b 0x6ceaa8
    *(uint16_t*)((sp) + 0x28) = 0;                              // 0x006ce8d4: sh $zero, 0x28($sp)
label_0x6ce8d8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ce8d8: lbu $v1, 8($s0)
    if (v1 == 0) goto label_0x6ce8ec;                           // 0x006ce8dc: beqz $v1, 0x6ce8ec
    v0 = 3;                                                     // 0x006ce8e0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6ce900;                          // 0x006ce8e4: bne $v1, $v0, 0x6ce900
    /* nop */                                                   // 0x006ce8e8: nop 
label_0x6ce8ec:
    *(uint16_t*)((sp) + 0x2c) = 0;                              // 0x006ce8ec: sh $zero, 0x2c($sp)
    a0 = sp + 0x2a;                                             // 0x006ce8f0: addiu $a0, $sp, 0x2a
    *(uint16_t*)(a0) = 0;                                       // 0x006ce8f4: sh $zero, 0($a0)
    goto label_0x6ceaa8;                                        // 0x006ce8f8: b 0x6ceaa8
    *(uint16_t*)((sp) + 0x28) = 0;                              // 0x006ce8fc: sh $zero, 0x28($sp)
label_0x6ce900:
    a1 = a1 & 0xff;                                             // 0x006ce900: andi $a1, $a1, 0xff
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006ce904: sh $zero, -0x5e80($gp)
    v1 = 0x75 << 16;                                            // 0x006ce908: lui $v1, 0x75
    t1 = 0x75 << 16;                                            // 0x006ce90c: lui $t1, 0x75
    t0 = 0x75 << 16;                                            // 0x006ce910: lui $t0, 0x75
    t2 = 0x75 << 16;                                            // 0x006ce914: lui $t2, 0x75
    v1 = 0x0074c8c8;  // v1 + -0x3738                           // 0x006ce918: addiu $v1, $v1, -0x3738
    v0 = 0 | 0xffff;                                            // 0x006ce91c: ori $v0, $zero, 0xffff
    t1 = 0x0074c8d8;  // t1 + -0x3728                           // 0x006ce920: addiu $t1, $t1, -0x3728
    t0 = 0x0074dd60;  // t0 + -0x22a0                           // 0x006ce924: addiu $t0, $t0, -0x22a0
    t2 = 0x0074cc10;  // t2 + -0x33f0                           // 0x006ce928: addiu $t2, $t2, -0x33f0
label_0x6ce92c:
    if (a1 != 0) goto label_0x6ce960;                           // 0x006ce92c: bnez $a1, 0x6ce960
    /* nop */                                                   // 0x006ce930: nop 
    a2 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006ce934: lh $a2, -0x5e80($gp)
    a2 = a2 << 1;                                               // 0x006ce938: sll $a2, $a2, 1
    a2 = v1 + a2;                                               // 0x006ce93c: addu $a2, $v1, $a2
    a3 = *(uint16_t*)(a2);                                      // 0x006ce940: lhu $a3, 0($a2)
    if (a3 == v0) goto label_0x6ce9c0;                          // 0x006ce944: beq $a3, $v0, 0x6ce9c0
    a2 = a3 << 1;                                               // 0x006ce948: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006ce94c: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x006ce950: sll $a2, $a2, 1
    a2 = t2 + a2;                                               // 0x006ce954: addu $a2, $t2, $a2
    goto label_0x6ce988;                                        // 0x006ce958: b 0x6ce988
    a2 = *(int16_t*)((a2) + 4);                                 // 0x006ce95c: lh $a2, 4($a2)
label_0x6ce960:
    a2 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006ce960: lh $a2, -0x5e80($gp)
    a2 = a2 << 1;                                               // 0x006ce964: sll $a2, $a2, 1
    a2 = t1 + a2;                                               // 0x006ce968: addu $a2, $t1, $a2
    a3 = *(uint16_t*)(a2);                                      // 0x006ce96c: lhu $a3, 0($a2)
    if (a3 == v0) goto label_0x6ce9c0;                          // 0x006ce970: beq $a3, $v0, 0x6ce9c0
    a2 = a3 << 1;                                               // 0x006ce974: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x006ce978: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x006ce97c: sll $a2, $a2, 1
    a2 = t0 + a2;                                               // 0x006ce980: addu $a2, $t0, $a2
    a2 = *(int16_t*)((a2) + 4);                                 // 0x006ce984: lh $a2, 4($a2)
label_0x6ce988:
    a3 = (int64_t)a2 << 0x30;                                   // 0x006ce988: dsll32 $a3, $a2, 0x10
    a2 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006ce98c: lhu $a2, 0x1f2($s0)
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006ce990: dsra32 $a3, $a3, 0x10
    if (a3 != a2) goto label_0x6ce9b0;                          // 0x006ce994: bne $a3, $a2, 0x6ce9b0
    /* nop */                                                   // 0x006ce998: nop 
    *(uint16_t*)((sp) + 0x2c) = 0;                              // 0x006ce99c: sh $zero, 0x2c($sp)
    a0 = sp + 0x2a;                                             // 0x006ce9a0: addiu $a0, $sp, 0x2a
    *(uint16_t*)(a0) = 0;                                       // 0x006ce9a4: sh $zero, 0($a0)
    goto label_0x6ceaa8;                                        // 0x006ce9a8: b 0x6ceaa8
    *(uint16_t*)((sp) + 0x28) = 0;                              // 0x006ce9ac: sh $zero, 0x28($sp)
label_0x6ce9b0:
    a2 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006ce9b0: lh $a2, -0x5e80($gp)
    a2 = a2 + 1;                                                // 0x006ce9b4: addiu $a2, $a2, 1
    goto label_0x6ce92c;                                        // 0x006ce9b8: b 0x6ce92c
    g_0024b270 = a2;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006ce9bc: sh $a2, -0x5e80($gp)
label_0x6ce9c0:
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x006ce9c0: lw $v0, 0x34($a0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x006ce9c4: lw $v1, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x006ce9c8: lw $v0, 0x84c($v0)
    a0 = sp + 0x28;                                             // 0x006ce9cc: addiu $a0, $sp, 0x28
    v1 = *(int32_t*)((v1) + 0x878);                             // 0x006ce9d0: lw $v1, 0x878($v1)
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x006ce9d4: lwc1 $f0, 0x34($v0)
    a2 = v0 + 0x30;                                             // 0x006ce9d8: addiu $a2, $v0, 0x30
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x006ce9dc: lwc1 $f1, 0x34($v1)
    a1 = v1 + 0x30;                                             // 0x006ce9e0: addiu $a1, $v1, 0x30
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x006ce9e4: swc1 $f0, 0x34($v1)
    func_00349f50();  // 349f50                                 // 0x006ce9e8: jal 0x349f50
    *(float*)((v0) + 0x34) = FPU_F1;  // Store float            // 0x006ce9ec: swc1 $f1, 0x34($v0)
    a0 = sp + 0x2a;                                             // 0x006ce9f0: addiu $a0, $sp, 0x2a
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ce9f4: lh $v1, 0x92($s0)
    v0 = *(int16_t*)(a0);                                       // 0x006ce9f8: lh $v0, 0($a0)
    at = 0 | 0x8000;                                            // 0x006ce9fc: ori $at, $zero, 0x8000
    v0 = v0 - v1;                                               // 0x006cea00: subu $v0, $v0, $v1
    *(uint16_t*)(a0) = v0;                                      // 0x006cea04: sh $v0, 0($a0)
    v0 = *(uint16_t*)(a0);                                      // 0x006cea08: lhu $v0, 0($a0)
    at = (v0 < at) ? 1 : 0;                                     // 0x006cea0c: slt $at, $v0, $at
    if (at == 0) goto label_0x6cea3c;                           // 0x006cea10: beqz $at, 0x6cea3c
    at = 0 | 0xc000;                                            // 0x006cea14: ori $at, $zero, 0xc000
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x006cea18: slti $at, $v0, 0x4001
    if (at != 0) goto label_0x6cea2c;                           // 0x006cea1c: bnez $at, 0x6cea2c
    at = (v0 < 0x2801) ? 1 : 0;                                 // 0x006cea20: slti $at, $v0, 0x2801
    goto label_0x6cea68;                                        // 0x006cea24: b 0x6cea68
    *(uint16_t*)(a0) = 0;                                       // 0x006cea28: sh $zero, 0($a0)
label_0x6cea2c:
    if (at != 0) goto label_0x6cea68;                           // 0x006cea2c: bnez $at, 0x6cea68
    v0 = 0x2800;                                                // 0x006cea30: addiu $v0, $zero, 0x2800
    goto label_0x6cea68;                                        // 0x006cea34: b 0x6cea68
    *(uint16_t*)(a0) = v0;                                      // 0x006cea38: sh $v0, 0($a0)
label_0x6cea3c:
    at = (v0 < at) ? 1 : 0;                                     // 0x006cea3c: slt $at, $v0, $at
    if (at == 0) goto label_0x6cea50;                           // 0x006cea40: beqz $at, 0x6cea50
    /* nop */                                                   // 0x006cea44: nop 
    goto label_0x6cea68;                                        // 0x006cea48: b 0x6cea68
    *(uint16_t*)(a0) = 0;                                       // 0x006cea4c: sh $zero, 0($a0)
label_0x6cea50:
    at = 0 | 0xd800;                                            // 0x006cea50: ori $at, $zero, 0xd800
    at = (v0 < at) ? 1 : 0;                                     // 0x006cea54: slt $at, $v0, $at
    if (at == 0) goto label_0x6cea68;                           // 0x006cea58: beqz $at, 0x6cea68
    /* nop */                                                   // 0x006cea5c: nop 
    v0 = -0x2800;                                               // 0x006cea60: addiu $v0, $zero, -0x2800
    *(uint16_t*)(a0) = v0;                                      // 0x006cea64: sh $v0, 0($a0)
label_0x6cea68:
    v0 = *(uint16_t*)((sp) + 0x28);                             // 0x006cea68: lhu $v0, 0x28($sp)
    at = 0 | 0x8000;                                            // 0x006cea6c: ori $at, $zero, 0x8000
    at = (v0 < at) ? 1 : 0;                                     // 0x006cea70: slt $at, $v0, $at
    if (at == 0) goto label_0x6cea94;                           // 0x006cea74: beqz $at, 0x6cea94
    at = 0 | 0xec00;                                            // 0x006cea78: ori $at, $zero, 0xec00
    at = (v0 < 0x1801) ? 1 : 0;                                 // 0x006cea7c: slti $at, $v0, 0x1801
    if (at != 0) goto label_0x6ceaa8;                           // 0x006cea80: bnez $at, 0x6ceaa8
    /* nop */                                                   // 0x006cea84: nop 
    v0 = 0x1800;                                                // 0x006cea88: addiu $v0, $zero, 0x1800
    goto label_0x6ceaa8;                                        // 0x006cea8c: b 0x6ceaa8
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x006cea90: sh $v0, 0x28($sp)
label_0x6cea94:
    at = (v0 < at) ? 1 : 0;                                     // 0x006cea94: slt $at, $v0, $at
    if (at == 0) goto label_0x6ceaa8;                           // 0x006cea98: beqz $at, 0x6ceaa8
    /* nop */                                                   // 0x006cea9c: nop 
    v0 = -0x1400;                                               // 0x006ceaa0: addiu $v0, $zero, -0x1400
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x006ceaa4: sh $v0, 0x28($sp)
label_0x6ceaa8:
    v1 = *(int16_t*)((s0) + 0xcf2);                             // 0x006ceaa8: lh $v1, 0xcf2($s0)
    v0 = *(int16_t*)(a0);                                       // 0x006ceaac: lh $v0, 0($a0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006ceab0: slt $at, $v1, $v0
    if (at == 0) goto label_0x6cead8;                           // 0x006ceab4: beqz $at, 0x6cead8
    v0 = v1 + 0x200;                                            // 0x006ceab8: addiu $v0, $v1, 0x200
    *(uint16_t*)((s0) + 0xcf2) = v0;                            // 0x006ceabc: sh $v0, 0xcf2($s0)
    v1 = *(int16_t*)(a0);                                       // 0x006ceac0: lh $v1, 0($a0)
    v0 = *(int16_t*)((s0) + 0xcf2);                             // 0x006ceac4: lh $v0, 0xcf2($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006ceac8: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6cead8;                           // 0x006ceacc: bnez $v0, 0x6cead8
    /* nop */                                                   // 0x006cead0: nop 
    *(uint16_t*)((s0) + 0xcf2) = v1;                            // 0x006cead4: sh $v1, 0xcf2($s0)
label_0x6cead8:
    v1 = *(int16_t*)((s0) + 0xcf2);                             // 0x006cead8: lh $v1, 0xcf2($s0)
    v0 = *(int16_t*)(a0);                                       // 0x006ceadc: lh $v0, 0($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006ceae0: slt $at, $v0, $v1
    if (at == 0) goto label_0x6ceb08;                           // 0x006ceae4: beqz $at, 0x6ceb08
    v0 = v1 + -0x200;                                           // 0x006ceae8: addiu $v0, $v1, -0x200
    *(uint16_t*)((s0) + 0xcf2) = v0;                            // 0x006ceaec: sh $v0, 0xcf2($s0)
    v1 = *(int16_t*)(a0);                                       // 0x006ceaf0: lh $v1, 0($a0)
    v0 = *(int16_t*)((s0) + 0xcf2);                             // 0x006ceaf4: lh $v0, 0xcf2($s0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006ceaf8: slt $at, $v1, $v0
    if (at != 0) goto label_0x6ceb08;                           // 0x006ceafc: bnez $at, 0x6ceb08
    /* nop */                                                   // 0x006ceb00: nop 
    *(uint16_t*)((s0) + 0xcf2) = v1;                            // 0x006ceb04: sh $v1, 0xcf2($s0)
label_0x6ceb08:
    v1 = *(int16_t*)((s0) + 0xcf0);                             // 0x006ceb08: lh $v1, 0xcf0($s0)
    v0 = *(int16_t*)((sp) + 0x28);                              // 0x006ceb0c: lh $v0, 0x28($sp)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006ceb10: slt $at, $v1, $v0
    if (at == 0) goto label_0x6ceb38;                           // 0x006ceb14: beqz $at, 0x6ceb38
    v0 = v1 + 0x200;                                            // 0x006ceb18: addiu $v0, $v1, 0x200
    *(uint16_t*)((s0) + 0xcf0) = v0;                            // 0x006ceb1c: sh $v0, 0xcf0($s0)
    v1 = *(int16_t*)((sp) + 0x28);                              // 0x006ceb20: lh $v1, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xcf0);                             // 0x006ceb24: lh $v0, 0xcf0($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006ceb28: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6ceb38;                           // 0x006ceb2c: bnez $v0, 0x6ceb38
    /* nop */                                                   // 0x006ceb30: nop 
    *(uint16_t*)((s0) + 0xcf0) = v1;                            // 0x006ceb34: sh $v1, 0xcf0($s0)
label_0x6ceb38:
    v1 = *(int16_t*)((s0) + 0xcf0);                             // 0x006ceb38: lh $v1, 0xcf0($s0)
    v0 = *(int16_t*)((sp) + 0x28);                              // 0x006ceb3c: lh $v0, 0x28($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x006ceb40: slt $at, $v0, $v1
    if (at == 0) goto label_0x6ceb70;                           // 0x006ceb44: beqz $at, 0x6ceb70
    a0 = s0;                                                    // 0x006ceb48: move $a0, $s0
    v0 = v1 + -0x200;                                           // 0x006ceb4c: addiu $v0, $v1, -0x200
    *(uint16_t*)((s0) + 0xcf0) = v0;                            // 0x006ceb50: sh $v0, 0xcf0($s0)
    v1 = *(int16_t*)((sp) + 0x28);                              // 0x006ceb54: lh $v1, 0x28($sp)
    v0 = *(int16_t*)((s0) + 0xcf0);                             // 0x006ceb58: lh $v0, 0xcf0($s0)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006ceb5c: slt $at, $v1, $v0
    if (at != 0) goto label_0x6ceb6c;                           // 0x006ceb60: bnez $at, 0x6ceb6c
    /* nop */                                                   // 0x006ceb64: nop 
    *(uint16_t*)((s0) + 0xcf0) = v1;                            // 0x006ceb68: sh $v1, 0xcf0($s0)
label_0x6ceb6c:
    a0 = s0;                                                    // 0x006ceb6c: move $a0, $s0
label_0x6ceb70:
    a2 = s0 + 0xcf0;                                            // 0x006ceb70: addiu $a2, $s0, 0xcf0
    a1 = 0x12;                                                  // 0x006ceb74: addiu $a1, $zero, 0x12
    func_0055ef50();  // 55ef50                                 // 0x006ceb78: jal 0x55ef50
    *(uint16_t*)((s0) + 0xcf4) = 0;                             // 0x006ceb7c: sh $zero, 0xcf4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ceb80: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ceb84: lq $s0, 0($sp)
    return;                                                     // 0x006ceb88: jr $ra
    sp = sp + 0x30;                                             // 0x006ceb8c: addiu $sp, $sp, 0x30
}