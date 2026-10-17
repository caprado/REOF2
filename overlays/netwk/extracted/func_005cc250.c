void func_005cc250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cc250: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x005cc254: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cc258: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cc25c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc260: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cc264: move $s1, $a0
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005cc268: lbu $v1, 1($a1)
    if (v1 == v0) goto label_0x5cc320;                          // 0x005cc26c: beq $v1, $v0, 0x5cc320
    s0 = a1;                                                    // 0x005cc270: move $s0, $a1
    a1 = 1;                                                     // 0x005cc274: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5cc2b4;                          // 0x005cc278: beq $v1, $a1, 0x5cc2b4
    a0 = s0 + 0xe;                                              // 0x005cc27c: addiu $a0, $s0, 0xe
    if (v1 == 0) goto label_0x5cc290;                           // 0x005cc280: beqz $v1, 0x5cc290
    /* nop */                                                   // 0x005cc284: nop 
    goto label_0x5cc344;                                        // 0x005cc288: b 0x5cc344
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cc28c: ld $ra, 0x20($sp)
label_0x5cc290:
    a3 = *(int8_t*)((s0) + 8);                                  // 0x005cc290: lb $a3, 8($s0)
    a0 = 0x11;                                                  // 0x005cc294: addiu $a0, $zero, 0x11
    a1 = 0;                                                     // 0x005cc298: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005cc29c: jal 0x54f460
    a2 = s0 + 0xe;                                              // 0x005cc2a0: addiu $a2, $s0, 0xe
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cc2a4: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cc2a8: addiu $v0, $v0, 1
    goto label_0x5cc340;                                        // 0x005cc2ac: b 0x5cc340
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cc2b0: sb $v0, 1($s0)
label_0x5cc2b4:
    func_005477b0();  // 5477b0                                 // 0x005cc2b4: jal 0x5477b0
    a2 = 3;                                                     // 0x005cc2b8: addiu $a2, $zero, 3
    func_00548290();  // 548290                                 // 0x005cc2bc: jal 0x548290
    a0 = 0x20;                                                  // 0x005cc2c0: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5cc2f0;                           // 0x005cc2c4: beqz $v0, 0x5cc2f0
    a0 = 0x10;                                                  // 0x005cc2c8: addiu $a0, $zero, 0x10
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cc2cc: lbu $v1, 1($s0)
    v0 = 8;                                                     // 0x005cc2d0: addiu $v0, $zero, 8
    a0 = 1;                                                     // 0x005cc2d4: addiu $a0, $zero, 1
    v1 = v1 + 1;                                                // 0x005cc2d8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cc2dc: sb $v1, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005cc2e0: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc2e4: sh $v0, 4($s0)
    goto label_0x5cc340;                                        // 0x005cc2e8: b 0x5cc340
    /* nop */                                                   // 0x005cc2ec: nop 
label_0x5cc2f0:
    func_00548290();  // 548290                                 // 0x005cc2f0: jal 0x548290
    /* nop */                                                   // 0x005cc2f4: nop 
    if (v0 == 0) goto label_0x5cc340;                           // 0x005cc2f8: beqz $v0, 0x5cc340
    /* nop */                                                   // 0x005cc2fc: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005cc300: sb $zero, 0($s0)
    v0 = 1;                                                     // 0x005cc304: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc308: sb $zero, 1($s0)
    a0 = 2;                                                     // 0x005cc30c: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cc310: jal 0x1b8010
    *(uint8_t*)((s1) + 0x443) = v0;                             // 0x005cc314: sb $v0, 0x443($s1)
    goto label_0x5cc340;                                        // 0x005cc318: b 0x5cc340
    /* nop */                                                   // 0x005cc31c: nop 
label_0x5cc320:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc320: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cc324: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cc328: sh $v0, 4($s0)
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cc32c: lh $v0, 4($s0)
    if (v0 >= 0) goto label_0x5cc340;                           // 0x005cc330: bgez $v0, 0x5cc340
    v0 = 4;                                                     // 0x005cc334: addiu $v0, $zero, 4
    *(uint8_t*)(s0) = v0;                                       // 0x005cc338: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc33c: sb $zero, 1($s0)
label_0x5cc340:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cc340: ld $ra, 0x20($sp)
label_0x5cc344:
    v0 = -1;                                                    // 0x005cc344: addiu $v0, $zero, -1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cc348: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cc34c: lq $s0, 0($sp)
    return;                                                     // 0x005cc350: jr $ra
    sp = sp + 0x30;                                             // 0x005cc354: addiu $sp, $sp, 0x30
}