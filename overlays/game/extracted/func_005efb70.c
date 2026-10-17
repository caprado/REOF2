void func_005efb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x005efb70: sb $zero, 0xc4a($a0)
    v0 = 0x00249b48;  // gp-0x75a8                              // 0x005efb74: addiu $v0, $gp, -0x75a8
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005efb78: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x005efb7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005efb80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005efb84: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005efb88: jr $v0
    /* nop */                                                   // 0x005efb8c: nop 
    sp = sp + -0x20;                                            // 0x005efb90: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005efb94: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005efb98: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005efb9c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005efba0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005efba4: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x005efba8: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005efbac: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005efbb0: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005efbb4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005efbb8: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005efbbc: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005efbc0: lbu $v1, 0xa($a0)
    if (v1 == 0) goto label_0x5efbd4;                           // 0x005efbc4: beqz $v1, 0x5efbd4
    s0 = a0;                                                    // 0x005efbc8: move $s0, $a0
    goto label_0x5efcc4;                                        // 0x005efbcc: b 0x5efcc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005efbd0: ld $ra, 0x10($sp)
label_0x5efbd4:
    v0 = v1 + 1;                                                // 0x005efbd4: addiu $v0, $v1, 1
    a0 = 0x76 << 16;                                            // 0x005efbd8: lui $a0, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005efbdc: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x005efbe0: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005efbe4: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x005efbe8: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005efbec: sb $zero, 1($s0)
    a0 = 0x00760673;  // a0 + 0x673                             // 0x005efbf0: addiu $a0, $a0, 0x673
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005efbf4: lbu $a2, 0xbb0($s0)
    v1 = 0x00760654;  // v1 + 0x654                             // 0x005efbf8: addiu $v1, $v1, 0x654
    v0 = 0x00760671;  // v0 + 0x671                             // 0x005efbfc: addiu $v0, $v0, 0x671
    a1 = a2 << 1;                                               // 0x005efc00: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005efc04: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005efc08: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x005efc0c: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x005efc10: addu $v1, $v1, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005efc14: lbu $a0, 0($a0)
    *(uint8_t*)(v1) = a0;                                       // 0x005efc18: sb $a0, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005efc1c: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x005efc20: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005efc24: addu $v1, $v1, $a0
    a1 = v1 << 5;                                               // 0x005efc28: sll $a1, $v1, 5
    v0 = v0 + a1;                                               // 0x005efc2c: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x005efc30: lbu $v0, 0($v0)
    if (v0 >= 0) goto label_0x5efc48;                           // 0x005efc34: bgez $v0, 0x5efc48
    v1 = v0 & 7;                                                // 0x005efc38: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x5efc48;                           // 0x005efc3c: beqz $v1, 0x5efc48
    /* nop */                                                   // 0x005efc40: nop 
    v1 = v1 + -8;                                               // 0x005efc44: addiu $v1, $v1, -8
label_0x5efc48:
    v0 = 0x76 << 16;                                            // 0x005efc48: lui $v0, 0x76
    a0 = s0;                                                    // 0x005efc4c: move $a0, $s0
    v0 = 0x0076066e;  // v0 + 0x66e                             // 0x005efc50: addiu $v0, $v0, 0x66e
    v0 = v0 + a1;                                               // 0x005efc54: addu $v0, $v0, $a1
    a1 = 0;                                                     // 0x005efc58: move $a1, $zero
    func_005f0d10();  // 5f0d10                                 // 0x005efc5c: jal 0x5f0d10
    *(uint16_t*)(v0) = v1;                                      // 0x005efc60: sh $v1, 0($v0)
    func_0055efb0();  // 55efb0                                 // 0x005efc64: jal 0x55efb0
    a0 = s0;                                                    // 0x005efc68: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x005efc6c: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x005efc70: addiu $a1, $zero, -1
    func_00610370();  // 610370                                 // 0x005efc74: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005efc78: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x005efc7c: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x005efc80: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x005efc84: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x005efc88: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005efc8c: jal 0x57b350
    a1 = 0x1e;                                                  // 0x005efc90: addiu $a1, $zero, 0x1e
    a1 = 0xff;                                                  // 0x005efc94: addiu $a1, $zero, 0xff
    a0 = 7;                                                     // 0x005efc98: addiu $a0, $zero, 7
    *(uint8_t*)((s0) + 0xce6) = a1;                             // 0x005efc9c: sb $a1, 0xce6($s0)
    v1 = 3;                                                     // 0x005efca0: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 0xce5) = a1;                             // 0x005efca4: sb $a1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = a1;                             // 0x005efca8: sb $a1, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = a1;                             // 0x005efcac: sb $a1, 0xce7($s0)
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005efcb0: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005efcb4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005efcb8: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005efcbc: sb $zero, 0xb($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005efcc0: ld $ra, 0x10($sp)
label_0x5efcc4:
    s0 = *(vec128_t*)(sp);                                      // 0x005efcc4: lq $s0, 0($sp)
    return;                                                     // 0x005efcc8: jr $ra
    sp = sp + 0x20;                                             // 0x005efccc: addiu $sp, $sp, 0x20
}