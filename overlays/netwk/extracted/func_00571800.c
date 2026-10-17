void func_00571800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00571800: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00571804: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x00571808: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x0057180c: sq $s6, 0x90($sp)
    s7 = t3;                                                    // 0x00571810: move $s7, $t3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00571814: sq $s5, 0x80($sp)
    s6 = t2;                                                    // 0x00571818: move $s6, $t2
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x0057181c: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00571820: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00571824: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00571828: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x0057182c: sq $s2, 0x50($sp)
    s3 = a2;                                                    // 0x00571830: move $s3, $a2
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00571834: sq $s1, 0x40($sp)
    s2 = a3;                                                    // 0x00571838: move $s2, $a3
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x0057183c: sq $s0, 0x30($sp)
    s1 = t0;                                                    // 0x00571840: move $s1, $t0
    a0 = t0 & 0xffff;                                           // 0x00571844: andi $a0, $t0, 0xffff
    s0 = t1;                                                    // 0x00571848: move $s0, $t1
    func_005720e0();  // 5720e0                                 // 0x0057184c: jal 0x5720e0
    a1 = t1 & 0xffff;                                           // 0x00571850: andi $a1, $t1, 0xffff
    v1 = *(uint8_t*)((sp) + 0xc0);                              // 0x00571854: lbu $v1, 0xc0($sp)
    v0 = 0x5f << 16;                                            // 0x00571858: lui $v0, 0x5f
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x0057185c: addiu $v0, $v0, 0x1d98
    a2 = s5;                                                    // 0x00571860: move $a2, $s5
    a3 = s4;                                                    // 0x00571864: move $a3, $s4
    t0 = s1;                                                    // 0x00571868: move $t0, $s1
    t1 = s0;                                                    // 0x0057186c: move $t1, $s0
    t2 = s3;                                                    // 0x00571870: move $t2, $s3
    t3 = s2;                                                    // 0x00571874: move $t3, $s2
    a0 = 0x12;                                                  // 0x00571878: addiu $a0, $zero, 0x12
    a1 = 1;                                                     // 0x0057187c: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = v1;                                      // 0x00571880: sd $v1, 0($sp)
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00571884: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s7;                             // 0x00571888: sd $s7, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s6;                             // 0x0057188c: sd $s6, 0x18($sp)
    func_00563530();  // 563530                                 // 0x00571890: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00571894: sd $v0, 0x20($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00571898: ld $ra, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x0057189c: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x005718a0: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x005718a4: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x005718a8: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x005718ac: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x005718b0: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x005718b4: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005718b8: lq $s0, 0x30($sp)
    return;                                                     // 0x005718bc: jr $ra
    sp = sp + 0xc0;                                             // 0x005718c0: addiu $sp, $sp, 0xc0
}