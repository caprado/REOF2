void func_006cc268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006cc268: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006cc26c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006cc270: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006cc274: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006cc278: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc27c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006cc280: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006cc284: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006cc288: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006cc28c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006cc290: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006cc294: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006cc298: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006cc29c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006cc2a0: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006cc2a4: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6cc348;                           // 0x006cc2a8: beqz $v0, 0x6cc348
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006cc2ac: sd $ra, 0x48($sp)
    s2 = 0x9f8 << 16;                                           // 0x006cc2b0: lui $s2, 0x9f8
    fp = 0xff00 << 16;                                          // 0x006cc2b4: lui $fp, 0xff00
    s7 = -0x2000;                                               // 0x006cc2b8: addiu $s7, $zero, -0x2000
    s6 = -0x100;                                                // 0x006cc2bc: addiu $s6, $zero, -0x100
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006cc2c0: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006cc2c4: subu $a0, $s0, $s5
label_0x6cc2c8:
    a1 = s4;                                                    // 0x006cc2c8: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006cc2cc: jal 0x6d7a78
    a2 = s3;                                                    // 0x006cc2d0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6cc33c; }          // 0x006cc2d4: blezl $v0, 0x6cc33c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc2d8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006cc2dc: lw $v0, 0($s0)
    a1 = 0xff << 16;                                            // 0x006cc2e0: lui $a1, 0xff
    a0 = v0 << 0x10;                                            // 0x006cc2e4: sll $a0, $v0, 0x10
    v1 = v0 >> 8;                                               // 0x006cc2e8: sra $v1, $v0, 8
    a0 = a0 & a1;                                               // 0x006cc2ec: and $a0, $a0, $a1
    a1 = v0 << 8;                                               // 0x006cc2f0: sll $a1, $v0, 8
    v1 = v1 & 0xff;                                             // 0x006cc2f4: andi $v1, $v1, 0xff
    a1 = a1 & fp;                                               // 0x006cc2f8: and $a1, $a1, $fp
    a0 = a0 | v1;                                               // 0x006cc2fc: or $a0, $a0, $v1
    v0 = v0 >> 0x10;                                            // 0x006cc300: sra $v0, $v0, 0x10
    v0 = v0 & 0xff00;                                           // 0x006cc304: andi $v0, $v0, 0xff00
    a0 = a0 | a1;                                               // 0x006cc308: or $a0, $a0, $a1
    a0 = a0 | v0;                                               // 0x006cc30c: or $a0, $a0, $v0
    v1 = a0 << 0xd;                                             // 0x006cc310: sll $v1, $a0, 0xd
    a0 = (unsigned)a0 >> 0x13;                                  // 0x006cc314: srl $a0, $a0, 0x13
    v1 = v1 & s7;                                               // 0x006cc318: and $v1, $v1, $s7
    v1 = v1 | a0;                                               // 0x006cc31c: or $v1, $v1, $a0
    v0 = v1 << 8;                                               // 0x006cc320: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006cc324: srl $v1, $v1, 0x18
    v0 = v0 & s6;                                               // 0x006cc328: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006cc32c: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006cc330: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006cc334: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006cc338: addiu $s0, $s0, 4
label_0x6cc33c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc33c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6cc2c8;                           // 0x006cc340: bnez $v0, 0x6cc2c8
    a0 = s0 - s5;                                               // 0x006cc344: subu $a0, $s0, $s5
label_0x6cc348:
    s0 = *(int64_t*)(sp);                                       // 0x006cc348: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006cc34c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006cc350: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006cc354: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006cc358: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006cc35c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006cc360: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006cc364: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006cc368: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006cc36c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006cc370: ld $ra, 0x48($sp)
    return;                                                     // 0x006cc374: jr $ra
    sp = sp + 0x50;                                             // 0x006cc378: addiu $sp, $sp, 0x50
}