void func_006af1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a2 < 0x4d) ? 1 : 0;                                   // 0x006af1c0: slti $v0, $a2, 0x4d
    t2 = 0x4c;                                                  // 0x006af1c4: addiu $t2, $zero, 0x4c
    if (v0 != 0) t2 = a2;                                       // 0x006af1c8: movn $t2, $a2, $v0
    a3 = a0;                                                    // 0x006af1cc: move $a3, $a0
    v0 = (t2 < 5) ? 1 : 0;                                      // 0x006af1d0: slti $v0, $t2, 5
    if (v0 != 0) goto label_0x6af26c;                           // 0x006af1d4: bnez $v0, 0x6af26c
    t3 = 0;                                                     // 0x006af1d8: move $t3, $zero
    t4 = 0x70 << 16;                                            // 0x006af1dc: lui $t4, 0x70
label_0x6af1e0:
    v0 = *(uint8_t*)(a3);                                       // 0x006af1e0: lbu $v0, 0($a3)
    t0 = t4 + 0x3d18;                                           // 0x006af1e4: addiu $t0, $t4, 0x3d18
    t1 = -1;                                                    // 0x006af1e8: addiu $t1, $zero, -1
    v0 = v0 + t0;                                               // 0x006af1ec: addu $v0, $v0, $t0
    a0 = *(int8_t*)(v0);                                        // 0x006af1f0: lb $a0, 0($v0)
    if (a0 == t1) goto label_0x6af2e0;                          // 0x006af1f4: beq $a0, $t1, 0x6af2e0
    a2 = a0 << 0x12;                                            // 0x006af1f8: sll $a2, $a0, 0x12
    v0 = *(uint8_t*)((a3) + 1);                                 // 0x006af1fc: lbu $v0, 1($a3)
    v0 = v0 + t0;                                               // 0x006af200: addu $v0, $v0, $t0
    a0 = *(int8_t*)(v0);                                        // 0x006af204: lb $a0, 0($v0)
    if (a0 == t1) goto label_0x6af2e0;                          // 0x006af208: beq $a0, $t1, 0x6af2e0
    v0 = a0 << 0xc;                                             // 0x006af20c: sll $v0, $a0, 0xc
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006af210: lbu $v1, 2($a3)
    v1 = v1 + t0;                                               // 0x006af214: addu $v1, $v1, $t0
    a0 = *(int8_t*)(v1);                                        // 0x006af218: lb $a0, 0($v1)
    if (a0 == t1) goto label_0x6af2e0;                          // 0x006af21c: beq $a0, $t1, 0x6af2e0
    a2 = a2 | v0;                                               // 0x006af220: or $a2, $a2, $v0
    v1 = *(uint8_t*)((a3) + 3);                                 // 0x006af224: lbu $v1, 3($a3)
    v0 = a0 << 6;                                               // 0x006af228: sll $v0, $a0, 6
    v1 = v1 + t0;                                               // 0x006af22c: addu $v1, $v1, $t0
    a0 = *(int8_t*)(v1);                                        // 0x006af230: lb $a0, 0($v1)
    if (a0 == t1) goto label_0x6af2e0;                          // 0x006af234: beq $a0, $t1, 0x6af2e0
    a2 = a2 | v0;                                               // 0x006af238: or $a2, $a2, $v0
    a2 = a2 | a0;                                               // 0x006af23c: or $a2, $a2, $a0
    t2 = t2 + -4;                                               // 0x006af240: addiu $t2, $t2, -4
    v0 = a2 >> 0x10;                                            // 0x006af244: sra $v0, $a2, 0x10
    v1 = a2 >> 8;                                               // 0x006af248: sra $v1, $a2, 8
    *(uint8_t*)(a1) = v0;                                       // 0x006af24c: sb $v0, 0($a1)
    a3 = a3 + 4;                                                // 0x006af250: addiu $a3, $a3, 4
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x006af254: sb $v1, 1($a1)
    t3 = t3 + 3;                                                // 0x006af258: addiu $t3, $t3, 3
    *(uint8_t*)((a1) + 2) = a2;                                 // 0x006af25c: sb $a2, 2($a1)
    v0 = (t2 < 5) ? 1 : 0;                                      // 0x006af260: slti $v0, $t2, 5
    if (v0 == 0) goto label_0x6af1e0;                           // 0x006af264: beqz $v0, 0x6af1e0
    a1 = a1 + 3;                                                // 0x006af268: addiu $a1, $a1, 3
label_0x6af26c:
    v0 = 4;                                                     // 0x006af26c: addiu $v0, $zero, 4
    if (t2 != v0) goto label_0x6af2e0;                          // 0x006af270: bne $t2, $v0, 0x6af2e0
    v1 = 0x70 << 16;                                            // 0x006af274: lui $v1, 0x70
    v0 = *(uint8_t*)(a3);                                       // 0x006af278: lbu $v0, 0($a3)
    t1 = 0x00703d18;  // v1 + 0x3d18                            // 0x006af27c: addiu $t1, $v1, 0x3d18
    t2 = -1;                                                    // 0x006af280: addiu $t2, $zero, -1
    v0 = v0 + t1;                                               // 0x006af284: addu $v0, $v0, $t1
    a0 = *(int8_t*)(v0);                                        // 0x006af288: lb $a0, 0($v0)
    if (a0 == t2) goto label_0x6af2e0;                          // 0x006af28c: beq $a0, $t2, 0x6af2e0
    a2 = a0 << 0x12;                                            // 0x006af290: sll $a2, $a0, 0x12
    v0 = *(uint8_t*)((a3) + 1);                                 // 0x006af294: lbu $v0, 1($a3)
    v0 = v0 + t1;                                               // 0x006af298: addu $v0, $v0, $t1
    a0 = *(int8_t*)(v0);                                        // 0x006af29c: lb $a0, 0($v0)
    if (a0 == t2) goto label_0x6af2e0;                          // 0x006af2a0: beq $a0, $t2, 0x6af2e0
    v0 = a0 << 0xc;                                             // 0x006af2a4: sll $v0, $a0, 0xc
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006af2a8: lbu $v1, 2($a3)
    t0 = 0x3d;                                                  // 0x006af2ac: addiu $t0, $zero, 0x3d
    if (v1 != t0) goto label_0x6af2cc;                          // 0x006af2b0: bne $v1, $t0, 0x6af2cc
    a2 = a2 | v0;                                               // 0x006af2b4: or $a2, $a2, $v0
    v0 = *(uint8_t*)((a3) + 3);                                 // 0x006af2b8: lbu $v0, 3($a3)
    if (v0 != t0) goto label_0x6af2e0;                          // 0x006af2bc: bne $v0, $t0, 0x6af2e0
    t3 = t3 + 1;                                                // 0x006af2c0: addiu $t3, $t3, 1
    goto label_0x6af318;                                        // 0x006af2c4: b 0x6af318
    v1 = a2 >> 0x10;                                            // 0x006af2c8: sra $v1, $a2, 0x10
label_0x6af2cc:
    v0 = *(uint8_t*)((a3) + 2);                                 // 0x006af2cc: lbu $v0, 2($a3)
    v0 = v0 + t1;                                               // 0x006af2d0: addu $v0, $v0, $t1
    a0 = *(int8_t*)(v0);                                        // 0x006af2d4: lb $a0, 0($v0)
    if (a0 != t2) goto label_0x6af2e8;                          // 0x006af2d8: bne $a0, $t2, 0x6af2e8
    v0 = a0 << 6;                                               // 0x006af2dc: sll $v0, $a0, 6
label_0x6af2e0:
    return;                                                     // 0x006af2e0: jr $ra
    v0 = -1;                                                    // 0x006af2e4: addiu $v0, $zero, -1
label_0x6af2e8:
    v1 = *(uint8_t*)((a3) + 3);                                 // 0x006af2e8: lbu $v1, 3($a3)
    if (v1 == t0) goto label_0x6af310;                          // 0x006af2ec: beq $v1, $t0, 0x6af310
    a2 = a2 | v0;                                               // 0x006af2f0: or $a2, $a2, $v0
    v0 = v1;                                                    // 0x006af2f4: move $v0, $v1
    v0 = v0 + t1;                                               // 0x006af2f8: addu $v0, $v0, $t1
    a0 = *(int8_t*)(v0);                                        // 0x006af2fc: lb $a0, 0($v0)
    if (a0 == t2) goto label_0x6af2e0;                          // 0x006af300: beq $a0, $t2, 0x6af2e0
    a2 = a2 | a0;                                               // 0x006af304: or $a2, $a2, $a0
    goto label_0x6af314;                                        // 0x006af308: b 0x6af314
    t3 = t3 + 3;                                                // 0x006af30c: addiu $t3, $t3, 3
label_0x6af310:
    t3 = t3 + 2;                                                // 0x006af310: addiu $t3, $t3, 2
label_0x6af314:
    v1 = a2 >> 0x10;                                            // 0x006af314: sra $v1, $a2, 0x10
label_0x6af318:
    a0 = a2 >> 8;                                               // 0x006af318: sra $a0, $a2, 8
    *(uint8_t*)((a1) + 2) = a2;                                 // 0x006af31c: sb $a2, 2($a1)
    v0 = t3;                                                    // 0x006af320: move $v0, $t3
    *(uint8_t*)(a1) = v1;                                       // 0x006af324: sb $v1, 0($a1)
    return;                                                     // 0x006af328: jr $ra
    *(uint8_t*)((a1) + 1) = a0;                                 // 0x006af32c: sb $a0, 1($a1)
}