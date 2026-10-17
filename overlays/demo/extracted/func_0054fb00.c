/** @category game/ui @status complete @author caprado */
void func_0054fb00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054fb00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054fb04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fb08: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 2);                                  // 0x0054fb0c: lb $a2, 2($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x0054fb10: sltiu $at, $a2, 6
    if (at == 0) goto label_0x54fe48;                           // 0x0054fb14: beqz $at, 0x54fe48
    s0 = a0;                                                    // 0x0054fb18: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x0054fb1c: lui $a1, 0x57
    v1 = a2 << 2;                                               // 0x0054fb20: sll $v1, $a2, 2
    a1 = 0x0056c0f0;  // a1 + -0x3f10                           // 0x0054fb24: addiu $a1, $a1, -0x3f10
    v1 = v1 + a1;                                               // 0x0054fb28: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0054fb2c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054fb30: jr $v1
    /* nop */                                                   // 0x0054fb34: nop 
label_0x54fb38:
    v0 = a2 + 1;                                                // 0x0054fb38: addiu $v0, $a2, 1
    a0 = 0xe;                                                   // 0x0054fb3c: addiu $a0, $zero, 0xe
    func_001b7a70();  // 1b7a70                                 // 0x0054fb40: jal 0x1b7a70
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054fb44: sb $v0, 2($s0)
    if (v0 == 0) goto label_0x54fb5c;                           // 0x0054fb48: beqz $v0, 0x54fb5c
    /* nop */                                                   // 0x0054fb4c: nop 
    v0 = 1;                                                     // 0x0054fb50: addiu $v0, $zero, 1
    goto label_0x54fbac;                                        // 0x0054fb54: b 0x54fbac
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fb58: sh $v0, 8($s0)
label_0x54fb5c:
    v0 = 0x96;                                                  // 0x0054fb5c: addiu $v0, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fb60: sh $v0, 8($s0)
    func_0034e3e0();  // 34e3e0                                 // 0x0054fb64: jal 0x34e3e0
    a0 = *(int32_t*)((s0) + 0x210);                             // 0x0054fb68: lw $a0, 0x210($s0)
    v0 = *(int32_t*)((s0) + 0x210);                             // 0x0054fb6c: lw $v0, 0x210($s0)
    if (v0 != 0) goto label_0x54fb98;                           // 0x0054fb70: bnez $v0, 0x54fb98
    a2 = 0x57 << 16;                                            // 0x0054fb74: lui $a2, 0x57
    a2 = 0x57 << 16;                                            // 0x0054fb78: lui $a2, 0x57
    a0 = 0;                                                     // 0x0054fb7c: move $a0, $zero
    a2 = 0x0056c0b0;  // a2 + -0x3f50                           // 0x0054fb80: addiu $a2, $a2, -0x3f50
    a1 = 0;                                                     // 0x0054fb84: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0054fb88: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0054fb8c: move $a3, $zero
    goto label_0x54fbb0;                                        // 0x0054fb90: b 0x54fbb0
    v0 = *(int32_t*)((s0) + 0x210);                             // 0x0054fb94: lw $v0, 0x210($s0)
label_0x54fb98:
    a0 = 0;                                                     // 0x0054fb98: move $a0, $zero
    a2 = 0x0056c0d0;  // a2 + -0x3f30                           // 0x0054fb9c: addiu $a2, $a2, -0x3f30
    a1 = 0;                                                     // 0x0054fba0: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0054fba4: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0054fba8: move $a3, $zero
label_0x54fbac:
    v0 = *(int32_t*)((s0) + 0x210);                             // 0x0054fbac: lw $v0, 0x210($s0)
label_0x54fbb0:
    a0 = 8;                                                     // 0x0054fbb0: addiu $a0, $zero, 8
    v0 = v0 ^ 1;                                                // 0x0054fbb4: xori $v0, $v0, 1
    func_001bb9e0();  // 1bb9e0                                 // 0x0054fbb8: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x210) = v0;                            // 0x0054fbbc: sw $v0, 0x210($s0)
    goto label_0x54fe4c;                                        // 0x0054fbc0: b 0x54fe4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054fbc4: ld $ra, 0x10($sp)
label_0x54fbc8:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054fbc8: lh $v0, 8($s0)
    a0 = 0xe;                                                   // 0x0054fbcc: addiu $a0, $zero, 0xe
    v0 = v0 + -1;                                               // 0x0054fbd0: addiu $v0, $v0, -1
    func_001b7a70();  // 1b7a70                                 // 0x0054fbd4: jal 0x1b7a70
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fbd8: sh $v0, 8($s0)
    if (v0 == 0) goto label_0x54fc08;                           // 0x0054fbdc: beqz $v0, 0x54fc08
    /* nop */                                                   // 0x0054fbe0: nop 
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054fbe4: lh $v0, 8($s0)
    if (v0 > 0) goto label_0x54fc6c;                            // 0x0054fbe8: bgtz $v0, 0x54fc6c
    a0 = 8;                                                     // 0x0054fbec: addiu $a0, $zero, 8
    v0 = 0x3c0;                                                 // 0x0054fbf0: addiu $v0, $zero, 0x3c0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fbf4: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054fbf8: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054fbfc: addiu $v0, $v0, 1
    goto label_0x54fc68;                                        // 0x0054fc00: b 0x54fc68
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054fc04: sb $v0, 2($s0)
label_0x54fc08:
    func_0034d9d0();  // 34d9d0                                 // 0x0054fc08: jal 0x34d9d0
    /* nop */                                                   // 0x0054fc0c: nop 
    v1 = 2;                                                     // 0x0054fc10: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x54fc28;                          // 0x0054fc14: beq $v0, $v1, 0x54fc28
    /* nop */                                                   // 0x0054fc18: nop 
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054fc1c: lh $v0, 8($s0)
    if (v0 > 0) goto label_0x54fc68;                            // 0x0054fc20: bgtz $v0, 0x54fc68
    /* nop */                                                   // 0x0054fc24: nop 
label_0x54fc28:
    v1 = *(int32_t*)((s0) + 0x210);                             // 0x0054fc28: lw $v1, 0x210($s0)
    v0 = 1;                                                     // 0x0054fc2c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x54fc44;                          // 0x0054fc30: bne $v1, $v0, 0x54fc44
    v0 = 0x2b0;                                                 // 0x0054fc34: addiu $v0, $zero, 0x2b0
    v0 = 0x349;                                                 // 0x0054fc38: addiu $v0, $zero, 0x349
    goto label_0x54fc48;                                        // 0x0054fc3c: b 0x54fc48
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fc40: sh $v0, 8($s0)
label_0x54fc44:
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054fc44: sh $v0, 8($s0)
label_0x54fc48:
    func_001ae380();  // 1ae380                                 // 0x0054fc48: jal 0x1ae380
    a0 = 0;                                                     // 0x0054fc4c: move $a0, $zero
    a0 = 0x55 << 16;                                            // 0x0054fc50: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x0054fc54: jal 0x1af280
    a0 = 0x0054f3d0;  // a0 + -0xc30                            // 0x0054fc58: addiu $a0, $a0, -0xc30
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054fc5c: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054fc60: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054fc64: sb $v0, 2($s0)
label_0x54fc68:
    a0 = 8;                                                     // 0x0054fc68: addiu $a0, $zero, 8
label_0x54fc6c:
    func_001bb9e0();  // 1bb9e0                                 // 0x0054fc6c: jal 0x1bb9e0
    /* nop */                                                   // 0x0054fc70: nop 
    goto label_0x54fe48;                                        // 0x0054fc74: b 0x54fe48
    /* nop */                                                   // 0x0054fc78: nop 
label_0x54fc7c:
    v1 = *(int32_t*)((s0) + 0x5c);                              // 0x0054fc7c: lw $v1, 0x5c($s0)
    if (v1 == 0) goto label_0x54fcd4;                           // 0x0054fc80: beqz $v1, 0x54fcd4
    /* nop */                                                   // 0x0054fc84: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fc88: lh $v1, 8($s0)
    at = (v1 < 0x15) ? 1 : 0;                                   // 0x0054fc8c: slti $at, $v1, 0x15
    if (at != 0) goto label_0x54fcbc;                           // 0x0054fc90: bnez $at, 0x54fcbc
    at = (v1 < 2) ? 1 : 0;                                      // 0x0054fc94: slti $at, $v1, 2
    a2 = 0x14;                                                  // 0x0054fc98: addiu $a2, $zero, 0x14
    a0 = 0;                                                     // 0x0054fc9c: move $a0, $zero
    *(uint16_t*)((s0) + 8) = a2;                                // 0x0054fca0: sh $a2, 8($s0)
    func_001addd0();  // 1addd0                                 // 0x0054fca4: jal 0x1addd0
    a1 = 0;                                                     // 0x0054fca8: move $a1, $zero
    func_001bb9e0();  // 1bb9e0                                 // 0x0054fcac: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054fcb0: addiu $a0, $zero, 7
    goto label_0x54fccc;                                        // 0x0054fcb4: b 0x54fccc
    v1 = 4;                                                     // 0x0054fcb8: addiu $v1, $zero, 4
label_0x54fcbc:
    if (at == 0) goto label_0x54fcc8;                           // 0x0054fcbc: beqz $at, 0x54fcc8
    v1 = 1;                                                     // 0x0054fcc0: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fcc4: sh $v1, 8($s0)
label_0x54fcc8:
    v1 = 4;                                                     // 0x0054fcc8: addiu $v1, $zero, 4
label_0x54fccc:
    goto label_0x54fe48;                                        // 0x0054fccc: b 0x54fe48
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054fcd0: sb $v1, 2($s0)
label_0x54fcd4:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fcd4: lh $v1, 8($s0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0054fcd8: slti $at, $v1, 2
    if (at != 0) goto label_0x54fcf4;                           // 0x0054fcdc: bnez $at, 0x54fcf4
    /* nop */                                                   // 0x0054fce0: nop 
    func_0054f250();  // 54f250                                 // 0x0054fce4: jal 0x54f250
    /* nop */                                                   // 0x0054fce8: nop 
    if (v0 != 0) goto label_0x54fe48;                           // 0x0054fcec: bnez $v0, 0x54fe48
    /* nop */                                                   // 0x0054fcf0: nop 
label_0x54fcf4:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fcf4: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054fcf8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fcfc: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054fd00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054fd04: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fd28;                            // 0x0054fd08: bgtz $v1, 0x54fd28
    a0 = s0;                                                    // 0x0054fd0c: move $a0, $s0
    func_0054fa50();  // 54fa50                                 // 0x0054fd10: jal 0x54fa50
    /* nop */                                                   // 0x0054fd14: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054fd18: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054fd1c: addiu $v1, $v1, 1
    goto label_0x54fe48;                                        // 0x0054fd20: b 0x54fe48
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054fd24: sb $v1, 2($s0)
label_0x54fd28:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fd28: lh $v1, 8($s0)
    a2 = 0x14;                                                  // 0x0054fd2c: addiu $a2, $zero, 0x14
    if (v1 != a2) goto label_0x54fe48;                          // 0x0054fd30: bne $v1, $a2, 0x54fe48
    a0 = 0;                                                     // 0x0054fd34: move $a0, $zero
    func_001addd0();  // 1addd0                                 // 0x0054fd38: jal 0x1addd0
    a1 = 0;                                                     // 0x0054fd3c: move $a1, $zero
    func_001bb9e0();  // 1bb9e0                                 // 0x0054fd40: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054fd44: addiu $a0, $zero, 7
    goto label_0x54fe48;                                        // 0x0054fd48: b 0x54fe48
    /* nop */                                                   // 0x0054fd4c: nop 
label_0x54fd50:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fd50: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054fd54: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fd58: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054fd5c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054fd60: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fe48;                            // 0x0054fd64: bgtz $v1, 0x54fe48
    /* nop */                                                   // 0x0054fd68: nop 
    func_001bbab0();  // 1bbab0                                 // 0x0054fd6c: jal 0x1bbab0
    /* nop */                                                   // 0x0054fd70: nop 
    a0 = 0x55 << 16;                                            // 0x0054fd74: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x0054fd78: jal 0x1af2f0
    a0 = 0x0054f3d0;  // a0 + -0xc30                            // 0x0054fd7c: addiu $a0, $a0, -0xc30
    a0 = *(int32_t*)((s0) + 0x5c);                              // 0x0054fd80: lw $a0, 0x5c($s0)
    v1 = 1;                                                     // 0x0054fd84: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x54fda0;                          // 0x0054fd88: bne $a0, $v1, 0x54fda0
    a0 = s0;                                                    // 0x0054fd8c: move $a0, $s0
    func_0054f1e0();  // 54f1e0                                 // 0x0054fd90: jal 0x54f1e0
    /* nop */                                                   // 0x0054fd94: nop 
    goto label_0x54fe48;                                        // 0x0054fd98: b 0x54fe48
    /* nop */                                                   // 0x0054fd9c: nop 
label_0x54fda0:
    v1 = *(int32_t*)((s0) + 0x210);                             // 0x0054fda0: lw $v1, 0x210($s0)
    if (v1 != 0) goto label_0x54fdbc;                           // 0x0054fda4: bnez $v1, 0x54fdbc
    a0 = s0;                                                    // 0x0054fda8: move $a0, $s0
    func_0054f1c0();  // 54f1c0                                 // 0x0054fdac: jal 0x54f1c0
    a0 = s0;                                                    // 0x0054fdb0: move $a0, $s0
    goto label_0x54fe48;                                        // 0x0054fdb4: b 0x54fe48
    /* nop */                                                   // 0x0054fdb8: nop 
label_0x54fdbc:
    func_0054f1e0();  // 54f1e0                                 // 0x0054fdbc: jal 0x54f1e0
    /* nop */                                                   // 0x0054fdc0: nop 
    goto label_0x54fe48;                                        // 0x0054fdc4: b 0x54fe48
    /* nop */                                                   // 0x0054fdc8: nop 
label_0x54fdcc:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fdcc: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054fdd0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fdd4: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054fdd8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054fddc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fe48;                            // 0x0054fde0: bgtz $v1, 0x54fe48
    /* nop */                                                   // 0x0054fde4: nop 
    func_001adbe0();  // 1adbe0                                 // 0x0054fde8: jal 0x1adbe0
    /* nop */                                                   // 0x0054fdec: nop 
    func_0054fa50();  // 54fa50                                 // 0x0054fdf0: jal 0x54fa50
    a0 = s0;                                                    // 0x0054fdf4: move $a0, $s0
    a0 = 0x55 << 16;                                            // 0x0054fdf8: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x0054fdfc: jal 0x1af2f0
    a0 = 0x0054f3d0;  // a0 + -0xc30                            // 0x0054fe00: addiu $a0, $a0, -0xc30
    v1 = 2;                                                     // 0x0054fe04: addiu $v1, $zero, 2
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fe08: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054fe0c: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054fe10: addiu $v1, $v1, 1
    goto label_0x54fe48;                                        // 0x0054fe14: b 0x54fe48
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054fe18: sb $v1, 2($s0)
label_0x54fe1c:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fe1c: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054fe20: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fe24: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054fe28: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054fe2c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fe48;                            // 0x0054fe30: bgtz $v1, 0x54fe48
    /* nop */                                                   // 0x0054fe34: nop 
    func_001bbab0();  // 1bbab0                                 // 0x0054fe38: jal 0x1bbab0
    /* nop */                                                   // 0x0054fe3c: nop 
    func_0054f1e0();  // 54f1e0                                 // 0x0054fe40: jal 0x54f1e0
    a0 = s0;                                                    // 0x0054fe44: move $a0, $s0
label_0x54fe48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054fe48: ld $ra, 0x10($sp)
label_0x54fe4c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054fe4c: lq $s0, 0($sp)
    return;                                                     // 0x0054fe50: jr $ra
    sp = sp + 0x20;                                             // 0x0054fe54: addiu $sp, $sp, 0x20
}