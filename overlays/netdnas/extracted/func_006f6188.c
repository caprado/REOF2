void func_006f6188() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006f6188: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xb0) = s5;                             // 0x006f618c: sd $s5, 0xb0($sp)
    v0 = sp + 0x20;                                             // 0x006f6190: addiu $v0, $sp, 0x20
    *(uint64_t*)((sp) + 0xa0) = s4;                             // 0x006f6194: sd $s4, 0xa0($sp)
    s5 = t0;                                                    // 0x006f6198: move $s5, $t0
    *(uint64_t*)((sp) + 0x90) = s3;                             // 0x006f619c: sd $s3, 0x90($sp)
    s4 = a3;                                                    // 0x006f61a0: move $s4, $a3
    *(uint64_t*)((sp) + 0x70) = s1;                             // 0x006f61a4: sd $s1, 0x70($sp)
    s3 = t1;                                                    // 0x006f61a8: move $s3, $t1
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006f61ac: sd $s0, 0x60($sp)
    s1 = a2;                                                    // 0x006f61b0: move $s1, $a2
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x006f61b4: sd $s6, 0xc0($sp)
    s0 = a1;                                                    // 0x006f61b8: move $s0, $a1
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006f61bc: sd $ra, 0xd0($sp)
    s6 = 1;                                                     // 0x006f61c0: addiu $s6, $zero, 1
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x006f61c4: sd $s2, 0x80($sp)
    func_006d7890();  // 6d7890                                 // 0x006f61c8: jal 0x6d7890
    *(uint32_t*)(sp) = v0;                                      // 0x006f61cc: sw $v0, 0($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006f61d0: lw $v1, 0($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x006f61d4: sw $v0, 0($v1)
    a0 = *(int32_t*)(sp);                                       // 0x006f61d8: lw $a0, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006f61dc: lw $v0, 0($a0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 0xc); goto label_0x6f61f8; }  // 0x006f61e0: bnezl $v0, 0x6f61f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f61e4: lw $v0, 0xc($v0)
    a0 = 4;                                                     // 0x006f61e8: addiu $a0, $zero, 4
    a1 = 0x7e;                                                  // 0x006f61ec: addiu $a1, $zero, 0x7e
    goto label_0x6f6290;                                        // 0x006f61f0: b 0x6f6290
    a2 = 0x78;                                                  // 0x006f61f4: addiu $a2, $zero, 0x78
label_0x6f61f8:
    if (v0 != 0) goto label_0x6f6210;                           // 0x006f61f8: bnez $v0, 0x6f6210
    v1 = 5;                                                     // 0x006f61fc: addiu $v1, $zero, 5
    a0 = 4;                                                     // 0x006f6200: addiu $a0, $zero, 4
    a1 = 0x7e;                                                  // 0x006f6204: addiu $a1, $zero, 0x7e
    goto label_0x6f6290;                                        // 0x006f6208: b 0x6f6290
    a2 = 0x77;                                                  // 0x006f620c: addiu $a2, $zero, 0x77
label_0x6f6210:
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006f6210: sw $zero, 0x14($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006f6214: sw $v1, 0x10($sp)
    v0 = sp + 0x10;                                             // 0x006f6218: addiu $v0, $sp, 0x10
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006f621c: sw $v0, 4($a0)
    v1 = sp + 0x30;                                             // 0x006f6220: addiu $v1, $sp, 0x30
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006f6224: sw $v1, 4($sp)
    a0 = sp;                                                    // 0x006f6228: move $a0, $sp
    *(uint32_t*)((v1) + 8) = s0;                                // 0x006f622c: sw $s0, 8($v1)
    a1 = 0;                                                     // 0x006f6230: move $a1, $zero
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f6234: lw $v0, 4($sp)
    func_00700e18();  // 700e18                                 // 0x006f6238: jal 0x700e18
    *(uint32_t*)(v0) = s1;                                      // 0x006f623c: sw $s1, 0($v0)
    s0 = v0;                                                    // 0x006f6240: move $s0, $v0
    func_006e5fc0();  // 6e5fc0                                 // 0x006f6244: jal 0x6e5fc0
    a0 = s3;                                                    // 0x006f6248: move $a0, $s3
    a0 = v0;                                                    // 0x006f624c: move $a0, $v0
    v0 = s0 + -1;                                               // 0x006f6250: addiu $v0, $s0, -1
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006f6254: slt $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f626c;                           // 0x006f6258: beqz $v0, 0x6f626c
    a1 = 0x7e;                                                  // 0x006f625c: addiu $a1, $zero, 0x7e
    a0 = 4;                                                     // 0x006f6260: addiu $a0, $zero, 4
    goto label_0x6f6290;                                        // 0x006f6264: b 0x6f6290
    a2 = 0x6f;                                                  // 0x006f6268: addiu $a2, $zero, 0x6f
label_0x6f626c:
    s2 = a0 + 1;                                                // 0x006f626c: addiu $s2, $a0, 1
    func_006e0128();  // 6e0128                                 // 0x006f6270: jal 0x6e0128
    a0 = s2;                                                    // 0x006f6274: move $a0, $s2
    s1 = v0;                                                    // 0x006f6278: move $s1, $v0
    if (s1 != 0) { *(uint32_t*)((sp) + 0x50) = s1; goto label_0x6f62a4; }  // 0x006f627c: bnezl $s1, 0x6f62a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6280: sw $s1, 0x50($sp)
    a0 = 4;                                                     // 0x006f6284: addiu $a0, $zero, 4
    a1 = 0x7e;                                                  // 0x006f6288: addiu $a1, $zero, 0x7e
    a2 = 0x21;                                                  // 0x006f628c: addiu $a2, $zero, 0x21
label_0x6f6290:
    a3 = 0;                                                     // 0x006f6290: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f6294: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f6298: move $t0, $zero
    goto label_0x6f62f4;                                        // 0x006f629c: b 0x6f62f4
    v0 = 0;                                                     // 0x006f62a0: move $v0, $zero
label_0x6f62a4:
    a0 = sp;                                                    // 0x006f62a4: move $a0, $sp
    func_00700e18();  // 700e18                                 // 0x006f62a8: jal 0x700e18
    a1 = sp + 0x50;                                             // 0x006f62ac: addiu $a1, $sp, 0x50
    a0 = s0;                                                    // 0x006f62b0: move $a0, $s0
    a2 = s4;                                                    // 0x006f62b4: move $a2, $s4
    a3 = s3;                                                    // 0x006f62b8: move $a3, $s3
    a1 = s1;                                                    // 0x006f62bc: move $a1, $s1
    func_006e6350();  // 6e6350                                 // 0x006f62c0: jal 0x6e6350
    t0 = 1;                                                     // 0x006f62c4: addiu $t0, $zero, 1
    s0 = v0;                                                    // 0x006f62c8: move $s0, $v0
    if (s0 > 0) { *(uint32_t*)(s5) = s0; goto label_0x6f62d8; } // 0x006f62cc: bgtzl $s0, 0x6f62d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f62d0: sw $s0, 0($s5)
    s6 = 0;                                                     // 0x006f62d4: move $s6, $zero
label_0x6f62d8:
    a2 = s2;                                                    // 0x006f62d8: move $a2, $s2
    a0 = s1;                                                    // 0x006f62dc: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006f62e0: jal 0x107c70
    a1 = 0;                                                     // 0x006f62e4: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006f62e8: jal 0x6e0178
    a0 = s1;                                                    // 0x006f62ec: move $a0, $s1
    v0 = s6;                                                    // 0x006f62f0: move $v0, $s6
label_0x6f62f4:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006f62f4: ld $ra, 0xd0($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x006f62f8: ld $s6, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xb0);                              // 0x006f62fc: ld $s5, 0xb0($sp)
    s4 = *(int64_t*)((sp) + 0xa0);                              // 0x006f6300: ld $s4, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0x90);                              // 0x006f6304: ld $s3, 0x90($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x006f6308: ld $s2, 0x80($sp)
    s1 = *(int64_t*)((sp) + 0x70);                              // 0x006f630c: ld $s1, 0x70($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006f6310: ld $s0, 0x60($sp)
    return;                                                     // 0x006f6314: jr $ra
    sp = sp + 0xe0;                                             // 0x006f6318: addiu $sp, $sp, 0xe0
}