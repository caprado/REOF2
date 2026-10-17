void func_006e78b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e78b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e78b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e78b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e78bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e78c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e78c4: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x006e78c8: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x6e794c;                           // 0x006e78cc: bnez $v1, 0x6e794c
    s3 = a0;                                                    // 0x006e78d0: move $s3, $a0
    a2 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006e78d4: lh $a2, -0x61b0($gp)
    v1 = 0x80;                                                  // 0x006e78d8: addiu $v1, $zero, 0x80
    if (a2 == v1) goto label_0x6e792c;                          // 0x006e78dc: beq $a2, $v1, 0x6e792c
    v1 = 0x80;                                                  // 0x006e78e0: addiu $v1, $zero, 0x80
    s2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006e78e4: lw $s2, -0x61a8($gp)
    goto label_0x6e791c;                                        // 0x006e78e8: b 0x6e791c
    a1 = 0xc;                                                   // 0x006e78ec: addiu $a1, $zero, 0xc
label_0x6e78f0:
    v1 = *(uint8_t*)((s2) + 0x30);                              // 0x006e78f0: lbu $v1, 0x30($s2)
    if (v1 != a1) goto label_0x6e7918;                          // 0x006e78f4: bne $v1, $a1, 0x6e7918
    /* nop */                                                   // 0x006e78f8: nop 
    v1 = *(int32_t*)((s2) + 0x40);                              // 0x006e78fc: lw $v1, 0x40($s2)
    if (v1 != 0) goto label_0x6e7918;                           // 0x006e7900: bnez $v1, 0x6e7918
    /* nop */                                                   // 0x006e7904: nop 
    a0 = *(int32_t*)((s2) + 0x44);                              // 0x006e7908: lw $a0, 0x44($s2)
    v1 = *(int32_t*)((s3) + 0x60);                              // 0x006e790c: lw $v1, 0x60($s3)
    if (a0 == v1) goto label_0x6e7924;                          // 0x006e7910: beq $a0, $v1, 0x6e7924
    /* nop */                                                   // 0x006e7914: nop 
label_0x6e7918:
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x006e7918: lw $s2, 0x28($s2)
label_0x6e791c:
    if (s2 != 0) goto label_0x6e78f0;                           // 0x006e791c: bnez $s2, 0x6e78f0
    /* nop */                                                   // 0x006e7920: nop 
label_0x6e7924:
    *(uint32_t*)((s3) + 0x6c) = s2;                             // 0x006e7924: sw $s2, 0x6c($s3)
    v1 = 0x80;                                                  // 0x006e7928: addiu $v1, $zero, 0x80
label_0x6e792c:
    if (a2 == v1) goto label_0x6e7a80;                          // 0x006e792c: beq $a2, $v1, 0x6e7a80
    /* nop */                                                   // 0x006e7930: nop 
    if (s2 != 0) goto label_0x6e7948;                           // 0x006e7934: bnez $s2, 0x6e7948
    v1 = 1;                                                     // 0x006e7938: addiu $v1, $zero, 1
    goto label_0x6e7a84;                                        // 0x006e793c: b 0x6e7a84
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e7940: ld $ra, 0x40($sp)
    v1 = 1;                                                     // 0x006e7944: addiu $v1, $zero, 1
label_0x6e7948:
    *(uint8_t*)((s3) + 4) = v1;                                 // 0x006e7948: sb $v1, 4($s3)
label_0x6e794c:
    s2 = *(int32_t*)((s3) + 0x6c);                              // 0x006e794c: lw $s2, 0x6c($s3)
    goto label_0x6e7a04;                                        // 0x006e7950: b 0x6e7a04
    s1 = 0;                                                     // 0x006e7954: move $s1, $zero
    v1 = s1 << 1;                                               // 0x006e7958: sll $v1, $s1, 1
label_0x6e795c:
    v1 = s3 + v1;                                               // 0x006e795c: addu $v1, $s3, $v1
    s0 = v1 + 0xc;                                              // 0x006e7960: addiu $s0, $v1, 0xc
    v1 = *(int16_t*)((v1) + 0xc);                               // 0x006e7964: lh $v1, 0xc($v1)
    if (v1 > 0) goto label_0x6e79f8;                            // 0x006e7968: bgtz $v1, 0x6e79f8
    /* nop */                                                   // 0x006e796c: nop 
    v1 = s1 << 4;                                               // 0x006e7970: sll $v1, $s1, 4
    a0 = 0x48 << 16;                                            // 0x006e7974: lui $a0, 0x48
    a1 = v1 + s1;                                               // 0x006e7978: addu $a1, $v1, $s1
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006e797c: addiu $a0, $a0, -0x42d0
    a1 = a1 << 8;                                               // 0x006e7980: sll $a1, $a1, 8
    v1 = 1;                                                     // 0x006e7984: addiu $v1, $zero, 1
    a1 = a0 + a1;                                               // 0x006e7988: addu $a1, $a0, $a1
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x006e798c: lbu $a0, 8($a1)
    if (a0 != v1) goto label_0x6e7a00;                          // 0x006e7990: bne $a0, $v1, 0x6e7a00
    /* nop */                                                   // 0x006e7994: nop 
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x006e7998: lbu $a0, 9($a1)
    v1 = 0x2c;                                                  // 0x006e799c: addiu $v1, $zero, 0x2c
    if (a0 != v1) goto label_0x6e7a00;                          // 0x006e79a0: bne $a0, $v1, 0x6e7a00
    /* nop */                                                   // 0x006e79a4: nop 
    a1 = a1 + 0x38;                                             // 0x006e79a8: addiu $a1, $a1, 0x38
    func_005ae910();  // 5ae910                                 // 0x006e79ac: jal 0x5ae910
    a0 = s2;                                                    // 0x006e79b0: move $a0, $s2
    a3 = 1;                                                     // 0x006e79b4: addiu $a3, $zero, 1
    if (v0 != a3) goto label_0x6e7a00;                          // 0x006e79b8: bne $v0, $a3, 0x6e7a00
    /* nop */                                                   // 0x006e79bc: nop 
    a1 = *(int32_t*)((s3) + 0x64);                              // 0x006e79c0: lw $a1, 0x64($s3)
    a0 = 0x49 << 16;                                            // 0x006e79c4: lui $a0, 0x49
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x006e79c8: addiu $a0, $a0, -0x190
    v1 = 0x5a;                                                  // 0x006e79cc: addiu $v1, $zero, 0x5a
    a2 = a1 & 0x1f;                                             // 0x006e79d0: andi $a2, $a1, 0x1f
    a1 = (unsigned)a1 >> 5;                                     // 0x006e79d4: srl $a1, $a1, 5
    a2 = a3 << a2;                                              // 0x006e79d8: sllv $a2, $a3, $a2
    a1 = a1 << 2;                                               // 0x006e79dc: sll $a1, $a1, 2
    a1 = a0 + a1;                                               // 0x006e79e0: addu $a1, $a0, $a1
    a0 = *(int32_t*)(a1);                                       // 0x006e79e4: lw $a0, 0($a1)
    a0 = a0 | a2;                                               // 0x006e79e8: or $a0, $a0, $a2
    *(uint32_t*)(a1) = a0;                                      // 0x006e79ec: sw $a0, 0($a1)
    goto label_0x6e7a00;                                        // 0x006e79f0: b 0x6e7a00
    *(uint16_t*)(s0) = v1;                                      // 0x006e79f4: sh $v1, 0($s0)
label_0x6e79f8:
    v1 = v1 + -1;                                               // 0x006e79f8: addiu $v1, $v1, -1
    *(uint16_t*)(s0) = v1;                                      // 0x006e79fc: sh $v1, 0($s0)
label_0x6e7a00:
    s1 = s1 + 1;                                                // 0x006e7a00: addiu $s1, $s1, 1
label_0x6e7a04:
    at = (s1 < 4) ? 1 : 0;                                      // 0x006e7a04: slti $at, $s1, 4
    if (at == 0) goto label_0x6e7a44;                           // 0x006e7a08: beqz $at, 0x6e7a44
    /* nop */                                                   // 0x006e7a0c: nop 
    a0 = *(int32_t*)((s3) + 0x64);                              // 0x006e7a10: lw $a0, 0x64($s3)
    v1 = 0x49 << 16;                                            // 0x006e7a14: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006e7a18: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x006e7a1c: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x006e7a20: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006e7a24: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x006e7a28: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x006e7a2c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006e7a30: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006e7a34: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x006e7a38: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6e795c;                           // 0x006e7a3c: beqz $v1, 0x6e795c
    v1 = s1 << 1;                                               // 0x006e7a40: sll $v1, $s1, 1
label_0x6e7a44:
    a0 = *(int32_t*)((s3) + 0x64);                              // 0x006e7a44: lw $a0, 0x64($s3)
    v1 = 0x49 << 16;                                            // 0x006e7a48: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006e7a4c: addiu $v1, $v1, -0x190
    a1 = 1;                                                     // 0x006e7a50: addiu $a1, $zero, 1
    a2 = a0 & 0x1f;                                             // 0x006e7a54: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006e7a58: srl $a0, $a0, 5
    a1 = a1 << a2;                                              // 0x006e7a5c: sllv $a1, $a1, $a2
    a0 = a0 << 2;                                               // 0x006e7a60: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006e7a64: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006e7a68: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x006e7a6c: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6e7a80;                           // 0x006e7a70: beqz $v1, 0x6e7a80
    /* nop */                                                   // 0x006e7a74: nop 
    func_005433b0();  // 5433b0                                 // 0x006e7a78: jal 0x5433b0
    a0 = *(int32_t*)((s3) + 0x68);                              // 0x006e7a7c: lw $a0, 0x68($s3)
label_0x6e7a80:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e7a80: ld $ra, 0x40($sp)
label_0x6e7a84:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e7a84: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e7a88: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e7a8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7a90: lq $s0, 0($sp)
    return;                                                     // 0x006e7a94: jr $ra
    sp = sp + 0x50;                                             // 0x006e7a98: addiu $sp, $sp, 0x50
}