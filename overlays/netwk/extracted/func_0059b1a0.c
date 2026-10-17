void func_0059b1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059b1a0: addiu $sp, $sp, -0x50
    v1 = 0x68 << 16;                                            // 0x0059b1a4: lui $v1, 0x68
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059b1a8: sd $ra, 0x40($sp)
    v0 = a0 << 3;                                               // 0x0059b1ac: sll $v0, $a0, 3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059b1b0: sq $s3, 0x30($sp)
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059b1b4: addiu $v1, $v1, 0x27c0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059b1b8: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0059b1bc: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b1c0: sq $s1, 0x10($sp)
    v0 = v0 - s2;                                               // 0x0059b1c4: subu $v0, $v0, $s2
    *(vec128_t*)(sp) = s0;                                      // 0x0059b1c8: sq $s0, 0($sp)
    a0 = v0 << 2;                                               // 0x0059b1cc: sll $a0, $v0, 2
    s0 = v1 + a0;                                               // 0x0059b1d0: addu $s0, $v1, $a0
    v0 = -1;                                                    // 0x0059b1d4: addiu $v0, $zero, -1
    s3 = *(int32_t*)((s0) + 4);                                 // 0x0059b1d8: lw $s3, 4($s0)
    if (s3 == v0) goto label_0x59b244;                          // 0x0059b1dc: beq $s3, $v0, 0x59b244
    s1 = a1;                                                    // 0x0059b1e0: move $s1, $a1
    goto label_0x59b23c;                                        // 0x0059b1e4: b 0x59b23c
    /* nop */                                                   // 0x0059b1e8: nop 
label_0x59b1ec:
    a1 = s1;                                                    // 0x0059b1ec: move $a1, $s1
    func_0059b310();  // 59b310                                 // 0x0059b1f0: jal 0x59b310
    a2 = s3;                                                    // 0x0059b1f4: move $a2, $s3
    v1 = -1;                                                    // 0x0059b1f8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x59b228;                          // 0x0059b1fc: bne $v0, $v1, 0x59b228
    /* nop */                                                   // 0x0059b200: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0059b204: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x59b220;                           // 0x0059b208: beqz $a0, 0x59b220
    v0 = 0;                                                     // 0x0059b20c: move $v0, $zero
    func_0059d9a0();  // 59d9a0                                 // 0x0059b210: jal 0x59d9a0
    /* nop */                                                   // 0x0059b214: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0059b218: sw $zero, 8($s0)
    v0 = 0;                                                     // 0x0059b21c: move $v0, $zero
label_0x59b220:
    goto label_0x59b2f4;                                        // 0x0059b220: b 0x59b2f4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059b224: ld $ra, 0x40($sp)
label_0x59b228:
    if (v0 == 0) goto label_0x59b238;                           // 0x0059b228: beqz $v0, 0x59b238
    a1 = v0;                                                    // 0x0059b22c: move $a1, $v0
    func_0059b510();  // 59b510                                 // 0x0059b230: jal 0x59b510
    a0 = s2;                                                    // 0x0059b234: move $a0, $s2
label_0x59b238:
    s3 = *(int32_t*)((s3) + 0x14);                              // 0x0059b238: lw $s3, 0x14($s3)
label_0x59b23c:
    if (s3 != 0) goto label_0x59b1ec;                           // 0x0059b23c: bnez $s3, 0x59b1ec
    a0 = s2;                                                    // 0x0059b240: move $a0, $s2
label_0x59b244:
    a2 = 0x5e << 16;                                            // 0x0059b244: lui $a2, 0x5e
    a0 = s2;                                                    // 0x0059b248: move $a0, $s2
    a1 = s1;                                                    // 0x0059b24c: move $a1, $s1
    func_0059b310();  // 59b310                                 // 0x0059b250: jal 0x59b310
    a2 = 0x005e6d40;  // a2 + 0x6d40                            // 0x0059b254: addiu $a2, $a2, 0x6d40
    v1 = -1;                                                    // 0x0059b258: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x59b288;                          // 0x0059b25c: bne $v0, $v1, 0x59b288
    /* nop */                                                   // 0x0059b260: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0059b264: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x59b280;                           // 0x0059b268: beqz $a0, 0x59b280
    v0 = 0;                                                     // 0x0059b26c: move $v0, $zero
    func_0059d9a0();  // 59d9a0                                 // 0x0059b270: jal 0x59d9a0
    /* nop */                                                   // 0x0059b274: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0059b278: sw $zero, 8($s0)
    v0 = 0;                                                     // 0x0059b27c: move $v0, $zero
label_0x59b280:
    goto label_0x59b2f0;                                        // 0x0059b280: b 0x59b2f0
    /* nop */                                                   // 0x0059b284: nop 
label_0x59b288:
    if (v0 == 0) goto label_0x59b298;                           // 0x0059b288: beqz $v0, 0x59b298
    a1 = v0;                                                    // 0x0059b28c: move $a1, $v0
    func_0059b510();  // 59b510                                 // 0x0059b290: jal 0x59b510
    a0 = s2;                                                    // 0x0059b294: move $a0, $s2
label_0x59b298:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0059b298: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x59b2f0;                           // 0x0059b29c: bnez $v0, 0x59b2f0
    v0 = 1;                                                     // 0x0059b2a0: addiu $v0, $zero, 1
    func_0059d810();  // 59d810                                 // 0x0059b2a4: jal 0x59d810
    /* nop */                                                   // 0x0059b2a8: nop 
    if (v0 != 0) goto label_0x59b2bc;                           // 0x0059b2ac: bnez $v0, 0x59b2bc
    s3 = v0;                                                    // 0x0059b2b0: move $s3, $v0
    goto label_0x59b2f0;                                        // 0x0059b2b4: b 0x59b2f0
    v0 = -1;                                                    // 0x0059b2b8: addiu $v0, $zero, -1
label_0x59b2bc:
    a0 = s2;                                                    // 0x0059b2bc: move $a0, $s2
    func_0059a9c0();  // 59a9c0                                 // 0x0059b2c0: jal 0x59a9c0
    a1 = s1;                                                    // 0x0059b2c4: move $a1, $s1
    *(uint16_t*)(s3) = v0;                                      // 0x0059b2c8: sh $v0, 0($s3)
    v0 = 0x28;                                                  // 0x0059b2cc: addiu $v0, $zero, 0x28
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x0059b2d0: sb $v0, 2($s3)
    *(uint8_t*)((s3) + 3) = 0;                                  // 0x0059b2d4: sb $zero, 3($s3)
    v0 = 1;                                                     // 0x0059b2d8: addiu $v0, $zero, 1
    *(uint32_t*)((s3) + 4) = 0;                                 // 0x0059b2dc: sw $zero, 4($s3)
    *(uint16_t*)((s3) + 8) = 0;                                 // 0x0059b2e0: sh $zero, 8($s3)
    *(uint16_t*)((s3) + 0xa) = 0;                               // 0x0059b2e4: sh $zero, 0xa($s3)
    *(uint32_t*)((s3) + 0xc) = 0;                               // 0x0059b2e8: sw $zero, 0xc($s3)
    *(uint32_t*)((s0) + 8) = s3;                                // 0x0059b2ec: sw $s3, 8($s0)
label_0x59b2f0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059b2f0: ld $ra, 0x40($sp)
label_0x59b2f4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059b2f4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059b2f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059b2fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059b300: lq $s0, 0($sp)
    return;                                                     // 0x0059b304: jr $ra
    sp = sp + 0x50;                                             // 0x0059b308: addiu $sp, $sp, 0x50
}