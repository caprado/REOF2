void func_006eb158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb158: addiu $sp, $sp, -0x20
    a1 = 0x20;                                                  // 0x006eb15c: addiu $a1, $zero, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eb160: sd $s0, 0($sp)
    a2 = 0;                                                     // 0x006eb164: move $a2, $zero
    s0 = a0;                                                    // 0x006eb168: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb16c: sd $ra, 0x10($sp)
    func_006ec328();  // 6ec328                                 // 0x006eb170: jal 0x6ec328
    a3 = 0;                                                     // 0x006eb174: move $a3, $zero
    v1 = 2 << 16;                                               // 0x006eb178: lui $v1, 2
    v0 = v0 & v1;                                               // 0x006eb17c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6eb1bc;                           // 0x006eb180: bnez $v0, 0x6eb1bc
    v1 = 3;                                                     // 0x006eb184: addiu $v1, $zero, 3
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006eb188: lw $v1, 0x30($s0)
    v0 = 0x4000;                                                // 0x006eb18c: addiu $v0, $zero, 0x4000
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0x2c); goto label_0x6eb1cc; }  // 0x006eb190: bnel $v1, $v0, 0x6eb1cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb194: lw $a0, 0x2c($s0)
    a0 = s0;                                                    // 0x006eb198: move $a0, $s0
    a1 = 0x20;                                                  // 0x006eb19c: addiu $a1, $zero, 0x20
    a2 = 0;                                                     // 0x006eb1a0: move $a2, $zero
    func_006ec328();  // 6ec328                                 // 0x006eb1a4: jal 0x6ec328
    a3 = 0;                                                     // 0x006eb1a8: move $a3, $zero
    v1 = 4 << 16;                                               // 0x006eb1ac: lui $v1, 4
    v0 = v0 & v1;                                               // 0x006eb1b0: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6eb1c8;                           // 0x006eb1b4: beqz $v0, 0x6eb1c8
    v1 = 3;                                                     // 0x006eb1b8: addiu $v1, $zero, 3
label_0x6eb1bc:
    v0 = 1;                                                     // 0x006eb1bc: addiu $v0, $zero, 1
    goto label_0x6eb290;                                        // 0x006eb1c0: b 0x6eb290
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x006eb1c4: sw $v1, 0x2c($s0)
label_0x6eb1c8:
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006eb1c8: lw $a0, 0x2c($s0)
label_0x6eb1cc:
    v0 = a0 & 1;                                                // 0x006eb1cc: andi $v0, $a0, 1
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x54); goto label_0x6eb200; }  // 0x006eb1d0: bnezl $v0, 0x6eb200
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb1d4: lw $v0, 0x54($s0)
    v0 = a0 | 1;                                                // 0x006eb1d8: ori $v0, $a0, 1
    a1 = 1;                                                     // 0x006eb1dc: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006eb1e0: move $a0, $s0
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006eb1e4: sw $v0, 0x2c($s0)
    func_006f2d78();  // 6f2d78                                 // 0x006eb1e8: jal 0x6f2d78
    a2 = 0;                                                     // 0x006eb1ec: move $a2, $zero
    if (v0 > 0) { a0 = *(int32_t*)((s0) + 0x2c); goto label_0x6eb220; }  // 0x006eb1f0: bgtzl $v0, 0x6eb220
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb1f4: lw $a0, 0x2c($s0)
    goto label_0x6eb294;                                        // 0x006eb1f8: b 0x6eb294
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb1fc: ld $ra, 0x10($sp)
label_0x6eb200:
    v1 = *(int32_t*)((v0) + 0x10c);                             // 0x006eb200: lw $v1, 0x10c($v0)
    if (v1 == 0) goto label_0x6eb224;                           // 0x006eb204: beqz $v1, 0x6eb224
    v0 = a0 & 1;                                                // 0x006eb208: andi $v0, $a0, 1
    func_006f2e28();  // 6f2e28                                 // 0x006eb20c: jal 0x6f2e28
    a0 = s0;                                                    // 0x006eb210: move $a0, $s0
    if (v0 <= 0) goto label_0x6eb294;                           // 0x006eb214: blez $v0, 0x6eb294
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb218: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006eb21c: lw $a0, 0x2c($s0)
label_0x6eb220:
    v0 = a0 & 1;                                                // 0x006eb220: andi $v0, $a0, 1
label_0x6eb224:
    if (v0 == 0) goto label_0x6eb250;                           // 0x006eb224: beqz $v0, 0x6eb250
    a1 = 0x20;                                                  // 0x006eb228: addiu $a1, $zero, 0x20
    a0 = s0;                                                    // 0x006eb22c: move $a0, $s0
    a2 = 0;                                                     // 0x006eb230: move $a2, $zero
    func_006ec328();  // 6ec328                                 // 0x006eb234: jal 0x6ec328
    a3 = 0;                                                     // 0x006eb238: move $a3, $zero
    v1 = 4 << 16;                                               // 0x006eb23c: lui $v1, 4
    v0 = v0 & v1;                                               // 0x006eb240: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6eb290;                           // 0x006eb244: bnez $v0, 0x6eb290
    v0 = 1;                                                     // 0x006eb248: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006eb24c: lw $a0, 0x2c($s0)
label_0x6eb250:
    v0 = a0 & 2;                                                // 0x006eb250: andi $v0, $a0, 2
    if (v0 != 0) goto label_0x6eb27c;                           // 0x006eb254: bnez $v0, 0x6eb27c
    v1 = 3;                                                     // 0x006eb258: addiu $v1, $zero, 3
    a0 = s0;                                                    // 0x006eb25c: move $a0, $s0
    a1 = 0;                                                     // 0x006eb260: move $a1, $zero
    a2 = 0;                                                     // 0x006eb264: move $a2, $zero
    func_006f24a0();  // 6f24a0                                 // 0x006eb268: jal 0x6f24a0
    a3 = 0;                                                     // 0x006eb26c: move $a3, $zero
    if (v0 <= 0) goto label_0x6eb290;                           // 0x006eb270: blez $v0, 0x6eb290
    v1 = 3;                                                     // 0x006eb274: addiu $v1, $zero, 3
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006eb278: lw $a0, 0x2c($s0)
label_0x6eb27c:
    if (a0 != v1) goto label_0x6eb290;                          // 0x006eb27c: bne $a0, $v1, 0x6eb290
    v0 = 0;                                                     // 0x006eb280: move $v0, $zero
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb284: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x10c);                             // 0x006eb288: lw $v0, 0x10c($v1)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006eb28c: sltiu $v0, $v0, 1
label_0x6eb290:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb290: ld $ra, 0x10($sp)
label_0x6eb294:
    s0 = *(int64_t*)(sp);                                       // 0x006eb294: ld $s0, 0($sp)
    return;                                                     // 0x006eb298: jr $ra
    sp = sp + 0x20;                                             // 0x006eb29c: addiu $sp, $sp, 0x20
}