void func_006fc150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fc150: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fc154: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006fc158: sd $s5, 0x60($sp)
    s2 = a1;                                                    // 0x006fc15c: move $s2, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fc160: sd $s1, 0x20($sp)
    s5 = 0;                                                     // 0x006fc164: move $s5, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fc168: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fc16c: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006fc170: sd $s4, 0x50($sp)
    func_006fb360();  // 6fb360                                 // 0x006fc174: jal 0x6fb360
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fc178: sd $s3, 0x40($sp)
    s1 = v0;                                                    // 0x006fc17c: move $s1, $v0
    func_006da520();  // 6da520                                 // 0x006fc180: jal 0x6da520
    a0 = s1;                                                    // 0x006fc184: move $a0, $s1
    s0 = v0;                                                    // 0x006fc188: move $s0, $v0
    func_006da520();  // 6da520                                 // 0x006fc18c: jal 0x6da520
    a0 = s2;                                                    // 0x006fc190: move $a0, $s2
    if (s0 != v0) goto label_0x6fc2b8;                          // 0x006fc194: bne $s0, $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc198: move $v0, $s5
    v0 = 0x1c;                                                  // 0x006fc19c: addiu $v0, $zero, 0x1c
    if (s0 == v0) goto label_0x6fc2b4;                          // 0x006fc1a0: beq $s0, $v0, 0x6fc2b4
    v0 = (s0 < 0x1d) ? 1 : 0;                                   // 0x006fc1a4: slti $v0, $s0, 0x1d
    if (v0 == 0) goto label_0x6fc1c0;                           // 0x006fc1a8: beqz $v0, 0x6fc1c0
    v0 = 6;                                                     // 0x006fc1ac: addiu $v0, $zero, 6
    if (s0 == v0) goto label_0x6fc1d4;                          // 0x006fc1b0: beq $s0, $v0, 0x6fc1d4
    v0 = s5;                                                    // 0x006fc1b4: move $v0, $s5
    goto label_0x6fc2bc;                                        // 0x006fc1b8: b 0x6fc2bc
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fc1bc: ld $ra, 0x70($sp)
label_0x6fc1c0:
    v0 = 0x74;                                                  // 0x006fc1c0: addiu $v0, $zero, 0x74
    if (s0 == v0) goto label_0x6fc298;                          // 0x006fc1c4: beq $s0, $v0, 0x6fc298
    v0 = s5;                                                    // 0x006fc1c8: move $v0, $s5
    goto label_0x6fc2bc;                                        // 0x006fc1cc: b 0x6fc2bc
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fc1d0: ld $ra, 0x70($sp)
label_0x6fc1d4:
    s4 = sp + 4;                                                // 0x006fc1d4: addiu $s4, $sp, 4
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fc1d8: lw $a0, 0xc($s1)
    a1 = 0x10;                                                  // 0x006fc1dc: addiu $a1, $zero, 0x10
    a2 = sp;                                                    // 0x006fc1e0: move $a2, $sp
    func_006e4d28();  // 6e4d28                                 // 0x006fc1e4: jal 0x6e4d28
    a3 = s4;                                                    // 0x006fc1e8: move $a3, $s4
    if (v0 != 0) goto label_0x6fc2b8;                           // 0x006fc1ec: bnez $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc1f0: move $v0, $s5
    s0 = sp + 8;                                                // 0x006fc1f4: addiu $s0, $sp, 8
    s3 = sp + 0xc;                                              // 0x006fc1f8: addiu $s3, $sp, 0xc
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006fc1fc: lw $a0, 0xc($s2)
    a1 = 0x10;                                                  // 0x006fc200: addiu $a1, $zero, 0x10
    a2 = s0;                                                    // 0x006fc204: move $a2, $s0
    func_006e4d28();  // 6e4d28                                 // 0x006fc208: jal 0x6e4d28
    a3 = s3;                                                    // 0x006fc20c: move $a3, $s3
    if (v0 != 0) goto label_0x6fc2b8;                           // 0x006fc210: bnez $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc214: move $v0, $s5
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006fc218: lw $a2, 4($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006fc21c: lw $v0, 0xc($sp)
    if (a2 != v0) goto label_0x6fc2b8;                          // 0x006fc220: bne $a2, $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc224: move $v0, $s5
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006fc228: lw $a1, 8($sp)
    func_00107a20();  // 107a20                                 // 0x006fc22c: jal 0x107a20
    a0 = *(int32_t*)(sp);                                       // 0x006fc230: lw $a0, 0($sp)
    if (v0 != 0) goto label_0x6fc2b8;                           // 0x006fc234: bnez $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc238: move $v0, $s5
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fc23c: lw $a0, 0xc($s1)
    a3 = s4;                                                    // 0x006fc240: move $a3, $s4
    a1 = 0x11;                                                  // 0x006fc244: addiu $a1, $zero, 0x11
    func_006e4d28();  // 6e4d28                                 // 0x006fc248: jal 0x6e4d28
    a2 = sp;                                                    // 0x006fc24c: move $a2, $sp
    if (v0 != 0) goto label_0x6fc2b8;                           // 0x006fc250: bnez $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc254: move $v0, $s5
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006fc258: lw $a0, 0xc($s2)
    a2 = s0;                                                    // 0x006fc25c: move $a2, $s0
    a3 = s3;                                                    // 0x006fc260: move $a3, $s3
    func_006e4d28();  // 6e4d28                                 // 0x006fc264: jal 0x6e4d28
    a1 = 0x11;                                                  // 0x006fc268: addiu $a1, $zero, 0x11
    if (v0 != 0) goto label_0x6fc2b8;                           // 0x006fc26c: bnez $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc270: move $v0, $s5
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006fc274: lw $a2, 4($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006fc278: lw $v0, 0xc($sp)
    if (a2 != v0) goto label_0x6fc2b8;                          // 0x006fc27c: bne $a2, $v0, 0x6fc2b8
    v0 = s5;                                                    // 0x006fc280: move $v0, $s5
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006fc284: lw $a1, 8($sp)
    func_00107a20();  // 107a20                                 // 0x006fc288: jal 0x107a20
    a0 = *(int32_t*)(sp);                                       // 0x006fc28c: lw $a0, 0($sp)
    goto label_0x6fc2ac;                                        // 0x006fc290: b 0x6fc2ac
    /* nop */                                                   // 0x006fc294: nop 
label_0x6fc298:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fc298: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006fc29c: lw $v1, 0xc($s2)
    a0 = *(int32_t*)((v0) + 0x18);                              // 0x006fc2a0: lw $a0, 0x18($v0)
    func_006c4990();  // 6c4990                                 // 0x006fc2a4: jal 0x6c4990
    a1 = *(int32_t*)((v1) + 0x18);                              // 0x006fc2a8: lw $a1, 0x18($v1)
label_0x6fc2ac:
    if (v0 == 0) { s5 = 1; goto label_0x6fc2b4; }               // 0x006fc2ac: beqzl $v0, 0x6fc2b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc2b0: addiu $s5, $zero, 1
label_0x6fc2b4:
    v0 = s5;                                                    // 0x006fc2b4: move $v0, $s5
label_0x6fc2b8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fc2b8: ld $ra, 0x70($sp)
label_0x6fc2bc:
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006fc2bc: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006fc2c0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fc2c4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fc2c8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fc2cc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fc2d0: ld $s0, 0x10($sp)
    return;                                                     // 0x006fc2d4: jr $ra
    sp = sp + 0x80;                                             // 0x006fc2d8: addiu $sp, $sp, 0x80
}