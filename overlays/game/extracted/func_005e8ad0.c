void func_005e8ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e8ad0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e8ad4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8ad8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005e8adc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e8ae0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e8ae4: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x005e8ae8: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005e8aec: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e8af0: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e8af4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005e8af8: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005e8afc: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e8b00: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x5e8b14;                           // 0x005e8b04: beqz $v1, 0x5e8b14
    s0 = a0;                                                    // 0x005e8b08: move $s0, $a0
    goto label_0x5e8bb4;                                        // 0x005e8b0c: b 0x5e8bb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8b10: ld $ra, 0x10($sp)
label_0x5e8b14:
    v0 = v1 + 1;                                                // 0x005e8b14: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x005e8b18: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e8b1c: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x005e8b20: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005e8b24: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x005e8b28: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e8b2c: sb $zero, 1($s0)
    v1 = 0x00760673;  // v1 + 0x673                             // 0x005e8b30: addiu $v1, $v1, 0x673
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e8b34: lbu $t0, 0xbb0($s0)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x005e8b38: addiu $v0, $v0, 0x654
    a2 = 0;                                                     // 0x005e8b3c: move $a2, $zero
    a3 = t0 << 1;                                               // 0x005e8b40: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005e8b44: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x005e8b48: sll $a3, $a3, 5
    v1 = v1 + a3;                                               // 0x005e8b4c: addu $v1, $v1, $a3
    v0 = v0 + a3;                                               // 0x005e8b50: addu $v0, $v0, $a3
    v1 = *(uint8_t*)(v1);                                       // 0x005e8b54: lbu $v1, 0($v1)
    func_005e94f0();  // 5e94f0                                 // 0x005e8b58: jal 0x5e94f0
    *(uint8_t*)(v0) = v1;                                       // 0x005e8b5c: sb $v1, 0($v0)
    func_0055efb0();  // 55efb0                                 // 0x005e8b60: jal 0x55efb0
    a0 = s0;                                                    // 0x005e8b64: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x005e8b68: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x005e8b6c: addiu $a1, $zero, -1
    func_00610370();  // 610370                                 // 0x005e8b70: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005e8b74: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x005e8b78: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x005e8b7c: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x005e8b80: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x005e8b84: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005e8b88: jal 0x57b350
    a1 = 0x1e;                                                  // 0x005e8b8c: addiu $a1, $zero, 0x1e
    func_00615c90();  // 615c90                                 // 0x005e8b90: jal 0x615c90
    a0 = s0;                                                    // 0x005e8b94: move $a0, $s0
    a0 = 7;                                                     // 0x005e8b98: addiu $a0, $zero, 7
    v1 = 2;                                                     // 0x005e8b9c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005e8ba0: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005e8ba4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e8ba8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e8bac: sb $zero, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8bb0: ld $ra, 0x10($sp)
label_0x5e8bb4:
    s0 = *(vec128_t*)(sp);                                      // 0x005e8bb4: lq $s0, 0($sp)
    return;                                                     // 0x005e8bb8: jr $ra
    sp = sp + 0x20;                                             // 0x005e8bbc: addiu $sp, $sp, 0x20
}