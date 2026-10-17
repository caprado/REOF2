void func_0063d220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063d220: addiu $sp, $sp, -0x30
    v0 = 0x39 << 16;                                            // 0x0063d224: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063d228: sd $ra, 0x20($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0063d22c: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063d230: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d234: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0063d238: move $s0, $a1
    a1 = a1 & 0xff;                                             // 0x0063d23c: andi $a1, $a1, 0xff
    v1 = a1 << 4;                                               // 0x0063d240: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0063d244: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0063d248: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063d24c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0063d250: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x63d264;                           // 0x0063d254: bnez $v0, 0x63d264
    s1 = a0;                                                    // 0x0063d258: move $s1, $a0
    goto label_0x63d2dc;                                        // 0x0063d25c: b 0x63d2dc
    v0 = 1;                                                     // 0x0063d260: addiu $v0, $zero, 1
label_0x63d264:
    func_005c57a0();  // 5c57a0                                 // 0x0063d264: jal 0x5c57a0
    a1 = 6;                                                     // 0x0063d268: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x63d27c;                           // 0x0063d26c: beqz $v0, 0x63d27c
    /* nop */                                                   // 0x0063d270: nop 
    goto label_0x63d2dc;                                        // 0x0063d274: b 0x63d2dc
    v0 = 1;                                                     // 0x0063d278: addiu $v0, $zero, 1
label_0x63d27c:
    *(uint8_t*)((s1) + 0xc8f) = s0;                             // 0x0063d27c: sb $s0, 0xc8f($s1)
    v0 = s0 & 0xff;                                             // 0x0063d280: andi $v0, $s0, 0xff
    v1 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0063d284: lbu $v1, 0xc8c($s1)
    if (v1 != v0) goto label_0x63d2a4;                          // 0x0063d288: bne $v1, $v0, 0x63d2a4
    v0 = 0x15;                                                  // 0x0063d28c: addiu $v0, $zero, 0x15
    func_00586060();  // 586060                                 // 0x0063d290: jal 0x586060
    a0 = s0;                                                    // 0x0063d294: move $a0, $s0
    *(uint8_t*)((s1) + 0xc8c) = 0;                              // 0x0063d298: sb $zero, 0xc8c($s1)
    *(uint16_t*)((s1) + 0xcb8) = 0;                             // 0x0063d29c: sh $zero, 0xcb8($s1)
    v0 = 0x15;                                                  // 0x0063d2a0: addiu $v0, $zero, 0x15
label_0x63d2a4:
    v1 = 1;                                                     // 0x0063d2a4: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0063d2a8: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0063d2ac: move $a0, $s1
    v0 = 0x24;                                                  // 0x0063d2b0: addiu $v0, $zero, 0x24
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0063d2b4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0063d2b8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063d2bc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063d2c0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0063d2c4: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x0063d2c8: move $a0, $s1
    a2 = s0;                                                    // 0x0063d2cc: move $a2, $s0
    func_0065f360();  // 65f360                                 // 0x0063d2d0: jal 0x65f360
    a1 = 2;                                                     // 0x0063d2d4: addiu $a1, $zero, 2
    v0 = 0;                                                     // 0x0063d2d8: move $v0, $zero
label_0x63d2dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063d2dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063d2e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d2e4: lq $s0, 0($sp)
    return;                                                     // 0x0063d2e8: jr $ra
    sp = sp + 0x30;                                             // 0x0063d2ec: addiu $sp, $sp, 0x30
}