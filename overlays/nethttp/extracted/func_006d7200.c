void func_006d7200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d7200: addiu $sp, $sp, -0x40
    v1 = 0x80;                                                  // 0x006d7204: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d7208: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d720c: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d7210: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d7214: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d7218: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d721c: sd $ra, 0x30($sp)
    s0 = s1 + 0x18;                                             // 0x006d7220: addiu $s0, $s1, 0x18
    a1 = *(int32_t*)((s1) + 0x58);                              // 0x006d7224: lw $a1, 0x58($s1)
    v0 = s0 + a1;                                               // 0x006d7228: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = v1;                                       // 0x006d722c: sb $v1, 0($v0)
    v0 = *(int32_t*)((s1) + 0x58);                              // 0x006d7230: lw $v0, 0x58($s1)
    v0 = (v0 < 0x38) ? 1 : 0;                                   // 0x006d7234: slti $v0, $v0, 0x38
    if (v0 != 0) goto label_0x6d727c;                           // 0x006d7238: bnez $v0, 0x6d727c
    a1 = a1 + 1;                                                // 0x006d723c: addiu $a1, $a1, 1
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d7240: slti $v0, $a1, 0x40
    if (v0 == 0) goto label_0x6d7270;                           // 0x006d7244: beqz $v0, 0x6d7270
    a0 = s1;                                                    // 0x006d7248: move $a0, $s1
    /* nop */                                                   // 0x006d724c: nop 
label_0x6d7250:
    v1 = s0 + a1;                                               // 0x006d7250: addu $v1, $s0, $a1
    a1 = a1 + 1;                                                // 0x006d7254: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006d7258: sb $zero, 0($v1)
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d725c: slti $v0, $a1, 0x40
    /* nop */                                                   // 0x006d7260: nop 
    if (v0 != 0) goto label_0x6d7250;                           // 0x006d7264: bnez $v0, 0x6d7250
    /* nop */                                                   // 0x006d7268: nop 
    a0 = s1;                                                    // 0x006d726c: move $a0, $s1
label_0x6d7270:
    func_006d6e88();  // 6d6e88                                 // 0x006d7270: jal 0x6d6e88
    a1 = s0;                                                    // 0x006d7274: move $a1, $s0
    a1 = 0;                                                     // 0x006d7278: move $a1, $zero
label_0x6d727c:
    a2 = 0x38;                                                  // 0x006d727c: addiu $a2, $zero, 0x38
    a0 = s0 + a1;                                               // 0x006d7280: addu $a0, $s0, $a1
    a2 = a2 - a1;                                               // 0x006d7284: subu $a2, $a2, $a1
    func_00107c70();  // 107c70                                 // 0x006d7288: jal 0x107c70
    a1 = 0;                                                     // 0x006d728c: move $a1, $zero
    a3 = *(int32_t*)((s1) + 0x10);                              // 0x006d7290: lw $a3, 0x10($s1)
    a1 = s0;                                                    // 0x006d7294: move $a1, $s0
    a0 = s1;                                                    // 0x006d7298: move $a0, $s1
    a2 = (unsigned)a3 >> 0x18;                                  // 0x006d729c: srl $a2, $a3, 0x18
    v0 = (unsigned)a3 >> 8;                                     // 0x006d72a0: srl $v0, $a3, 8
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d72a4: srl $v1, $a3, 0x10
    *(uint8_t*)((s0) + 0x39) = v0;                              // 0x006d72a8: sb $v0, 0x39($s0)
    *(uint8_t*)((s0) + 0x3a) = v1;                              // 0x006d72ac: sb $v1, 0x3a($s0)
    *(uint8_t*)((s0) + 0x3b) = a2;                              // 0x006d72b0: sb $a2, 0x3b($s0)
    *(uint8_t*)((s0) + 0x38) = a3;                              // 0x006d72b4: sb $a3, 0x38($s0)
    a3 = *(int32_t*)((s1) + 0x14);                              // 0x006d72b8: lw $a3, 0x14($s1)
    a2 = (unsigned)a3 >> 0x18;                                  // 0x006d72bc: srl $a2, $a3, 0x18
    v0 = (unsigned)a3 >> 8;                                     // 0x006d72c0: srl $v0, $a3, 8
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d72c4: srl $v1, $a3, 0x10
    *(uint8_t*)((s0) + 0x3c) = a3;                              // 0x006d72c8: sb $a3, 0x3c($s0)
    *(uint8_t*)((s0) + 0x3d) = v0;                              // 0x006d72cc: sb $v0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3e) = v1;                              // 0x006d72d0: sb $v1, 0x3e($s0)
    func_006d6e88();  // 6d6e88                                 // 0x006d72d4: jal 0x6d6e88
    *(uint8_t*)((s0) + 0x3f) = a2;                              // 0x006d72d8: sb $a2, 0x3f($s0)
    s0 = s2;                                                    // 0x006d72dc: move $s0, $s2
    a3 = *(int32_t*)(s1);                                       // 0x006d72e0: lw $a3, 0($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d72e4: ld $ra, 0x30($sp)
    *(uint8_t*)(s0) = a3;                                       // 0x006d72e8: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d72ec: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d72f0: addiu $s0, $s0, 1
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d72f4: srl $v1, $a3, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006d72f8: sb $v0, 0($s0)
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d72fc: srl $a0, $a3, 0x18
    s0 = s0 + 1;                                                // 0x006d7300: addiu $s0, $s0, 1
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d7304: ld $s2, 0x20($sp)
    *(uint8_t*)(s0) = v1;                                       // 0x006d7308: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006d730c: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x006d7310: sb $a0, 0($s0)
    s0 = s0 + 1;                                                // 0x006d7314: addiu $s0, $s0, 1
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006d7318: lw $a3, 4($s1)
    *(uint8_t*)(s0) = a3;                                       // 0x006d731c: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d7320: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d7324: addiu $s0, $s0, 1
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d7328: srl $v1, $a3, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006d732c: sb $v0, 0($s0)
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d7330: srl $a0, $a3, 0x18
    s0 = s0 + 1;                                                // 0x006d7334: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006d7338: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006d733c: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x006d7340: sb $a0, 0($s0)
    s0 = s0 + 1;                                                // 0x006d7344: addiu $s0, $s0, 1
    a3 = *(int32_t*)((s1) + 8);                                 // 0x006d7348: lw $a3, 8($s1)
    *(uint8_t*)(s0) = a3;                                       // 0x006d734c: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d7350: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d7354: addiu $s0, $s0, 1
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d7358: srl $v1, $a3, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x006d735c: sb $v0, 0($s0)
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d7360: srl $a0, $a3, 0x18
    s0 = s0 + 1;                                                // 0x006d7364: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x006d7368: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x006d736c: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x006d7370: sb $a0, 0($s0)
    s0 = s0 + 1;                                                // 0x006d7374: addiu $s0, $s0, 1
    a3 = *(int32_t*)((s1) + 0xc);                               // 0x006d7378: lw $a3, 0xc($s1)
    *(uint8_t*)(s0) = a3;                                       // 0x006d737c: sb $a3, 0($s0)
    v0 = (unsigned)a3 >> 8;                                     // 0x006d7380: srl $v0, $a3, 8
    s0 = s0 + 1;                                                // 0x006d7384: addiu $s0, $s0, 1
    a0 = (unsigned)a3 >> 0x18;                                  // 0x006d7388: srl $a0, $a3, 0x18
    *(uint8_t*)(s0) = v0;                                       // 0x006d738c: sb $v0, 0($s0)
    v1 = (unsigned)a3 >> 0x10;                                  // 0x006d7390: srl $v1, $a3, 0x10
    s0 = s0 + 1;                                                // 0x006d7394: addiu $s0, $s0, 1
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x006d7398: sb $a0, 1($s0)
    *(uint8_t*)(s0) = v1;                                       // 0x006d739c: sb $v1, 0($s0)
    *(uint32_t*)((s1) + 0x58) = 0;                              // 0x006d73a0: sw $zero, 0x58($s1)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d73a4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d73a8: ld $s0, 0($sp)
    return;                                                     // 0x006d73ac: jr $ra
    sp = sp + 0x40;                                             // 0x006d73b0: addiu $sp, $sp, 0x40
}