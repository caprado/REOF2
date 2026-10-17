void func_0058d260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058d260: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0058d264: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058d268: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058d26c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0058d270: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x0058d274: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x0058d278: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x0058d27c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0058d280: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0058d284: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0058d288: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x0058d28c: lbu $v0, 0xbbb($a0)
    if (v0 == 0) goto label_0x58d2a4;                           // 0x0058d290: beqz $v0, 0x58d2a4
    s0 = a0;                                                    // 0x0058d294: move $s0, $a0
    v0 = 6;                                                     // 0x0058d298: addiu $v0, $zero, 6
    goto label_0x58d2a8;                                        // 0x0058d29c: b 0x58d2a8
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0058d2a0: sb $v0, 9($s0)
label_0x58d2a4:
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0058d2a4: sb $v1, 9($s0)
label_0x58d2a8:
    func_0058d640();  // 58d640                                 // 0x0058d2a8: jal 0x58d640
    a0 = s0;                                                    // 0x0058d2ac: move $a0, $s0
    v1 = 1;                                                     // 0x0058d2b0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0058d2b4: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d2b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058d2bc: lq $s0, 0($sp)
    return;                                                     // 0x0058d2c0: jr $ra
    sp = sp + 0x20;                                             // 0x0058d2c4: addiu $sp, $sp, 0x20
}