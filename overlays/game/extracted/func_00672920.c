void func_00672920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00672920: addiu $sp, $sp, -0x40
    v0 = 0x80;                                                  // 0x00672924: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00672928: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067292c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672930: sq $s0, 0($sp)
    s0 = *(int32_t*)(a0);                                       // 0x00672934: lw $s0, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00672938: lw $a1, 4($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0067293c: lh $v1, -0x61b0($gp)
    *(uint32_t*)((sp) + 0x30) = a1;                             // 0x00672940: sw $a1, 0x30($sp)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x00672944: lw $a1, 8($a0)
    *(uint32_t*)((sp) + 0x34) = a1;                             // 0x00672948: sw $a1, 0x34($sp)
    a1 = *(int32_t*)((a0) + 0xc);                               // 0x0067294c: lw $a1, 0xc($a0)
    *(uint32_t*)((sp) + 0x38) = a1;                             // 0x00672950: sw $a1, 0x38($sp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x00672954: lw $a0, 0x10($a0)
    if (v1 != v0) goto label_0x672968;                          // 0x00672958: bne $v1, $v0, 0x672968
    *(uint32_t*)((sp) + 0x3c) = a0;                             // 0x0067295c: sw $a0, 0x3c($sp)
    goto label_0x672ae0;                                        // 0x00672960: b 0x672ae0
    v0 = 0;                                                     // 0x00672964: move $v0, $zero
label_0x672968:
    at = 0x49 << 16;                                            // 0x00672968: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0067296c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00672970: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672974: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00672978: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0067297c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00672980: sll $v1, $v1, 8
    func_001afb80();  // 1afb80                                 // 0x00672984: jal 0x1afb80
    a0 = v0 + v1;                                               // 0x00672988: addu $a0, $v0, $v1
    if (v0 != 0) goto label_0x67299c;                           // 0x0067298c: bnez $v0, 0x67299c
    /* nop */                                                   // 0x00672990: nop 
    goto label_0x672ae0;                                        // 0x00672994: b 0x672ae0
    v0 = 0;                                                     // 0x00672998: move $v0, $zero
label_0x67299c:
    s1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0067299c: lw $s1, -0x61a8($gp)
    goto label_0x672ad8;                                        // 0x006729a0: b 0x672ad8
    v1 = 5;                                                     // 0x006729a4: addiu $v1, $zero, 5
label_0x6729a8:
    v0 = *(uint8_t*)((s1) + 0x30);                              // 0x006729a8: lbu $v0, 0x30($s1)
    if (v0 != v1) goto label_0x672ad4;                          // 0x006729ac: bne $v0, $v1, 0x672ad4
    /* nop */                                                   // 0x006729b0: nop 
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x006729b4: lw $v0, 0x40($s1)
    if (v0 == s0) goto label_0x6729c8;                          // 0x006729b8: beq $v0, $s0, 0x6729c8
    at = 0x49 << 16;                                            // 0x006729bc: lui $at, 0x49
    goto label_0x672ad8;                                        // 0x006729c0: b 0x672ad8
    s1 = *(int32_t*)((s1) + 0x28);                              // 0x006729c4: lw $s1, 0x28($s1)
label_0x6729c8:
    v0 = -1;                                                    // 0x006729c8: addiu $v0, $zero, -1
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006729cc: lbu $v1, 0x135a($at)
    v1 = v1 << 2;                                               // 0x006729d0: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x006729d4: addu $v1, $v1, $sp
    s0 = v1 + 0x30;                                             // 0x006729d8: addiu $s0, $v1, 0x30
    a1 = *(int32_t*)(s0);                                       // 0x006729dc: lw $a1, 0($s0)
    if (a1 != v0) goto label_0x6729f0;                          // 0x006729e0: bne $a1, $v0, 0x6729f0
    v0 = 0;                                                     // 0x006729e4: move $v0, $zero
    goto label_0x672ae4;                                        // 0x006729e8: b 0x672ae4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006729ec: ld $ra, 0x20($sp)
label_0x6729f0:
    at = 0x49 << 16;                                            // 0x006729f0: lui $at, 0x49
    a0 = 0x49 << 16;                                            // 0x006729f4: lui $a0, 0x49
    a2 = g_00490109;  // Global at 0x00490109                   // 0x006729f8: lbu $a2, 0x109($at)
    a3 = 0;                                                     // 0x006729fc: move $a3, $zero
    goto label_0x672a28;                                        // 0x00672a00: b 0x672a28
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00672a04: addiu $a0, $a0, -0x190
label_0x672a08:
    v0 = *(uint16_t*)(s0);                                      // 0x00672a08: lhu $v0, 0($s0)
    v1 = a0 + v1;                                               // 0x00672a0c: addu $v1, $a0, $v1
    v1 = *(uint16_t*)((v1) + 0x12f6);                           // 0x00672a10: lhu $v1, 0x12f6($v1)
    if (v1 != v0) goto label_0x672a24;                          // 0x00672a14: bne $v1, $v0, 0x672a24
    v0 = 0;                                                     // 0x00672a18: move $v0, $zero
    goto label_0x672ae0;                                        // 0x00672a1c: b 0x672ae0
    /* nop */                                                   // 0x00672a20: nop 
label_0x672a24:
    a3 = a3 + 1;                                                // 0x00672a24: addiu $a3, $a3, 1
label_0x672a28:
    v0 = (a3 < a2) ? 1 : 0;                                     // 0x00672a28: slt $v0, $a3, $a2
    if (v0 != 0) goto label_0x672a08;                           // 0x00672a2c: bnez $v0, 0x672a08
    v1 = a3 << 1;                                               // 0x00672a30: sll $v1, $a3, 1
    v1 = 0xffff << 16;                                          // 0x00672a34: lui $v1, 0xffff
    v0 = 8;                                                     // 0x00672a38: addiu $v0, $zero, 8
    v1 = a1 & v1;                                               // 0x00672a3c: and $v1, $a1, $v1
    a1 = (unsigned)v1 >> 0x10;                                  // 0x00672a40: srl $a1, $v1, 0x10
    if (a1 == v0) goto label_0x672a7c;                          // 0x00672a44: beq $a1, $v0, 0x672a7c
    at = 0x49 << 16;                                            // 0x00672a48: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00672a4c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00672a50: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x00672a54: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x00672a58: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00672a5c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00672a60: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00672a64: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00672a68: lbu $v0, 0($v0)
    if (a1 == v0) goto label_0x672a7c;                          // 0x00672a6c: beq $a1, $v0, 0x672a7c
    v0 = 0;                                                     // 0x00672a70: move $v0, $zero
    goto label_0x672ae0;                                        // 0x00672a74: b 0x672ae0
    /* nop */                                                   // 0x00672a78: nop 
label_0x672a7c:
    v0 = *(uint8_t*)((s1) + 0x3c);                              // 0x00672a7c: lbu $v0, 0x3c($s1)
    if (v0 != 0) goto label_0x672aa4;                           // 0x00672a80: bnez $v0, 0x672aa4
    a0 = s1;                                                    // 0x00672a84: move $a0, $s1
    at = 0x31 << 16;                                            // 0x00672a88: lui $at, 0x31
    v0 = g_00308096;  // Global at 0x00308096                   // 0x00672a8c: lbu $v0, -0x7f6a($at)
    if (v0 == 0) goto label_0x672aa0;                           // 0x00672a90: beqz $v0, 0x672aa0
    a0 = s1;                                                    // 0x00672a94: move $a0, $s1
    func_005aa360();  // 5aa360                                 // 0x00672a98: jal 0x5aa360
    /* nop */                                                   // 0x00672a9c: nop 
label_0x672aa0:
    a0 = s1;                                                    // 0x00672aa0: move $a0, $s1
label_0x672aa4:
    func_0059a7c0();  // 59a7c0                                 // 0x00672aa4: jal 0x59a7c0
    /* nop */                                                   // 0x00672aa8: nop 
    v1 = 1;                                                     // 0x00672aac: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x00672ab0: move $v0, $zero
    *(uint8_t*)((s1) + 0x3c) = v1;                              // 0x00672ab4: sb $v1, 0x3c($s1)
    v1 = *(uint8_t*)((s1) + 0x32);                              // 0x00672ab8: lbu $v1, 0x32($s1)
    v1 = v1 + -1;                                               // 0x00672abc: addiu $v1, $v1, -1
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x00672ac0: sb $v1, 0x32($s1)
    v1 = *(uint16_t*)(s0);                                      // 0x00672ac4: lhu $v1, 0($s0)
    v1 = v1 | 0x4000;                                           // 0x00672ac8: ori $v1, $v1, 0x4000
    goto label_0x672ae0;                                        // 0x00672acc: b 0x672ae0
    *(uint16_t*)((s1) + 0x52) = v1;                             // 0x00672ad0: sh $v1, 0x52($s1)
label_0x672ad4:
    s1 = *(int32_t*)((s1) + 0x28);                              // 0x00672ad4: lw $s1, 0x28($s1)
label_0x672ad8:
    if (s1 != 0) goto label_0x6729a8;                           // 0x00672ad8: bnez $s1, 0x6729a8
    v0 = 0;                                                     // 0x00672adc: move $v0, $zero
label_0x672ae0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00672ae0: ld $ra, 0x20($sp)
label_0x672ae4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00672ae4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00672ae8: lq $s0, 0($sp)
    return;                                                     // 0x00672aec: jr $ra
    sp = sp + 0x40;                                             // 0x00672af0: addiu $sp, $sp, 0x40
}