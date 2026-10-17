void func_005ce850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ce850: addiu $sp, $sp, -0x30
    a2 = 2;                                                     // 0x005ce854: addiu $a2, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ce858: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ce85c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ce860: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ce864: move $s1, $a0
    s0 = a1;                                                    // 0x005ce868: move $s0, $a1
    a0 = s0 + 0xa;                                              // 0x005ce86c: addiu $a0, $s0, 0xa
    func_005477b0();  // 5477b0                                 // 0x005ce870: jal 0x5477b0
    a1 = 4;                                                     // 0x005ce874: addiu $a1, $zero, 4
    if (v0 != 0) goto label_0x5cea28;                           // 0x005ce878: bnez $v0, 0x5cea28
    a0 = 0x20;                                                  // 0x005ce87c: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x005ce880: jal 0x548290
    /* nop */                                                   // 0x005ce884: nop 
    if (v0 == 0) goto label_0x5ce99c;                           // 0x005ce888: beqz $v0, 0x5ce99c
    a0 = 0x10;                                                  // 0x005ce88c: addiu $a0, $zero, 0x10
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005ce890: lh $v1, 0xa($s0)
    v0 = 4;                                                     // 0x005ce894: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5ce95c;                          // 0x005ce898: beq $v1, $v0, 0x5ce95c
    a0 = s1;                                                    // 0x005ce89c: move $a0, $s1
    v0 = 3;                                                     // 0x005ce8a0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5ce948;                          // 0x005ce8a4: beq $v1, $v0, 0x5ce948
    /* nop */                                                   // 0x005ce8a8: nop 
    v0 = 2;                                                     // 0x005ce8ac: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ce8d8;                          // 0x005ce8b0: beq $v1, $v0, 0x5ce8d8
    v0 = 4;                                                     // 0x005ce8b4: addiu $v0, $zero, 4
    v0 = 1;                                                     // 0x005ce8b8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ce8d4;                          // 0x005ce8bc: beq $v1, $v0, 0x5ce8d4
    /* nop */                                                   // 0x005ce8c0: nop 
    if (v1 == 0) goto label_0x5ce8d4;                           // 0x005ce8c4: beqz $v1, 0x5ce8d4
    /* nop */                                                   // 0x005ce8c8: nop 
    goto label_0x5cea2c;                                        // 0x005ce8cc: b 0x5cea2c
    v0 = 0;                                                     // 0x005ce8d0: move $v0, $zero
label_0x5ce8d4:
    v0 = 4;                                                     // 0x005ce8d4: addiu $v0, $zero, 4
label_0x5ce8d8:
    a0 = s1;                                                    // 0x005ce8d8: move $a0, $s1
    *(uint8_t*)(s0) = v0;                                       // 0x005ce8dc: sb $v0, 0($s0)
    func_005d1190();  // 5d1190                                 // 0x005ce8e0: jal 0x5d1190
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ce8e4: sb $zero, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005ce8e8: jal 0x1b8010
    a0 = 1;                                                     // 0x005ce8ec: addiu $a0, $zero, 1
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005ce8f0: lh $v1, 0xa($s0)
    a0 = 0x6b << 16;                                            // 0x005ce8f4: lui $a0, 0x6b
    a0 = 0x006ae3e1;  // a0 + -0x1c1f                           // 0x005ce8f8: addiu $a0, $a0, -0x1c1f
    v0 = v1 << 3;                                               // 0x005ce8fc: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005ce900: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005ce904: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005ce908: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005ce90c: addu $v0, $s1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005ce910: jal 0x10ac68
    a1 = v0 + 0xfed;                                            // 0x005ce914: addiu $a1, $v0, 0xfed
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005ce918: lh $v1, 0xa($s0)
    a0 = 0x6b << 16;                                            // 0x005ce91c: lui $a0, 0x6b
    a0 = 0x006ae3e9;  // a0 + -0x1c17                           // 0x005ce920: addiu $a0, $a0, -0x1c17
    v0 = v1 << 3;                                               // 0x005ce924: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005ce928: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005ce92c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005ce930: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005ce934: addu $v0, $s1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005ce938: jal 0x10ac68
    a1 = v0 + 0xff5;                                            // 0x005ce93c: addiu $a1, $v0, 0xff5
    goto label_0x5cea28;                                        // 0x005ce940: b 0x5cea28
    /* nop */                                                   // 0x005ce944: nop 
label_0x5ce948:
    *(uint8_t*)(s0) = v0;                                       // 0x005ce948: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005ce94c: jal 0x1b8010
    a0 = 1;                                                     // 0x005ce950: addiu $a0, $zero, 1
    goto label_0x5cea28;                                        // 0x005ce954: b 0x5cea28
    /* nop */                                                   // 0x005ce958: nop 
label_0x5ce95c:
    func_005cfe80();  // 5cfe80                                 // 0x005ce95c: jal 0x5cfe80
    /* nop */                                                   // 0x005ce960: nop 
    if (v0 != 0) goto label_0x5ce97c;                           // 0x005ce964: bnez $v0, 0x5ce97c
    a0 = 5;                                                     // 0x005ce968: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x005ce96c: jal 0x1b8010
    /* nop */                                                   // 0x005ce970: nop 
    goto label_0x5cea28;                                        // 0x005ce974: b 0x5cea28
    /* nop */                                                   // 0x005ce978: nop 
label_0x5ce97c:
    v0 = *(uint8_t*)(s0);                                       // 0x005ce97c: lbu $v0, 0($s0)
    a0 = 1;                                                     // 0x005ce980: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005ce984: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005ce988: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005ce98c: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005ce990: sb $zero, 1($s0)
    goto label_0x5cea28;                                        // 0x005ce994: b 0x5cea28
    /* nop */                                                   // 0x005ce998: nop 
label_0x5ce99c:
    func_00548290();  // 548290                                 // 0x005ce99c: jal 0x548290
    /* nop */                                                   // 0x005ce9a0: nop 
    if (v0 == 0) goto label_0x5ce9bc;                           // 0x005ce9a4: beqz $v0, 0x5ce9bc
    a0 = 0x200;                                                 // 0x005ce9a8: addiu $a0, $zero, 0x200
    func_001b8010();  // 1b8010                                 // 0x005ce9ac: jal 0x1b8010
    a0 = 2;                                                     // 0x005ce9b0: addiu $a0, $zero, 2
    goto label_0x5cea2c;                                        // 0x005ce9b4: b 0x5cea2c
    v0 = 1;                                                     // 0x005ce9b8: addiu $v0, $zero, 1
label_0x5ce9bc:
    func_00548290();  // 548290                                 // 0x005ce9bc: jal 0x548290
    /* nop */                                                   // 0x005ce9c0: nop 
    if (v0 == 0) goto label_0x5cea28;                           // 0x005ce9c4: beqz $v0, 0x5cea28
    /* nop */                                                   // 0x005ce9c8: nop 
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005ce9cc: lh $v1, 0xa($s0)
    v0 = 2;                                                     // 0x005ce9d0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ce9fc;                          // 0x005ce9d4: beq $v1, $v0, 0x5ce9fc
    v0 = v1 << 3;                                               // 0x005ce9d8: sll $v0, $v1, 3
    v0 = 1;                                                     // 0x005ce9dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ce9f8;                          // 0x005ce9e0: beq $v1, $v0, 0x5ce9f8
    /* nop */                                                   // 0x005ce9e4: nop 
    if (v1 == 0) goto label_0x5ce9f8;                           // 0x005ce9e8: beqz $v1, 0x5ce9f8
    /* nop */                                                   // 0x005ce9ec: nop 
    goto label_0x5cea28;                                        // 0x005ce9f0: b 0x5cea28
    /* nop */                                                   // 0x005ce9f4: nop 
label_0x5ce9f8:
    v0 = v1 << 3;                                               // 0x005ce9f8: sll $v0, $v1, 3
label_0x5ce9fc:
    v0 = v0 - v1;                                               // 0x005ce9fc: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cea00: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cea04: addu $v0, $v0, $v1
    v0 = v0 + s1;                                               // 0x005cea08: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0xfed);                              // 0x005cea0c: lb $v0, 0xfed($v0)
    if (v0 == 0) goto label_0x5cea28;                           // 0x005cea10: beqz $v0, 0x5cea28
    v0 = 5;                                                     // 0x005cea14: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x005cea18: addiu $a0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cea1c: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005cea20: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cea24: sb $zero, 1($s0)
label_0x5cea28:
    v0 = 0;                                                     // 0x005cea28: move $v0, $zero
label_0x5cea2c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cea2c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cea30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cea34: lq $s0, 0($sp)
    return;                                                     // 0x005cea38: jr $ra
    sp = sp + 0x30;                                             // 0x005cea3c: addiu $sp, $sp, 0x30
}