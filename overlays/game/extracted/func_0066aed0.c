void func_0066aed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066aed0: addiu $sp, $sp, -0x20
    a1 = 0x72 << 16;                                            // 0x0066aed4: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066aed8: sd $ra, 0x10($sp)
    v0 = 5;                                                     // 0x0066aedc: addiu $v0, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x0066aee0: sq $s0, 0($sp)
    a1 = 0x00721480;  // a1 + 0x1480                            // 0x0066aee4: addiu $a1, $a1, 0x1480
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x0066aee8: sb $v0, 8($a0)
    v1 = 0xff;                                                  // 0x0066aeec: addiu $v1, $zero, 0xff
    a3 = *(uint8_t*)((a0) + 0xd3b);                             // 0x0066aef0: lbu $a3, 0xd3b($a0)
    v0 = *(uint8_t*)((a0) + 0xd3c);                             // 0x0066aef4: lbu $v0, 0xd3c($a0)
    a2 = a3 << 1;                                               // 0x0066aef8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0066aefc: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x0066af00: sll $a2, $a2, 1
    a1 = a1 + a2;                                               // 0x0066af04: addu $a1, $a1, $a2
    v0 = v0 + a1;                                               // 0x0066af08: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x0066af0c: lbu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x0066af10: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0066af14: sb $v1, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0066af18: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x0066af1c: lbu $v0, 9($a0)
    if (v0 != v1) goto label_0x66af64;                          // 0x0066af20: bne $v0, $v1, 0x66af64
    s0 = a0;                                                    // 0x0066af24: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x0066af28: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0066af2c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0066af30: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x0066af34: andi $v1, $v1, 3
    v0 = 0x72 << 16;                                            // 0x0066af38: lui $v0, 0x72
    *(uint8_t*)((s0) + 0xd3b) = v1;                             // 0x0066af3c: sb $v1, 0xd3b($s0)
    v0 = 0x00721480;  // v0 + 0x1480                            // 0x0066af40: addiu $v0, $v0, 0x1480
    *(uint8_t*)((s0) + 0xd3c) = 0;                              // 0x0066af44: sb $zero, 0xd3c($s0)
    a0 = *(uint8_t*)((s0) + 0xd3b);                             // 0x0066af48: lbu $a0, 0xd3b($s0)
    v1 = a0 << 1;                                               // 0x0066af4c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0066af50: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0066af54: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0066af58: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066af5c: lbu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0066af60: sb $v0, 9($s0)
label_0x66af64:
    v0 = *(uint8_t*)((s0) + 0xd3c);                             // 0x0066af64: lbu $v0, 0xd3c($s0)
    v0 = v0 + 1;                                                // 0x0066af68: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xd3c) = v0;                             // 0x0066af6c: sb $v0, 0xd3c($s0)
    v0 = *(uint8_t*)((s0) + 0xd3c);                             // 0x0066af70: lbu $v0, 0xd3c($s0)
    at = (v0 < 6) ? 1 : 0;                                      // 0x0066af74: slti $at, $v0, 6
    if (at == 0) goto label_0x66af84;                           // 0x0066af78: beqz $at, 0x66af84
    a0 = 1;                                                     // 0x0066af7c: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0xd3c) = 0;                              // 0x0066af80: sb $zero, 0xd3c($s0)
label_0x66af84:
    func_001ae5c0();  // 1ae5c0                                 // 0x0066af84: jal 0x1ae5c0
    /* nop */                                                   // 0x0066af88: nop 
    v1 = v0 & 0xffff;                                           // 0x0066af8c: andi $v1, $v0, 0xffff
    a0 = s0 + 0xc60;                                            // 0x0066af90: addiu $a0, $s0, 0xc60
    v0 = 0x75 << 16;                                            // 0x0066af94: lui $v0, 0x75
    v1 = v1 & 7;                                                // 0x0066af98: andi $v1, $v1, 7
    v0 = 0x00753bf0;  // v0 + 0x3bf0                            // 0x0066af9c: addiu $v0, $v0, 0x3bf0
    v1 = v1 << 1;                                               // 0x0066afa0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0066afa4: addu $v0, $v0, $v1
    a1 = s0 + 0x38;                                             // 0x0066afa8: addiu $a1, $s0, 0x38
    v0 = *(uint16_t*)(v0);                                      // 0x0066afac: lhu $v0, 0($v0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0066afb0: sh $v0, 0xc($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x0066afb4: lb $a2, 0xcb6($s0)
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x0066afb8: lb $t0, 0xbb5($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x0066afbc: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x0066afc0: jal 0x610570
    a3 = 0;                                                     // 0x0066afc4: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x0066afc8: sb $v0, 0xcb7($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066afcc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066afd0: lq $s0, 0($sp)
    return;                                                     // 0x0066afd4: jr $ra
    sp = sp + 0x20;                                             // 0x0066afd8: addiu $sp, $sp, 0x20
}