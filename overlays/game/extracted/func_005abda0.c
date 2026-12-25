/** @category game/entity @status complete @author caprado */
void func_005abda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005abda0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005abda4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005abda8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005abdac: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005abdb0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005abdb4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005abdb8: move $s2, $a1
    s1 = a2;                                                    // 0x005abdbc: move $s1, $a2
    a0 = 1;                                                     // 0x005abdc0: addiu $a0, $zero, 1
    func_005abc00();  // 5abc00                                 // 0x005abdc4: jal 0x5abc00
    *(vec128_t*)(sp) = s0;                                      // 0x005abdc8: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5abedc;                           // 0x005abdcc: beqz $v0, 0x5abedc
    /* nop */                                                   // 0x005abdd0: nop 
    v1 = *(int32_t*)((s3) + 0x28);                              // 0x005abdd4: lw $v1, 0x28($s3)
    if (v1 == 0) goto label_0x5abde8;                           // 0x005abdd8: beqz $v1, 0x5abde8
    /* nop */                                                   // 0x005abddc: nop 
    goto label_0x5abdec;                                        // 0x005abde0: b 0x5abdec
    *(uint32_t*)((v0) + 0x2c) = v1;                             // 0x005abde4: sw $v1, 0x2c($v0)
label_0x5abde8:
    *(uint32_t*)((v0) + 0x2c) = 0;                              // 0x005abde8: sw $zero, 0x2c($v0)
label_0x5abdec:
    a0 = s1 & 0xff;                                             // 0x005abdec: andi $a0, $s1, 0xff
    v1 = 2;                                                     // 0x005abdf0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5abe74;                          // 0x005abdf4: beq $a0, $v1, 0x5abe74
    *(uint32_t*)((v0) + 8) = s3;                                // 0x005abdf8: sw $s3, 8($v0)
    v1 = 1;                                                     // 0x005abdfc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5abe48;                          // 0x005abe00: beq $a0, $v1, 0x5abe48
    v1 = 0x72 << 16;                                            // 0x005abe04: lui $v1, 0x72
    if (a0 == 0) goto label_0x5abe18;                           // 0x005abe08: beqz $a0, 0x5abe18
    v1 = 0x73 << 16;                                            // 0x005abe0c: lui $v1, 0x73
    goto label_0x5abea4;                                        // 0x005abe10: b 0x5abea4
    v1 = 1;                                                     // 0x005abe14: addiu $v1, $zero, 1
label_0x5abe18:
    a0 = s2 << 5;                                               // 0x005abe18: sll $a0, $s2, 5
    v1 = 0x00729490;  // v1 + -0x6b70                           // 0x005abe1c: addiu $v1, $v1, -0x6b70
    s0 = v1 + a0;                                               // 0x005abe20: addu $s0, $v1, $a0
    a0 = *(uint8_t*)((s0) + 0xe);                               // 0x005abe24: lbu $a0, 0xe($s0)
    v1 = 0x73 << 16;                                            // 0x005abe28: lui $v1, 0x73
    v1 = 0x0072d800;  // v1 + -0x2800                           // 0x005abe2c: addiu $v1, $v1, -0x2800
    a0 = a0 << 3;                                               // 0x005abe30: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005abe34: addu $v1, $v1, $a0
    *(uint32_t*)((v0) + 0x10) = v1;                             // 0x005abe38: sw $v1, 0x10($v0)
    v1 = *(uint8_t*)((s0) + 0x13);                              // 0x005abe3c: lbu $v1, 0x13($s0)
    goto label_0x5abea0;                                        // 0x005abe40: b 0x5abea0
    *(uint8_t*)((v0) + 0xd) = v1;                               // 0x005abe44: sb $v1, 0xd($v0)
label_0x5abe48:
    a0 = s2 << 5;                                               // 0x005abe48: sll $a0, $s2, 5
    v1 = 0x007214a0;  // v1 + 0x14a0                            // 0x005abe4c: addiu $v1, $v1, 0x14a0
    s0 = v1 + a0;                                               // 0x005abe50: addu $s0, $v1, $a0
    a0 = *(uint8_t*)((s0) + 0xe);                               // 0x005abe54: lbu $a0, 0xe($s0)
    v1 = 0x72 << 16;                                            // 0x005abe58: lui $v1, 0x72
    v1 = 0x00723b70;  // v1 + 0x3b70                            // 0x005abe5c: addiu $v1, $v1, 0x3b70
    a0 = a0 << 3;                                               // 0x005abe60: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005abe64: addu $v1, $v1, $a0
    *(uint32_t*)((v0) + 0x10) = v1;                             // 0x005abe68: sw $v1, 0x10($v0)
    goto label_0x5abea0;                                        // 0x005abe6c: b 0x5abea0
    *(uint8_t*)((v0) + 0xd) = s2;                               // 0x005abe70: sb $s2, 0xd($v0)
label_0x5abe74:
    v1 = 0x71 << 16;                                            // 0x005abe74: lui $v1, 0x71
    a0 = s2 << 5;                                               // 0x005abe78: sll $a0, $s2, 5
    v1 = 0x00717f20;  // v1 + 0x7f20                            // 0x005abe7c: addiu $v1, $v1, 0x7f20
    s0 = v1 + a0;                                               // 0x005abe80: addu $s0, $v1, $a0
    a0 = *(uint8_t*)((s0) + 0xe);                               // 0x005abe84: lbu $a0, 0xe($s0)
    v1 = 0x72 << 16;                                            // 0x005abe88: lui $v1, 0x72
    v1 = 0x007181a0;  // v1 + -0x7e60                           // 0x005abe8c: addiu $v1, $v1, -0x7e60
    a0 = a0 << 3;                                               // 0x005abe90: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x005abe94: addu $v1, $v1, $a0
    *(uint32_t*)((v0) + 0x10) = v1;                             // 0x005abe98: sw $v1, 0x10($v0)
    *(uint8_t*)((v0) + 0xd) = s2;                               // 0x005abe9c: sb $s2, 0xd($v0)
label_0x5abea0:
    v1 = 1;                                                     // 0x005abea0: addiu $v1, $zero, 1
label_0x5abea4:
    *(uint8_t*)((v0) + 0xc) = v1;                               // 0x005abea4: sb $v1, 0xc($v0)
    *(uint32_t*)((v0) + 0x14) = s0;                             // 0x005abea8: sw $s0, 0x14($v0)
    v1 = *(uint8_t*)(s0);                                       // 0x005abeac: lbu $v1, 0($s0)
    *(uint8_t*)((v0) + 0xe) = v1;                               // 0x005abeb0: sb $v1, 0xe($v0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005abeb4: lbu $v1, 1($s0)
    *(uint8_t*)((v0) + 0xf) = v1;                               // 0x005abeb8: sb $v1, 0xf($v0)
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x005abebc: lbu $v1, 0xc($s0)
    *(uint8_t*)((v0) + 0x19) = v1;                              // 0x005abec0: sb $v1, 0x19($v0)
    v1 = *(uint8_t*)((s0) + 0xd);                               // 0x005abec4: lbu $v1, 0xd($s0)
    *(uint8_t*)((v0) + 0x1a) = v1;                              // 0x005abec8: sb $v1, 0x1a($v0)
    *(uint8_t*)((v0) + 0x2a) = s1;                              // 0x005abecc: sb $s1, 0x2a($v0)
    *(uint8_t*)((v0) + 0x2b) = 0;                               // 0x005abed0: sb $zero, 0x2b($v0)
    *(uint8_t*)((v0) + 0x28) = 0;                               // 0x005abed4: sb $zero, 0x28($v0)
    *(uint8_t*)((v0) + 0x29) = 0;                               // 0x005abed8: sb $zero, 0x29($v0)
label_0x5abedc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005abedc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005abee0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005abee4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005abee8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005abeec: lq $s0, 0($sp)
    return;                                                     // 0x005abef0: jr $ra
    sp = sp + 0x50;                                             // 0x005abef4: addiu $sp, $sp, 0x50
}