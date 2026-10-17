void func_006fa260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006fa260: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006fa264: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006fa268: sd $s3, 0xa0($sp)
    s4 = a2;                                                    // 0x006fa26c: move $s4, $a2
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006fa270: sd $s2, 0x90($sp)
    s3 = a0;                                                    // 0x006fa274: move $s3, $a0
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006fa278: sd $s1, 0x80($sp)
    s2 = sp + 0x10;                                             // 0x006fa27c: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006fa280: sd $s0, 0x70($sp)
    s1 = a1;                                                    // 0x006fa284: move $s1, $a1
    s0 = t0;                                                    // 0x006fa288: move $s0, $t0
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006fa28c: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006fa290: sd $s6, 0xd0($sp)
    a0 = s2;                                                    // 0x006fa294: move $a0, $s2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006fa298: sd $ra, 0xe0($sp)
    s5 = t1;                                                    // 0x006fa29c: move $s5, $t1
    a1 = a3;                                                    // 0x006fa2a0: move $a1, $a3
    func_00107ab8();  // 107ab8                                 // 0x006fa2a4: jal 0x107ab8
    a2 = s0;                                                    // 0x006fa2a8: move $a2, $s0
    s6 = s2;                                                    // 0x006fa2ac: move $s6, $s2
    a0 = *(int32_t*)((s3) + 0x128);                             // 0x006fa2b0: lw $a0, 0x128($s3)
    s2 = s2 + s0;                                               // 0x006fa2b4: addu $s2, $s2, $s0
    func_006d4518();  // 6d4518                                 // 0x006fa2b8: jal 0x6d4518
    a1 = s1;                                                    // 0x006fa2bc: move $a1, $s1
    if (v0 == 0) goto label_0x6fa2f4;                           // 0x006fa2c0: beqz $v0, 0x6fa2f4
    s0 = sp + 0x60;                                             // 0x006fa2c4: addiu $s0, $sp, 0x60
    a0 = *(int32_t*)((s3) + 0x128);                             // 0x006fa2c8: lw $a0, 0x128($s3)
    a1 = s2;                                                    // 0x006fa2cc: move $a1, $s2
    func_006d1b80();  // 6d1b80                                 // 0x006fa2d0: jal 0x6d1b80
    a2 = s0;                                                    // 0x006fa2d4: move $a2, $s0
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006fa2d8: lw $v0, 0x60($sp)
    a1 = s4;                                                    // 0x006fa2dc: move $a1, $s4
    a0 = *(int32_t*)((s3) + 0x128);                             // 0x006fa2e0: lw $a0, 0x128($s3)
    func_006d4518();  // 6d4518                                 // 0x006fa2e4: jal 0x6d4518
    s2 = s2 + v0;                                               // 0x006fa2e8: addu $s2, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)((s3) + 0x128); goto label_0x6fa2fc; }  // 0x006fa2ec: bnezl $v0, 0x6fa2fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa2f0: lw $a0, 0x128($s3)
label_0x6fa2f4:
    goto label_0x6fa34c;                                        // 0x006fa2f4: b 0x6fa34c
    v0 = 0;                                                     // 0x006fa2f8: move $v0, $zero
label_0x6fa2fc:
    a2 = s0;                                                    // 0x006fa2fc: move $a2, $s0
    a1 = s2;                                                    // 0x006fa300: move $a1, $s2
    func_006d1b80();  // 6d1b80                                 // 0x006fa304: jal 0x6d1b80
    s0 = 0xc;                                                   // 0x006fa308: addiu $s0, $zero, 0xc
    a0 = *(int32_t*)((s3) + 0xb0);                              // 0x006fa30c: lw $a0, 0xb0($s3)
    a2 = s6;                                                    // 0x006fa310: move $a2, $s6
    *(uint32_t*)(sp) = s0;                                      // 0x006fa314: sw $s0, 0($sp)
    t2 = s5;                                                    // 0x006fa318: move $t2, $s5
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006fa31c: lw $v0, 0x60($sp)
    t0 = a0 + 0x14;                                             // 0x006fa320: addiu $t0, $a0, 0x14
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006fa324: lw $v1, 0xdc($s3)
    t3 = sp + 0x50;                                             // 0x006fa328: addiu $t3, $sp, 0x50
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x006fa32c: lw $t1, 0x10($a0)
    s2 = s2 + v0;                                               // 0x006fa330: addu $s2, $s2, $v0
    a1 = *(int32_t*)((v1) + 0x108);                             // 0x006fa334: lw $a1, 0x108($v1)
    a3 = s2 - a2;                                               // 0x006fa338: subu $a3, $s2, $a2
    func_006f9728();  // 6f9728                                 // 0x006fa33c: jal 0x6f9728
    a0 = *(int32_t*)((v1) + 0x104);                             // 0x006fa340: lw $a0, 0x104($v1)
    if (v0 == 0) s0 = 0;                                        // 0x006fa344: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x006fa348: move $v0, $s0
label_0x6fa34c:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006fa34c: ld $ra, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006fa350: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006fa354: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006fa358: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006fa35c: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006fa360: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006fa364: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006fa368: ld $s0, 0x70($sp)
    return;                                                     // 0x006fa36c: jr $ra
    sp = sp + 0xf0;                                             // 0x006fa370: addiu $sp, $sp, 0xf0
}